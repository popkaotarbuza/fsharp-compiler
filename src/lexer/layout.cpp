#include "layout.hpp"

#include <algorithm>
#include <cstdlib>
#include <initializer_list>
#include <iostream>
#include <stdexcept>
#include <string>

// ----- Приём, выдача и завершение потока -----

void Layout::clear()
{
    input.clear(); stack.clear(); previousKind = 0;
    previousLocation = eofLocation = {1, 1, 1, 1};
    state = LayoutState::Reading; rootStarted = false;
    traceEnabled = std::getenv("FSHARP_LAYOUT_TRACE") != nullptr;
    metrics = {};
    acceptsBeforeFailure = stepsBeforeFailure = -1;
}

void Layout::accept(Token token)
{
    if (state != LayoutState::Reading) throw std::runtime_error("layout: token received after EOF");
    if (token.kind == NEWLINE && !input.empty() && input.back().kind == NEWLINE) return;
    checkpoint(acceptsBeforeFailure);
    input.push_back(takeToken(token));
    ++metrics.accepted;
    metrics.maxPending = std::max(metrics.maxPending, pendingTokenCount());
}

void Layout::finish(const YYLTYPE& loc)
{
    if (state != LayoutState::Reading) return;
    input.emplace_back(0, YYSTYPE{}, loc);
    eofLocation = loc; state = LayoutState::Closing;
}

bool Layout::pop(Token& output)
{
    for (;;) {
        if (state == LayoutState::Exhausted) return false;
        if (state == LayoutState::Reading && pendingTokenCount() < 2) return false;
        if (!rootStarted) {
            skipNewline();
            if (input.empty()) return false;
            if (!currentTokenKind()) { state = LayoutState::Exhausted; return false; }
            rootStarted = true;
            pushSequence({currentTokenLocation().first_column, {}}, SequenceDomain::Program);
            continue;
        }
        if (stack.empty()) {
            skipNewline();
            if (currentTokenKind()) fail("unexpected indentation or block terminator");
            state = LayoutState::Exhausted; return false;
        }
        checkpoint(stepsBeforeFailure);
        metrics.maxDepth = std::max(metrics.maxDepth, stack.size());
        if (traceEnabled) traceInput();
        const std::size_t oldDepth = stack.size();
        const StepResult result = stepTop(output);
        if (traceEnabled && oldDepth != stack.size()) std::cerr << "layout " << (stack.size() > oldDepth ? "open" : "close")
            << " depth=" << stack.size() << '\n';
        if (result == StepResult::Emit) {
            if (traceEnabled) std::cerr << "layout output=" << tokenName(output.kind) << (output.isVirtual ? " virtual" : " raw") << '\n';
            return true;
        }
    }
}

YYLTYPE Layout::endLocation() const
{
    return eofLocation;
}

// ----- Диагностика, трассировка и тестовые отказы -----

LayoutMetrics Layout::getMetrics() const
{
    return metrics;
}

void Layout::injectFailure(int accepts, int steps)
{
    acceptsBeforeFailure = accepts; stepsBeforeFailure = steps;
}

void Layout::fail(const char* message) const
{
    const Token& token = tokenAfterOptionalNewline();
    yylloc = token.location;
    if (token.kind == RESERVED_WORD) {
        throw std::runtime_error(reservedWordMessage(*token.semanticValue.text));
    }
    throw std::runtime_error("layout: " + std::string(message));
}

void Layout::traceInput() const
{
    std::cerr << "layout incoming=" << tokenName(currentTokenKind()) << " context=" << stack.back().traceName() << '\n';
    std::cerr << "Context stack:\n";
    std::size_t depth = 0;
    for (const Context& context : stack) {
        const int column = context.boundaryColumn();
        std::cerr << std::string(depth++ * 2, ' ') << context.traceName() << " offside=" << column << '\n';
    }
}

void Layout::checkpoint(int& remaining)
{
    if (remaining == 0) { remaining = -1; throw std::bad_alloc(); }
    if (remaining > 0) --remaining;
}

// ----- Очередь токенов и границы чтения -----

bool contains(const Stops& stopTokens, int code) {
    return std::find(stopTokens.begin(), stopTokens.end(), code) != stopTokens.end();
}

Boundary stopping(Boundary boundary, std::initializer_list<int> extra) {
    boundary.stopTokens.insert(boundary.stopTokens.end(), extra);
    return boundary;
}

std::size_t Layout::pendingTokenCount() const
{
    return input.size();
}

int Layout::currentTokenKind() const
{
    return input.front().kind;
}

const YYLTYPE& Layout::currentTokenLocation() const
{
    return input.front().location;
}

bool Layout::atNewline() const
{
    return currentTokenKind() == NEWLINE;
}

const Token& Layout::tokenAfterOptionalNewline() const
{
    return input[atNewline() ? 1 : 0];
}

void Layout::skipNewline()
{
    if (!input.empty() && atNewline()) input.pop_front();
}

bool Layout::atStop(const Boundary& boundary) const
{
    return !currentTokenKind() || contains(boundary.stopTokens, currentTokenKind());
}

Token Layout::takeCurrentToken()
{
    Token token = takeToken(input.front());
    input.pop_front();
    previousKind = token.kind;
    previousLocation = token.location;
    return token;
}

Token Layout::makeVirtualToken(int code) const
{
    YYLTYPE loc = tokenAfterOptionalNewline().location;
    loc.last_line = loc.first_line;
    loc.last_column = loc.first_column;
    return Token{code, {}, loc, true};
}

Token Layout::takeExpectedToken(int code)
{
    if (currentTokenKind() != code) fail("missing block introducer or closing delimiter");
    return takeCurrentToken();
}

// ----- Продолжение выражений и распознавание вызовов -----

bool Layout::skipNewlineForContinuation(int code, int column)
{
    const Token& token = tokenAfterOptionalNewline();
    if (token.kind != code || (atNewline() && token.location.first_column != column)) return false;
    skipNewline();
    return true;
}

bool Layout::infix(int code) const
{
    switch (code) {
    case OP_PLUS: case OP_MINUS: case OP_MUL: case OP_DIV: case OP_MOD:
    case OP_EQUAL_OR_EQUALS_SIGN: case OP_NOT_EQUAL: case OP_LT: case OP_LE:
    case OP_GT: case OP_GE: case OP_BOOL_AND: case OP_BOOL_OR:
    case RANGE: return true;
    default: return false;
    }
}

bool Layout::endsAtNewline(const Boundary& boundary) const
{
    if (!atNewline()) return false;
    const Token& token = tokenAfterOptionalNewline();
    if (!token.kind) return true;
    const int column = token.location.first_column;
    // Перенесённый оператор может выступать влево на свою длину и один пробел
    if (infix(token.kind) && token.location.last_line == token.location.first_line &&
        token.location.last_column + 1 >= boundary.column) return false;
    // После оператора ищем правый операнд только внутри текущего блока
    if ((infix(previousKind) || previousKind == DOT || previousKind == COMMA) &&
        column >= boundary.column) return false;
    if (token.kind == DOT && column >= boundary.column) return false;
    // Вариант перечисления может начинаться в колонке объявления типа
    if (token.kind == BAR && column == boundary.column) {
        for (const Context& context : stack)
            if (context.kind() == ContextKind::Type &&
                context.type.boundary.column == column) return false;
    }
    return column <= boundary.column;
}

static bool endsApplicationTerm(int kind)
{
    switch (kind) {
    case IDENTIFIER: case RPAREN: case RBRACKET: case ARRAY_END:
    case INT_LITERAL: case FLOAT64_LITERAL: case STRING_LITERAL: case CHAR_LITERAL:
    case BOOL_TRUE: case BOOL_FALSE: return true;
    default: return false;
    }
}

static bool startsSignedArgument(int kind)
{
    switch (kind) {
    case IDENTIFIER: case INT_LITERAL: case FLOAT64_LITERAL:
    case LPAREN: case STRING_LITERAL: case CHAR_LITERAL: case ARRAY_START:
    case BOOL_TRUE: case BOOL_FALSE: case KW_BASE: case KW_NEW: return true;
    default: return false;
    }
}

bool Layout::adjacentCall() const
{
    return previousLocation.last_line == currentTokenLocation().first_line &&
        previousLocation.last_column == currentTokenLocation().first_column &&
        endsApplicationTerm(previousKind);
}

// ----- Открытие и закрытие контекстов -----

void Layout::pushExpression(Boundary boundary)
{
    stack.emplace_back(ExpressionContext{boundary});
}

void Layout::pushSequence(Boundary boundary, SequenceDomain domain, bool emitBlockMarkers, BodyLabel label)
{
    SequenceContext sequence{boundary};
    sequence.domain = domain;
    sequence.emitBlockMarkers = emitBlockMarkers;
    sequence.parentColumn = boundary.column;
    sequence.label = label;
    stack.emplace_back(sequence);
}

void Layout::pushBody(Boundary boundary, BodyLabel label)
{
    pushSequence(boundary, SequenceDomain::Expressions, true, label);
}

void Layout::pushClauses(Boundary boundary)
{
    stack.emplace_back(MatchClausesContext{boundary});
}

void Layout::pushItem(Boundary boundary)
{
    switch (currentTokenKind()) {
    case KW_LET: case KW_USE:
        stack.emplace_back(BindingContext{boundary, currentTokenKind() == KW_LET ? BindingKind::Value : BindingKind::Resource});
        break;
    case KW_MEMBER: case KW_OVERRIDE: case KW_DEFAULT:
        stack.emplace_back(BindingContext{boundary, BindingKind::Member}); break;
    case KW_ABSTRACT:
        stack.emplace_back(BindingContext{boundary, BindingKind::AbstractMember}); break;
    case KW_NEW:
        // После new имя типа начинает выражение, а параметры начинают объявление конструктора
        if (pendingTokenCount() > 1 && input[1].kind == IDENTIFIER)
            pushExpression(boundary);
        else stack.emplace_back(BindingContext{boundary, BindingKind::Constructor});
        break;
    case KW_TYPE: stack.emplace_back(TypeContext{boundary}); break;
    default: pushExpression(boundary); break;
    }
}

void Layout::popContext()
{
    stack.pop_back();
}

// ----- Последовательности, выражения и связывания -----

StepResult Layout::step(SequenceContext& context, Token& output)
{
    switch (context.phase) {
    case SequencePhase::Start:
        context.startsOnNewLine = atNewline();
        context.phase = SequencePhase::NextItem;
        if (context.emitBlockMarkers) { output = makeVirtualToken(OBLOCKBEGIN); return StepResult::Emit; }
        return StepResult::Continue;
    case SequencePhase::NextItem: {
        const Token& token = tokenAfterOptionalNewline();
        if (!token.kind || contains(context.boundary.stopTokens, token.kind) ||
            (atNewline() && token.location.first_column < context.boundary.column)) {
            if (context.emitBlockMarkers && context.separator == SequenceSeparator::None) fail("empty body");
            context.phase = SequencePhase::Complete;
            return StepResult::Continue;
        }
        if (context.emitBlockMarkers && context.separator == SequenceSeparator::None) {
            const int column = context.startsOnNewLine ? token.location.first_column : context.parentColumn + 1;
            if (context.startsOnNewLine && column <= context.parentColumn &&
                !(token.kind == KW_MATCH && column == context.parentColumn)) fail("body must be indented");
            context.boundary.column = column;
        } else if (context.emitBlockMarkers && !context.startsOnNewLine && atNewline() &&
                   token.location.first_column <= context.parentColumn) {
            context.phase = SequencePhase::Complete;
            return StepResult::Continue;
        }
        skipNewline();
        // Явная точка с запятой на новой строке заменяет виртуальный разделитель
        if (context.domain == SequenceDomain::Expressions &&
            context.separator == SequenceSeparator::Expression && currentTokenKind() == SEMICOLON) {
            context.phase = SequencePhase::AfterItem;
            return StepResult::Continue;
        }
        context.phase = SequencePhase::ReadingItem;
        if (context.separator != SequenceSeparator::None) {
            output = makeVirtualToken(context.domain == SequenceDomain::Expressions && context.separator == SequenceSeparator::Binding
                ? ODECLEND : OBLOCKSEP);
            return StepResult::Emit;
        }
        return StepResult::Continue;
    }
    case SequencePhase::ReadingItem: {
        context.separator = currentTokenKind() == KW_LET || currentTokenKind() == KW_USE
            ? SequenceSeparator::Binding : SequenceSeparator::Expression;
        if (context.separator == SequenceSeparator::Binding)
            context.bindingColumn = currentTokenLocation().first_column;
        Boundary boundary = context.boundary;
        if (context.domain == SequenceDomain::Expressions) boundary.stopTokens.push_back(SEMICOLON);
        if (context.emitBlockMarkers && !context.startsOnNewLine) boundary.column = context.parentColumn;
        context.phase = SequencePhase::AfterItem;
        pushItem(boundary);
        return StepResult::Continue;
    }
    case SequencePhase::AfterItem:
        if (context.domain != SequenceDomain::ClassMembers && context.separator == SequenceSeparator::Binding &&
            skipNewlineForContinuation(KW_IN, context.bindingColumn)) {
            context.phase = SequencePhase::ExplicitInBody;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        if (context.domain == SequenceDomain::Expressions && currentTokenKind() == SEMICOLON &&
            !contains(context.boundary.stopTokens, SEMICOLON)) {
            context.separator = SequenceSeparator::None; context.phase = SequencePhase::NextItem;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        context.phase = atNewline() ? SequencePhase::NextItem : SequencePhase::Complete;
        return StepResult::Continue;
    case SequencePhase::ExplicitInBody:
        // В теле локальное выражение замыкает последовательность; в программе
        // после него может идти следующее объявление.
        context.phase = context.domain == SequenceDomain::Program ? SequencePhase::AfterItem : SequencePhase::Complete;
        context.separator = SequenceSeparator::Expression;
        pushBody(context.boundary);
        return StepResult::Continue;
    case SequencePhase::Complete: {
        const bool emitBlockMarkers = context.emitBlockMarkers;
        if (emitBlockMarkers) output = makeVirtualToken(OBLOCKEND);
        popContext();
        return emitBlockMarkers ? StepResult::Emit : StepResult::Continue;
    }
    }
    throw std::runtime_error("invalid sequence state");
}

StepResult Layout::step(ExpressionContext& context, Token& output)
{
    if (context.phase == ExpressionPhase::AwaitingChild) { popContext(); return StepResult::Continue; }
    if (context.phase == ExpressionPhase::AssignmentRight) {
        context.phase = ExpressionPhase::Reading;
        const int next = currentTokenKind();
        if (atNewline() || next == KW_IF || next == KW_MATCH || next == KW_FUN ||
            next == KW_FUNCTION || next == KW_TRY || next == KW_DO || next == KW_WHILE ||
            next == KW_FOR || next == KW_LET || next == KW_USE) {
            context.phase = ExpressionPhase::AwaitingChild;
            pushBody(context.boundary);
        }
        return StepResult::Continue;
    }
    if (atStop(context.boundary) || endsAtNewline(context.boundary)) { popContext(); return StepResult::Continue; }
    if (atNewline()) { skipNewline(); return StepResult::Continue; }
    if (currentTokenKind() == RPAREN || currentTokenKind() == RBRACKET || currentTokenKind() == ARRAY_END)
        fail("mismatched closing delimiter");
    const Boundary boundary = context.boundary;
    // В f -1 и f +1 пробел отделяет аргумент от функции, но не знак от операнда
    const int kind = currentTokenKind();
    const YYLTYPE& loc = currentTokenLocation();
    if (boundary.allowAdjacentCall && (kind == OP_MINUS || kind == OP_PLUS) &&
        !input.front().isVirtual && pendingTokenCount() > 1 &&
        endsApplicationTerm(previousKind) && previousLocation.last_line == loc.first_line &&
        previousLocation.last_column < loc.first_column && startsSignedArgument(input[1].kind) &&
        loc.last_line == input[1].location.first_line && loc.last_column == input[1].location.first_column) {
        output = takeCurrentToken();
        output.kind = kind == OP_MINUS ? ARG_MINUS : ARG_PLUS;
        return StepResult::Emit;
    }
    switch (currentTokenKind()) {
    case KW_IF:
        context.phase = ExpressionPhase::AwaitingChild;
        stack.emplace_back(IfContext{boundary, currentTokenLocation().first_column}); break;
    case KW_FUN:
        context.phase = ExpressionPhase::AwaitingChild; stack.emplace_back(FunContext{boundary}); break;
    case KW_FUNCTION:
        context.phase = ExpressionPhase::AwaitingChild;
        stack.emplace_back(MatchContext{boundary, MatchPhase::Clauses, true}); break;
    case KW_MATCH:
        context.phase = ExpressionPhase::AwaitingChild; stack.emplace_back(MatchContext{boundary}); break;
    case KW_FOR: case KW_WHILE:
        context.phase = ExpressionPhase::AwaitingChild;
        stack.emplace_back(LoopContext{boundary, currentTokenKind() == KW_FOR}); break;
    case KW_DO:
        context.phase = ExpressionPhase::AwaitingChild; pushBody(boundary); break;
    case KW_TRY:
        context.phase = ExpressionPhase::AwaitingChild; stack.emplace_back(TryContext{boundary}); break;
    case OP_ASSIGN: context.phase = ExpressionPhase::AssignmentRight; break;
    case LPAREN: case LBRACKET: case ARRAY_START: {
        const int open = currentTokenKind();
        int end = RPAREN;
        DelimiterContent content = boundary.allowAdjacentCall ? DelimiterContent::Expressions : DelimiterContent::Header;
        if (open == LBRACKET) end = RBRACKET;
        if (open == ARRAY_START) {
            end = ARRAY_END;
            content = DelimiterContent::Collection;
        }
        const bool app = boundary.allowAdjacentCall && open == LPAREN && adjacentCall();
        stack.emplace_back(DelimiterContext{boundary, open, end, content});
        if (app) { output = makeVirtualToken(HIGH_PRECEDENCE_APP); return StepResult::Emit; }
        return StepResult::Continue;
    }
    default: break;
    }
    output = takeCurrentToken();
    return StepResult::Emit;
}

StepResult Layout::step(BindingContext& context, Token& output)
{
    switch (context.phase) {
    case BindingPhase::Header: {
        // Сначала выдаём ключевое слово, затем читаем заголовок до =
        output = takeCurrentToken();
        context.phase = BindingPhase::Equals;
        Boundary boundary = stopping(context.boundary, {OP_EQUAL_OR_EQUALS_SIGN});
        boundary.allowAdjacentCall = false;
        pushExpression(boundary);
        return StepResult::Emit;
    }
    case BindingPhase::Equals:
        if (currentTokenKind() != OP_EQUAL_OR_EQUALS_SIGN) { popContext(); return StepResult::Continue; }
        context.phase = BindingPhase::Body;
        output = takeCurrentToken();
        return StepResult::Emit;
    case BindingPhase::Body: case BindingPhase::AndBody: {
        Boundary boundary = stopping(context.boundary, {KW_AND, KW_IN});
        if (context.kind == BindingKind::Constructor) boundary.stopTokens.push_back(KW_THEN);
        context.phase = BindingPhase::AfterBody;
        pushBody(boundary);
        return StepResult::Continue;
    }
    case BindingPhase::AfterBody:
        if (context.kind == BindingKind::Value && skipNewlineForContinuation(KW_AND, context.boundary.column)) {
            context.phase = BindingPhase::AndHeader;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        if (context.kind == BindingKind::Constructor && skipNewlineForContinuation(KW_THEN, context.boundary.column)) {
            context.phase = BindingPhase::ConstructorThenBody;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        popContext();
        return StepResult::Continue;
    case BindingPhase::AndHeader: {
        context.phase = BindingPhase::AndEquals;
        Boundary boundary = stopping(context.boundary, {OP_EQUAL_OR_EQUALS_SIGN});
        boundary.allowAdjacentCall = false;
        pushExpression(boundary);
        return StepResult::Continue;
    }
    case BindingPhase::AndEquals:
        context.phase = BindingPhase::AndBody;
        output = takeExpectedToken(OP_EQUAL_OR_EQUALS_SIGN);
        return StepResult::Emit;
    case BindingPhase::ConstructorThenBody:
        context.phase = BindingPhase::Complete;
        pushBody(context.boundary);
        return StepResult::Continue;
    case BindingPhase::Complete:
        popContext();
        return StepResult::Continue;
    }
    throw std::runtime_error("invalid binding state");
}

// ----- Ветвления, функции, циклы и обработка исключений -----

StepResult Layout::step(IfContext& context, Token& output)
{
    switch (context.phase) {
    case IfPhase::Condition:
        context.phase = IfPhase::Then;
        pushExpression(stopping(context.boundary, {KW_THEN}));
        return StepResult::Continue;
    case IfPhase::Then: {
        const Token& token = tokenAfterOptionalNewline();
        if (token.kind == KW_THEN && token.location.first_column >= context.keywordColumn) skipNewline();
        context.phase = IfPhase::ThenBody;
        output = takeExpectedToken(KW_THEN);
        return StepResult::Emit;
    }
    case IfPhase::ThenBody:
        // Тело then заканчивается перед else, elif или на границе внешнего блока
        context.phase = IfPhase::ElseOrEnd;
        pushBody(stopping(context.boundary, {KW_ELSE, KW_ELIF}), BodyLabel::Then);
        return StepResult::Continue;
    case IfPhase::ElseOrEnd: {
        const Token& token = tokenAfterOptionalNewline();
        if ((token.kind == KW_ELSE || token.kind == KW_ELIF) &&
            (!atNewline() || token.location.first_column >= context.keywordColumn)) skipNewline();
        if (currentTokenKind() == KW_ELSE) {
            context.phase = IfPhase::ElseBody;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        if (currentTokenKind() == KW_ELIF) {
            // Цепочка сохраняет колонку исходного if, даже если elif расположен правее.
            context.phase = IfPhase::Condition;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        popContext();
        return StepResult::Continue;
    }
    case IfPhase::ElseBody:
        context.phase = IfPhase::Complete;
        pushBody(context.boundary, BodyLabel::Else);
        return StepResult::Continue;
    case IfPhase::Complete:
        popContext();
        return StepResult::Continue;
    }
    throw std::runtime_error("invalid if state");
}

StepResult Layout::step(FunContext& context, Token& output)
{
    switch (context.phase) {
    case FunPhase::Parameters: {
        context.phase = FunPhase::Arrow;
        Boundary boundary = stopping(context.boundary, {ARROW});
        boundary.allowAdjacentCall = false;
        pushExpression(boundary);
        return StepResult::Continue;
    }
    case FunPhase::Arrow:
        context.phase = FunPhase::Body;
        output = takeExpectedToken(ARROW);
        return StepResult::Emit;
    case FunPhase::Body:
        context.phase = FunPhase::Complete;
        pushBody(context.boundary);
        return StepResult::Continue;
    case FunPhase::Complete:
        popContext();
        return StepResult::Continue;
    }
    throw std::runtime_error("invalid fun state");
}

StepResult Layout::step(MatchContext& context, Token& output)
{
    switch (context.phase) {
    case MatchPhase::Scrutinee:
        context.phase = MatchPhase::With;
        pushExpression(stopping(context.boundary, {KW_WITH}));
        return StepResult::Continue;
    case MatchPhase::With: {
        const Token& token = tokenAfterOptionalNewline();
        if (token.kind == KW_WITH && token.location.first_column >= context.boundary.column) skipNewline();
        context.phase = MatchPhase::Clauses;
        output = takeExpectedToken(KW_WITH);
        return StepResult::Emit;
    }
    case MatchPhase::Clauses:
        context.phase = MatchPhase::Complete;
        pushClauses(context.boundary);
        return StepResult::Continue;
    case MatchPhase::Complete:
        popContext();
        return StepResult::Continue;
    }
    throw std::runtime_error("invalid match state");
}

StepResult Layout::step(MatchClausesContext& context, Token& output)
{
    switch (context.phase) {
    case ClausePhase::Start:
        skipNewline();
        context.barColumn = currentTokenLocation().first_column;
        context.phase = ClausePhase::Bar;
        return StepResult::Continue;
    case ClausePhase::Bar:
        if (currentTokenKind() != BAR) {
            if (!context.hasClause && !atStop(context.boundary)) {
                context.hasClause = true;
                context.phase = ClausePhase::Pattern;
                output = makeVirtualToken(BAR);
                return StepResult::Emit;
            }
            context.phase = ClausePhase::Complete;
            return StepResult::Continue;
        }
        context.hasClause = true;
        context.phase = ClausePhase::Pattern;
        output = takeCurrentToken();
        return StepResult::Emit;
    case ClausePhase::Pattern:
        context.phase = ClausePhase::GuardOrArrow;
        pushExpression({context.barColumn, {KW_WHEN, ARROW}, false});
        return StepResult::Continue;
    case ClausePhase::GuardOrArrow:
        if (currentTokenKind() == KW_WHEN) {
            context.phase = ClausePhase::Guard;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        context.phase = ClausePhase::Arrow;
        return StepResult::Continue;
    case ClausePhase::Guard:
        context.phase = ClausePhase::Arrow;
        pushExpression({context.barColumn, {ARROW}});
        return StepResult::Continue;
    case ClausePhase::Arrow:
        context.phase = ClausePhase::Body;
        output = takeExpectedToken(ARROW);
        return StepResult::Emit;
    case ClausePhase::Body: {
        context.phase = ClausePhase::Next;
        Boundary boundary = stopping(context.boundary, {BAR});
        boundary.column = context.barColumn;
        pushBody(boundary);
        return StepResult::Continue;
    }
    case ClausePhase::Next: {
        const Token& token = tokenAfterOptionalNewline();
        if (token.kind == BAR && (!atNewline() || token.location.first_column == context.barColumn)) {
            skipNewline();
            context.phase = ClausePhase::Bar;
        } else context.phase = ClausePhase::Complete;
        return StepResult::Continue;
    }
    case ClausePhase::Complete:
        output = makeVirtualToken(OBLOCKEND);
        popContext();
        return StepResult::Emit;
    }
    throw std::runtime_error("invalid clause state");
}

StepResult Layout::step(LoopContext& context, Token& output)
{
    switch (context.phase) {
    case LoopPhase::Header:
        context.phase = LoopPhase::Do;
        pushExpression({context.boundary.column, {KW_DO}});
        return StepResult::Continue;
    case LoopPhase::Do: {
        const Token& token = tokenAfterOptionalNewline();
        if (token.kind == KW_DO && token.location.first_column >= context.boundary.column) skipNewline();
        context.phase = LoopPhase::Body;
        output = takeExpectedToken(KW_DO);
        return StepResult::Emit;
    }
    case LoopPhase::Body:
        context.phase = LoopPhase::Done;
        pushBody(context.boundary, BodyLabel::Loop);
        return StepResult::Continue;
    case LoopPhase::Done:
        output = makeVirtualToken(ODONE);
        popContext();
        return StepResult::Emit;
    }
    throw std::runtime_error("invalid loop state");
}

StepResult Layout::step(TryContext& context, Token& output)
{
    switch (context.phase) {
    case TryPhase::Body:
        context.phase = TryPhase::HandlerKeyword;
        pushBody(stopping(context.boundary, {KW_WITH, KW_FINALLY}));
        return StepResult::Continue;
    case TryPhase::HandlerKeyword:
        skipNewline();
        if (currentTokenKind() == KW_WITH) { context.phase = TryPhase::Clauses; output = takeCurrentToken(); }
        else { context.phase = TryPhase::FinallyBody; output = takeExpectedToken(KW_FINALLY); }
        return StepResult::Emit;
    case TryPhase::Clauses:
        context.phase = TryPhase::Done;
        pushClauses(context.boundary);
        return StepResult::Continue;
    case TryPhase::FinallyBody:
        context.phase = TryPhase::Done;
        pushBody(context.boundary);
        return StepResult::Continue;
    case TryPhase::Done:
        output = makeVirtualToken(ODONE);
        popContext();
        return StepResult::Emit;
    }
    throw std::runtime_error("invalid try state");
}

// ----- Скобки и определения типов -----

StepResult Layout::step(DelimiterContext& context, Token& output)
{
    switch (context.phase) {
    case DelimiterPhase::Open:
        context.phase = DelimiterPhase::Body;
        output = takeExpectedToken(context.opening);
        return StepResult::Emit;
    case DelimiterPhase::Body:
        skipNewline();
        context.elementColumn = currentTokenLocation().first_column;
        if (context.content == DelimiterContent::Collection) {
            context.phase = DelimiterPhase::Element;
            return StepResult::Continue;
        }
        context.phase = DelimiterPhase::Close;
        if (currentTokenKind() == context.closing) return StepResult::Continue;
        // В заголовке закрывающий знак важнее отступа
        if (context.content == DelimiterContent::Header)
            pushExpression({-1, {context.closing}, context.boundary.allowAdjacentCall});
        else
            pushSequence({context.elementColumn, {context.closing}}, SequenceDomain::Expressions);
        return StepResult::Continue;
    case DelimiterPhase::Element:
        if (!currentTokenKind() || currentTokenKind() == context.closing) {
            context.phase = DelimiterPhase::Close;
            return StepResult::Continue;
        }
        context.phase = DelimiterPhase::AfterElement;
        pushExpression({context.elementColumn, {SEMICOLON, context.closing}, context.boundary.allowAdjacentCall});
        return StepResult::Continue;
    case DelimiterPhase::AfterElement: {
        const bool onNewLine = atNewline();
        skipNewline();
        if (currentTokenKind() == SEMICOLON) {
            context.phase = DelimiterPhase::NextElement;
            output = takeCurrentToken();
            return StepResult::Emit;
        }
        if (onNewLine) {
            context.phase = DelimiterPhase::NextElement;
            if (currentTokenKind() != context.closing) { output = makeVirtualToken(OBLOCKSEP); return StepResult::Emit; }
            return StepResult::Continue;
        }
        context.phase = DelimiterPhase::Close;
        return StepResult::Continue;
    }
    case DelimiterPhase::NextElement:
        skipNewline();
        context.phase = DelimiterPhase::Element;
        return StepResult::Continue;
    case DelimiterPhase::Close:
        skipNewline();
        output = takeExpectedToken(context.closing);
        popContext();
        return StepResult::Emit;
    }
    throw std::runtime_error("invalid paren state");
}

StepResult Layout::step(TypeContext& context, Token& output)
{
    switch (context.phase) {
    case TypePhase::Header: {
        output = takeCurrentToken();
        context.phase = TypePhase::Equals;
        Boundary boundary = stopping(context.boundary, {OP_EQUAL_OR_EQUALS_SIGN});
        boundary.allowAdjacentCall = false;
        pushExpression(boundary);
        return StepResult::Emit;
    }
    case TypePhase::Equals:
        if (currentTokenKind() != OP_EQUAL_OR_EQUALS_SIGN) { popContext(); return StepResult::Continue; }
        context.phase = TypePhase::ChooseBody;
        output = takeCurrentToken();
        return StepResult::Emit;
    case TypePhase::ChooseBody:
        context.bodyOnNewLine = atNewline();
        skipNewline();
        context.phase = TypePhase::Body;
        return StepResult::Continue;
    case TypePhase::Body: {
        const int column = currentTokenLocation().first_column;
        if (context.bodyOnNewLine && column <= context.boundary.column && currentTokenKind() != BAR) fail("type body must be indented");
        const bool members = currentTokenKind() == KW_LET || currentTokenKind() == KW_MEMBER || currentTokenKind() == KW_DO ||
            currentTokenKind() == KW_INHERIT || currentTokenKind() == KW_OVERRIDE || currentTokenKind() == KW_DEFAULT || currentTokenKind() == KW_ABSTRACT ||
            currentTokenKind() == KW_NEW;
        if (members) {
            context.phase = TypePhase::End;
            Boundary boundary = context.boundary;
            boundary.column = column;
            // Границы списка членов выдаёт тип, а список сохраняет выбранный отступ
            pushSequence(boundary, SequenceDomain::ClassMembers);
            output = makeVirtualToken(OBLOCKBEGIN);
            return StepResult::Emit;
        }
        context.phase = TypePhase::Complete;
        Boundary boundary = context.boundary;
        boundary.allowAdjacentCall = false;
        pushExpression(boundary);
        return StepResult::Continue;
    }
    case TypePhase::End:
        output = makeVirtualToken(OBLOCKEND);
        popContext();
        return StepResult::Emit;
    case TypePhase::Complete:
        popContext();
        return StepResult::Continue;
    }
    throw std::runtime_error("invalid type state");
}

// ----- Диспетчер контекстов -----

StepResult Layout::stepTop(Token& output)
{
    // Обработчик может изменить стек, поэтому после вызова не обращаемся к context
    Context& context = stack.back();
    switch (context.kind()) {
    case ContextKind::Sequence: return step(context.sequence, output);
    case ContextKind::Expression: return step(context.expression, output);
    case ContextKind::Binding: return step(context.binding, output);
    case ContextKind::If: return step(context.conditional, output);
    case ContextKind::Fun: return step(context.functionBody, output);
    case ContextKind::Match: return step(context.matching, output);
    case ContextKind::MatchClauses: return step(context.clauses, output);
    case ContextKind::Loop: return step(context.loop, output);
    case ContextKind::Try: return step(context.exceptionHandling, output);
    case ContextKind::Delimiter: return step(context.delimiter, output);
    case ContextKind::Type: return step(context.type, output);
    default: throw std::runtime_error("invalid context kind");
    }
}
