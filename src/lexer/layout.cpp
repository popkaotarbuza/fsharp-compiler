#include "lexer.hpp"
#include "layout_model.hpp"

#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

enum class TypeApplicationDecision { MoreInput, Comparison, Application };

// §15.3: это проверка формы токенов, а не разбор типа. Например, две запятые
// проходят фильтр, но затем отклоняются правилами type_arguments в Bison.
struct TypeApplicationProbe {
    bool active = false;
    size_t checked = 0;
    std::vector<int> closing;

    void reset() { active = false; checked = 0; closing.clear(); }

    bool permitted(int code) {
        switch (code) {
        case IDENTIFIER: case TYPE_PARAMETER: case WILDCARD: case COMMA: case OP_MUL:
        case LBRACKET: case RBRACKET: case NEWLINE:
        // В этом лексере long-ident разбит на отдельные имена и DOT.
        case DOT: case KW_GLOBAL: case KW_VOID: return true;
        default: return false;
        }
    }

    TypeApplicationDecision scan(const std::vector<Token>& input, size_t first, size_t& length) {
        if (!active) {
            closing.push_back(OP_GT);
            checked = 1; // Начальный '<' уже проверен вызывающей стороной.
            active = true;
        }
        while (first + checked < input.size()) {
            const int code = input[first + checked].kind;
            if (!code) { reset(); return TypeApplicationDecision::Comparison; }
            if (code == OP_LT || code == LPAREN) {
                closing.push_back(code == OP_LT ? OP_GT : RPAREN);
            } else if (code == OP_GT || code == RPAREN) {
                if (closing.back() != code) { reset(); return TypeApplicationDecision::Comparison; }
                closing.pop_back();
                if (closing.empty()) {
                    length = checked + 1;
                    reset();
                    return TypeApplicationDecision::Application;
                }
            } else if (closing.size() == 1 && !permitted(code)) {
                reset();
                return TypeApplicationDecision::Comparison;
            }
            // Внутри согласованных (...) и <...> §15.3 допускает произвольные
            // токены; их пригодность в качестве типа проверяет только Bison.
            ++checked;
        }
        return TypeApplicationDecision::MoreInput;
    }
};

enum class LayoutLifecycle { Reading, Closing, Exhausted };

bool contains(const Stops& stops, int code) {
    return std::find(stops.begin(), stops.end(), code) != stops.end();
}
Boundary stopping(Boundary boundary, std::initializer_list<int> extra) {
    boundary.stops.insert(boundary.stops.end(), extra);
    return boundary;
}

const char* context_name(const Context& context) {
    switch (context.kind) {
    case ContextKind::SeqBlock:
        switch (context.sequence.owner) {
        case ContextKind::Then: return "Then/SeqBlock";
        case ContextKind::Else: return "Else/SeqBlock";
        case ContextKind::Do: return "Do/SeqBlock";
        default: return "SeqBlock";
        }
    case ContextKind::Vanilla: return "Vanilla";
    case ContextKind::Let: return "Let";
    case ContextKind::Member:
        return context.memberForm == MemberForm::Accessors ? "Member(accessors)" : "Member";
    case ContextKind::If: return "If";
    case ContextKind::Fun: return "Fun";
    case ContextKind::Match: return "Match";
    case ContextKind::Function: return "Function";
    case ContextKind::MatchClauses: return "MatchClauses";
    case ContextKind::For: return "For";
    case ContextKind::While: return "While";
    case ContextKind::Try: return "Try";
    case ContextKind::Paren: return "Paren";
    case ContextKind::Type: return "Type";
    case ContextKind::Module: return "Module";
    case ContextKind::WithAugment: return "WithAugment";
    default: throw std::runtime_error("invalid context kind");
    }
}

const Boundary& context_boundary(const Context& context) {
    switch (context.kind) {
    case ContextKind::SeqBlock: return context.sequence.boundary;
    case ContextKind::Vanilla: return context.vanilla.boundary;
    case ContextKind::Let: return context.binding.boundary;
    case ContextKind::Member:
        return context.memberForm == MemberForm::Accessors
            ? context.accessors.boundary : context.binding.boundary;
    case ContextKind::If: return context.conditional.boundary;
    case ContextKind::Fun: return context.functionBody.boundary;
    case ContextKind::Match: case ContextKind::Function: return context.matching.boundary;
    case ContextKind::MatchClauses: return context.clauses.boundary;
    case ContextKind::For: case ContextKind::While: return context.loop.boundary;
    case ContextKind::Try: return context.exceptionHandling.boundary;
    case ContextKind::Paren: return context.parentheses.boundary;
    case ContextKind::Type: case ContextKind::Module: return context.type.boundary;
    case ContextKind::WithAugment: return context.augmentation.boundary;
    default: throw std::runtime_error("invalid context kind");
    }
}

class Layout {
    // Обычно нужны два токена. Только кандидат §15.3 требует просмотра до
    // согласованного '>' либо первого неподходящего токена/EOF.
    std::vector<Token> input;
    size_t inputFirst = 0;
    TypeApplicationProbe typeProbe;
    size_t typeTokensRemaining = 0;
    bool typeMarkerIssued = false;
    bool previousTypeClose = false;
    // После добавления контекста нельзя пользоваться прежними ссылками на стек:
    // все необходимые параметры копируются до push, затем обработчик возвращается.
    std::vector<Context> stack;
    int previousKind = 0;
    YYLTYPE previousLocation{1, 1, 1, 1};
    YYLTYPE eofLocation{1, 1, 1, 1};
    LayoutLifecycle lifecycle = LayoutLifecycle::Reading;
    bool started = false;
    bool trace = false;
    LayoutMetrics metrics;
    int failAccept = -1, failStep = -1;

    void checkpoint(int& remaining) {
        if (remaining == 0) { remaining = -1; throw std::bad_alloc(); }
        if (remaining > 0) --remaining;
    }

    size_t pending() const { return input.size() - inputFirst; }
    int kind() const { return input[inputFirst].kind; }
    const YYLTYPE& location() const { return input[inputFirst].location; }
    size_t next() const { return kind() == NEWLINE ? 1 : 0; }
    const Token& following() const { return input[inputFirst + next()]; }
    void discard_front() {
        ++inputFirst;
        // Геометрическое уплотнение даёт линейную суммарную стоимость даже
        // для длинного подтверждённого списка аргументов типа.
        if (inputFirst >= pending()) {
            input.erase(input.begin(), input.begin() + inputFirst);
            inputFirst = 0;
        }
    }
    void lines() { if (!input.empty() && kind() == NEWLINE) discard_front(); }
    bool stopped(const Boundary& b) const { return !kind() || contains(b.stops, kind()); }
    void close() { stack.pop_back(); }
    void fail(const char* message) const {
        const YYLTYPE& errorLocation = following().location;
        throw std::runtime_error("layout: " + std::string(message) + " at line " +
            std::to_string(errorLocation.first_line) + ", column " + std::to_string(errorLocation.first_column));
    }
    Token take() {
        Token token = Token::take(input[inputFirst]);
        discard_front();
        previousKind = token.kind;
        previousLocation = token.location;
        previousTypeClose = typeTokensRemaining == 1;
        if (typeTokensRemaining) --typeTokensRemaining;
        typeMarkerIssued = false;
        typeProbe.reset();
        return token;
    }
    Token hidden(int code) const {
        YYLTYPE loc = following().location;
        loc.last_line = loc.first_line;
        loc.last_column = loc.first_column;
        return Token{code, {}, loc, true};
    }
    Token expect(int code) {
        if (kind() != code) fail("missing block introducer or closing delimiter");
        return take();
    }
    bool continuation(int code, int column) {
        if (following().kind != code || (next() && following().location.first_column != column)) return false;
        lines(); return true;
    }
    // §15.1.9: только настоящие infix, а не DOT/COMMA/присваивание.
    bool infix(int code) const {
        switch (code) {
        case OP_PLUS: case OP_MINUS: case OP_MUL: case OP_DIV: case OP_MOD:
        case OP_EQUAL_OR_EQUALS_SIGN: case OP_NOT_EQUAL: case OP_LT: case OP_LE:
        case OP_GT: case OP_GE: case OP_BOOL_AND: case OP_BOOL_OR:
        case OP_CONS: case RANGE: return true;
        default: return false;
        }
    }
    bool boundary(const Boundary& b) const {
        if (kind() != NEWLINE) return false;
        const Token& token = following();
        if (!token.kind) return true;
        const int column = token.location.first_column;
        // Конечная позиция нужна буквально по §15.1.9: infix допускает вынос
        // влево на длину оператора + один пробел. Это не оценка ширины выражения.
        if (infix(token.kind) && token.location.last_line == token.location.first_line &&
            token.location.last_column + 1 >= b.column) return false;
        // После оператора ожидается операнд; исключение не переносится через
        // границу внешнего блока и не применяется к разделителям коллекций.
        if (((infix(previousKind) && !previousTypeClose) || previousKind == DOT || previousKind == COMMA) &&
            column >= b.column) return false;
        if (token.kind == DOT && column >= b.column) return false;
        if (token.kind == BAR && column == b.column) {
            for (const Context& context : stack)
                if ((context.kind == ContextKind::Type || context.kind == ContextKind::Module) &&
                    context.type.boundary.column == column) return false;
        }
        return column <= b.column;
    }
    bool adjacent_call() const {
        if (previousLocation.last_line != location().first_line ||
            previousLocation.last_column != location().first_column) return false;
        if (previousTypeClose) return true;
        switch (previousKind) {
        case IDENTIFIER: case RPAREN: case RBRACKET: case ARRAY_END:
        case INT_LITERAL: case FLOAT32_LITERAL: case FLOAT64_LITERAL:
        case DECIMAL_LITERAL: case STRING_LITERAL: case BYTE_STRING_LITERAL: case CHAR_LITERAL:
        case BOOL_TRUE: case BOOL_FALSE: case KW_BASE: case KW_NULL: return true;
        default: return false;
        }
    }
    void expression(Boundary b) { stack.emplace_back(VanillaContext{b}); }
    void sequence(Boundary b, SequenceDomain domain, bool wrapped = false) {
        SequenceContext seq{b};
        seq.domain = domain;
        seq.wrapped = wrapped;
        seq.parentColumn = seq.boundary.column;
        stack.emplace_back(seq);
    }
    void body(Boundary b, ContextKind owner = ContextKind::SeqBlock) {
        sequence(b, SequenceDomain::Expressions, true);
        stack.back().sequence.owner = owner;
    }
    void clauses(Boundary b) { stack.emplace_back(MatchClausesContext{b}); }
    void item(Boundary b) {
        switch (kind()) {
        case KW_LET: case KW_USE: case KW_USE_BANG:
            stack.emplace_back(BindingContext{b, kind() == KW_LET ? BindingKind::Value : BindingKind::Resource});
            break;
        case KW_MEMBER: case KW_OVERRIDE: case KW_DEFAULT:
            stack.emplace_back(BindingContext{b, BindingKind::Member}); break;
        case KW_ABSTRACT:
            stack.emplace_back(BindingContext{b, BindingKind::AbstractMember}); break;
        case KW_NEW:
            // §15.1.6: new Type(...) — выражение, new (...) = ... — Member.
            if (pending() > 1 && (input[inputFirst + 1].kind == IDENTIFIER || input[inputFirst + 1].kind == KW_GLOBAL))
                expression(b);
            else stack.emplace_back(BindingContext{b, BindingKind::Constructor});
            break;
        case KW_TYPE: case KW_MODULE:
            stack.emplace_back(TypeContext{b, kind() == KW_TYPE ? ContextKind::Type : ContextKind::Module}); break;
        case KW_INTERFACE: stack.emplace_back(AugmentContext{b}); break;
        case KW_EXTERN: b.applications = false; expression(b); break;
        default: expression(b); break;
        }
    }

    bool step(SequenceContext& c, Token& out) {
        switch (c.phase) {
        case SequencePhase::Start:
            c.startsOnNewLine = kind() == NEWLINE;
            c.phase = SequencePhase::NextItem;
            if (c.wrapped) { out = hidden(OBLOCKBEGIN); return true; }
            return false;
        case SequencePhase::NextItem: {
            const Token& token = following();
            if (!token.kind || contains(c.boundary.stops, token.kind) ||
                (next() && token.location.first_column < c.boundary.column)) {
                if (c.wrapped && c.separator == SequenceSeparator::None) fail("empty body");
                c.phase = SequencePhase::Complete; return false;
            }
            if (c.wrapped && c.separator == SequenceSeparator::None) {
                const int column = c.startsOnNewLine ? token.location.first_column : c.parentColumn + 1;
                if (c.startsOnNewLine && column <= c.parentColumn &&
                    !(token.kind == KW_MATCH && column == c.parentColumn)) fail("body must be indented");
                c.boundary.column = column;
            } else if (c.wrapped && !c.startsOnNewLine && next() &&
                       token.location.first_column <= c.parentColumn) {
                c.phase = SequencePhase::Complete; return false;
            }
            lines(); c.phase = SequencePhase::ReadingItem;
            if (c.separator != SequenceSeparator::None) {
                out = hidden(c.domain == SequenceDomain::Expressions && c.separator == SequenceSeparator::Binding
                    ? ODECLEND : OBLOCKSEP);
                return true;
            }
            return false;
        }
        case SequencePhase::ReadingItem: {
            if (kind() == KW_STATIC) { out = take(); return true; }
            c.separator = kind() == KW_LET || kind() == KW_USE || kind() == KW_USE_BANG
                ? SequenceSeparator::Binding : SequenceSeparator::Expression;
            Boundary b = c.boundary;
            if (c.domain == SequenceDomain::Expressions) b.stops.push_back(SEMICOLON);
            if (c.wrapped && !c.startsOnNewLine) b.column = c.parentColumn;
            c.phase = SequencePhase::AfterItem; item(b); return false;
        }
        case SequencePhase::AfterItem:
            if (c.domain == SequenceDomain::Expressions && c.separator == SequenceSeparator::Binding && kind() == KW_IN) {
                c.phase = SequencePhase::ExplicitInBody; out = take(); return true;
            }
            if (c.domain == SequenceDomain::Expressions && kind() == SEMICOLON) {
                c.separator = SequenceSeparator::None; c.phase = SequencePhase::NextItem;
                out = take(); return true;
            }
            c.phase = kind() == NEWLINE ? SequencePhase::NextItem : SequencePhase::Complete;
            return false;
        case SequencePhase::ExplicitInBody:
            c.phase = SequencePhase::Complete; body(c.boundary); return false;
        case SequencePhase::Complete:
            if (c.wrapped || c.endOnly) out = hidden(OBLOCKEND);
            { const bool emitted = c.wrapped || c.endOnly; close(); return emitted; }
        }
        throw std::runtime_error("invalid sequence state");
    }

    bool step(VanillaContext& c, Token& out) {
        if (c.phase == ExpressionPhase::AwaitingChild) { close(); return false; }
        if (c.phase == ExpressionPhase::AssignmentRight) {
            c.phase = ExpressionPhase::Reading;
            if (kind() == NEWLINE) { c.phase = ExpressionPhase::AwaitingChild; body(c.boundary); }
            return false;
        }
        if (stopped(c.boundary) || boundary(c.boundary)) { close(); return false; }
        if (kind() == NEWLINE) { lines(); return false; }
        if (kind() == RPAREN || kind() == RBRACKET || kind() == ARRAY_END || kind() == RBRACE)
            fail("mismatched closing delimiter");
        const Boundary b = c.boundary;
        switch (kind()) {
        case KW_IF: case KW_ELIF:
            c.phase = ExpressionPhase::AwaitingChild;
            stack.emplace_back(IfContext{b, location().first_column}); break;
        case KW_FUN:
            c.phase = ExpressionPhase::AwaitingChild; stack.emplace_back(FunContext{b}); break;
        case KW_FUNCTION:
            c.phase = ExpressionPhase::AwaitingChild;
            stack.emplace_back(MatchContext{b, MatchPhase::Clauses, ContextKind::Function}); break;
        case KW_MATCH:
            c.phase = ExpressionPhase::AwaitingChild; stack.emplace_back(MatchContext{b}); break;
        case KW_FOR: case KW_WHILE:
            c.phase = ExpressionPhase::AwaitingChild;
            stack.emplace_back(LoopContext{b, kind() == KW_FOR ? ContextKind::For : ContextKind::While}); break;
        case KW_DO:
            c.phase = ExpressionPhase::AwaitingChild; body(b); break;
        case KW_TRY:
            c.phase = ExpressionPhase::AwaitingChild; stack.emplace_back(TryContext{b}); break;
        case OP_ASSIGN: c.phase = ExpressionPhase::AssignmentRight; break;
        case KW_BEGIN: case LPAREN: case LBRACKET: case ARRAY_START: case LBRACE: {
            const int open = kind();
            const int end = open == LPAREN ? RPAREN : open == LBRACKET ? RBRACKET :
                open == ARRAY_START ? ARRAY_END : open == KW_BEGIN ? KW_END : RBRACE;
            const ParenContent content = open == KW_BEGIN ? ParenContent::ExplicitBlock :
                !b.applications ? ParenContent::Header :
                open == LBRACE && previousKind == IDENTIFIER ? ParenContent::Computation :
                open == LPAREN ? ParenContent::Expressions :
                open == LBRACKET || open == ARRAY_START ? ParenContent::Collection : ParenContent::Header;
            const bool app = b.applications && open == LPAREN && adjacent_call();
            stack.emplace_back(ParenContext{b, open, end, content});
            if (app) { out = hidden(HIGH_PRECEDENCE_APP); return true; }
            return false;
        }
        default: break;
        }
        out = take(); return true;
    }

    bool step(BindingContext& c, Token& out) {
        switch (c.phase) {
        case BindingPhase::Header: {
            // Открывающее ключевое слово ещё находится во входе.
            out = take(); c.phase = BindingPhase::EqualsOrWith;
            Boundary b = stopping(c.boundary, {OP_EQUAL_OR_EQUALS_SIGN}); b.applications = false;
            if (c.kind == BindingKind::Member) b.stops.push_back(KW_WITH);
            expression(b); return true;
        }
        case BindingPhase::EqualsOrWith:
            if (c.kind == BindingKind::Member && (kind() == KW_WITH || continuation(KW_WITH, c.boundary.column))) {
                out = take(); c.phase = BindingPhase::Complete;
                stack.emplace_back(AccessorContext{c.boundary}); return true;
            }
            if (kind() != OP_EQUAL_OR_EQUALS_SIGN) { close(); return false; }
            c.phase = BindingPhase::Body; out = take(); return true;
        case BindingPhase::Body: case BindingPhase::AndBody: {
            Boundary b = stopping(c.boundary, {KW_AND, KW_IN});
            if (c.kind == BindingKind::Constructor) b.stops.push_back(KW_THEN);
            c.phase = BindingPhase::AfterBody; body(b); return false;
        }
        case BindingPhase::AfterBody:
            if (c.kind == BindingKind::Value && continuation(KW_AND, c.boundary.column)) {
                c.phase = BindingPhase::AndHeader; out = take(); return true;
            }
            if (c.kind == BindingKind::Constructor && continuation(KW_THEN, c.boundary.column)) {
                c.phase = BindingPhase::ConstructorThenBody; out = take(); return true;
            }
            close(); return false;
        case BindingPhase::AndHeader: {
            c.phase = BindingPhase::AndEquals;
            Boundary b = stopping(c.boundary, {OP_EQUAL_OR_EQUALS_SIGN}); b.applications = false;
            expression(b); return false;
        }
        case BindingPhase::AndEquals: c.phase = BindingPhase::AndBody; out = expect(OP_EQUAL_OR_EQUALS_SIGN); return true;
        case BindingPhase::ConstructorThenBody: c.phase = BindingPhase::Complete; body(c.boundary); return false;
        case BindingPhase::Complete: close(); return false;
        }
        throw std::runtime_error("invalid binding state");
    }

    bool step(IfContext& c, Token& out) {
        switch (c.phase) {
        case IfPhase::Condition: c.phase = IfPhase::Then; expression(stopping(c.boundary, {KW_THEN})); return false;
        case IfPhase::Then:
            if (following().kind == KW_THEN && following().location.first_column >= c.keywordColumn) lines();
            c.phase = IfPhase::ThenBody; out = expect(KW_THEN); return true;
        case IfPhase::ThenBody:
            c.phase = IfPhase::ElseOrEnd; body(stopping(c.boundary, {KW_ELSE, KW_ELIF}), ContextKind::Then); return false;
        case IfPhase::ElseOrEnd:
            if ((following().kind == KW_ELSE || following().kind == KW_ELIF) &&
                (!next() || following().location.first_column >= c.keywordColumn)) lines();
            if (kind() == KW_ELSE) { c.phase = IfPhase::ElseBody; out = take(); return true; }
            if (kind() == KW_ELIF) { c.phase = IfPhase::Complete; expression(c.boundary); return false; }
            close(); return false;
        case IfPhase::ElseBody: c.phase = IfPhase::Complete; body(c.boundary, ContextKind::Else); return false;
        case IfPhase::Complete: close(); return false;
        }
        throw std::runtime_error("invalid if state");
    }
    bool step(FunContext& c, Token& out) {
        switch (c.phase) {
        case FunPhase::Parameters: {
            c.phase = FunPhase::Arrow; Boundary b = stopping(c.boundary, {ARROW});
            b.applications = false; expression(b); return false;
        }
        case FunPhase::Arrow: c.phase = FunPhase::Body; out = expect(ARROW); return true;
        case FunPhase::Body: c.phase = FunPhase::Complete; body(c.boundary); return false;
        case FunPhase::Complete: close(); return false;
        }
        throw std::runtime_error("invalid fun state");
    }
    bool step(MatchContext& c, Token& out) {
        switch (c.phase) {
        case MatchPhase::Scrutinee: c.phase = MatchPhase::With; expression(stopping(c.boundary, {KW_WITH})); return false;
        case MatchPhase::With:
            if (following().kind == KW_WITH && following().location.first_column >= c.boundary.column) lines();
            c.phase = MatchPhase::Clauses; out = expect(KW_WITH); return true;
        case MatchPhase::Clauses: c.phase = MatchPhase::Complete; clauses(c.boundary); return false;
        case MatchPhase::Complete: close(); return false;
        }
        throw std::runtime_error("invalid match state");
    }
    bool step(MatchClausesContext& c, Token& out) {
        switch (c.phase) {
        case ClausePhase::Start: lines(); c.barColumn = location().first_column; c.phase = ClausePhase::Bar; return false;
        case ClausePhase::Bar:
            if (kind() != BAR) {
                if (!c.hasClause) fail("match cases require a leading '|'");
                c.phase = ClausePhase::Complete; return false;
            }
            c.hasClause = true; c.phase = ClausePhase::Pattern; out = take(); return true;
        case ClausePhase::Pattern:
            c.phase = ClausePhase::GuardOrArrow; expression({c.barColumn, {KW_WHEN, ARROW}, false}); return false;
        case ClausePhase::GuardOrArrow:
            if (kind() == KW_WHEN) { c.phase = ClausePhase::Guard; out = take(); return true; }
            c.phase = ClausePhase::Arrow; return false;
        case ClausePhase::Guard: c.phase = ClausePhase::Arrow; expression({c.barColumn, {ARROW}}); return false;
        case ClausePhase::Arrow: c.phase = ClausePhase::Body; out = expect(ARROW); return true;
        case ClausePhase::Body: {
            c.phase = ClausePhase::Next; Boundary b = stopping(c.boundary, {BAR}); b.column = c.barColumn;
            body(b); return false;
        }
        case ClausePhase::Next:
            if (following().kind == BAR && (!next() || following().location.first_column == c.barColumn)) {
                lines(); c.phase = ClausePhase::Bar;
            } else c.phase = ClausePhase::Complete;
            return false;
        case ClausePhase::Complete: out = hidden(OBLOCKEND); close(); return true;
        }
        throw std::runtime_error("invalid clause state");
    }
    bool step(LoopContext& c, Token& out) {
        switch (c.phase) {
        case LoopPhase::Header: c.phase = LoopPhase::Do; expression({c.boundary.column, {KW_DO}}); return false;
        case LoopPhase::Do:
            if (following().kind == KW_DO && following().location.first_column >= c.boundary.column) lines();
            c.phase = LoopPhase::Body; out = expect(KW_DO); return true;
        case LoopPhase::Body: c.phase = LoopPhase::Done; body(stopping(c.boundary, {KW_DONE}), ContextKind::Do); return false;
        case LoopPhase::Done:
            if (following().kind == KW_DONE && following().location.first_column >= c.boundary.column) lines();
            out = kind() == KW_DONE ? take() : hidden(ODONE); close(); return true;
        }
        throw std::runtime_error("invalid loop state");
    }
    bool step(TryContext& c, Token& out) {
        switch (c.phase) {
        case TryPhase::Body: c.phase = TryPhase::HandlerKeyword; body({c.boundary.column, {KW_WITH, KW_FINALLY}}); return false;
        case TryPhase::HandlerKeyword:
            lines();
            if (kind() == KW_WITH) { c.phase = TryPhase::Clauses; out = take(); }
            else { c.phase = TryPhase::FinallyBody; out = expect(KW_FINALLY); }
            return true;
        case TryPhase::Clauses: c.phase = TryPhase::Done; clauses(c.boundary); return false;
        case TryPhase::FinallyBody: c.phase = TryPhase::Done; body(c.boundary); return false;
        case TryPhase::Done: out = hidden(ODONE); close(); return true;
        }
        throw std::runtime_error("invalid try state");
    }
    bool step(ParenContext& c, Token& out) {
        switch (c.phase) {
        case ParenPhase::Open: c.phase = ParenPhase::Body; out = expect(c.opening); return true;
        case ParenPhase::Body:
            lines(); c.elementColumn = location().first_column;
            if (c.content == ParenContent::Collection) { c.phase = ParenPhase::Element; return false; }
            c.phase = ParenPhase::Close;
            if (kind() == c.closing) return false;
            if (c.content == ParenContent::Header) expression({-1, {c.closing}, c.boundary.applications});
            else sequence({c.elementColumn, {c.closing}}, SequenceDomain::Expressions);
            return false;
        case ParenPhase::Element:
            if (!kind() || kind() == c.closing) { c.phase = ParenPhase::Close; return false; }
            c.phase = ParenPhase::AfterElement;
            expression({c.elementColumn, {SEMICOLON, c.closing}, c.boundary.applications}); return false;
        case ParenPhase::AfterElement:
            if (kind() == SEMICOLON) { c.phase = ParenPhase::NextElement; out = take(); return true; }
            if (kind() == NEWLINE) {
                lines(); c.phase = ParenPhase::NextElement;
                if (kind() != c.closing) { out = hidden(OBLOCKSEP); return true; }
                return false;
            }
            c.phase = ParenPhase::Close; return false;
        case ParenPhase::NextElement: lines(); c.phase = ParenPhase::Element; return false;
        case ParenPhase::Close: lines(); out = expect(c.closing); close(); return true;
        }
        throw std::runtime_error("invalid paren state");
    }
    bool step(TypeContext& c, Token& out) {
        switch (c.phase) {
        case TypePhase::Header:
            out = take(); c.phase = TypePhase::Equals;
            { Boundary b = stopping(c.boundary, {OP_EQUAL_OR_EQUALS_SIGN}); b.applications = false; expression(b); }
            return true;
        case TypePhase::Equals:
            if (kind() != OP_EQUAL_OR_EQUALS_SIGN) { close(); return false; }
            c.phase = TypePhase::ChooseBody; out = take(); return true;
        case TypePhase::ChooseBody: {
            c.bodyOnNewLine = kind() == NEWLINE; lines(); c.phase = TypePhase::Body; return false;
        }
        case TypePhase::Body: {
            const int column = location().first_column;
            if (c.bodyOnNewLine && column <= c.boundary.column && kind() != BAR) fail("type/module body must be indented");
            const bool members = kind() == KW_LET || kind() == KW_MEMBER || kind() == KW_STATIC || kind() == KW_DO ||
                kind() == KW_INHERIT || kind() == KW_OVERRIDE || kind() == KW_DEFAULT || kind() == KW_ABSTRACT ||
                kind() == KW_VAL || kind() == KW_NEW || (kind() == KW_INTERFACE && pending() > 1 &&
                (input[inputFirst + 1].kind == IDENTIFIER || input[inputFirst + 1].kind == KW_GLOBAL));
            c.phase = TypePhase::End;
            if (c.kind == ContextKind::Module || members) {
                Boundary b = c.boundary; b.column = column;
                // Обёртка выдаётся здесь: старт SeqBlock не должен переопределить его колонку.
                sequence(b, SequenceDomain::Declarations);
                out = hidden(OBLOCKBEGIN); return true;
            }
            if (kind() == KW_CLASS || kind() == KW_STRUCT || kind() == KW_INTERFACE) {
                c.explicitEnd = KW_END; out = take(); return true;
            }
            if (kind() == LBRACE) {
                c.phase = TypePhase::Complete;
                { Boundary b = c.boundary; b.applications = false;
                  stack.emplace_back(ParenContext{b, LBRACE, RBRACE, ParenContent::Collection}); }
                return false;
            }
            c.phase = TypePhase::Complete;
            { Boundary b = c.boundary; b.applications = false; expression(b); }
            return false;
        }
        case TypePhase::End:
            if (c.explicitEnd) {
                lines(); c.phase = TypePhase::Complete;
                // Для явного тела нужен собственный завершающий контекст.
                stack.emplace_back(ParenContext{{location().first_column, {}}, 0, KW_END, ParenContent::Header, ParenPhase::Close});
                sequence({location().first_column, {KW_END}}, SequenceDomain::Declarations);
                out = hidden(OBLOCKBEGIN);
                // Последовательность сама создаст $end перед KW_END через wrapped.
                stack.back().sequence.endOnly = true;
                return true;
            }
            out = hidden(OBLOCKEND); close(); return true;
        case TypePhase::Complete: close(); return false;
        }
        throw std::runtime_error("invalid type state");
    }
    bool step(AccessorContext& c, Token& out) {
        switch (c.phase) {
        case AccessorPhase::Start:
            lines(); c.phase = AccessorPhase::Header;
            if (kind() == KW_AND) { out = take(); return true; }
            return false;
        case AccessorPhase::Header: {
            lines(); c.phase = AccessorPhase::Equals;
            Boundary b = stopping(c.boundary, {OP_EQUAL_OR_EQUALS_SIGN}); b.applications = false;
            expression(b); return false;
        }
        case AccessorPhase::Equals: c.phase = AccessorPhase::Body; out = expect(OP_EQUAL_OR_EQUALS_SIGN); return true;
        case AccessorPhase::Body: c.phase = AccessorPhase::Next; body(stopping(c.boundary, {KW_AND})); return false;
        case AccessorPhase::Next:
            if (following().kind == KW_AND && following().location.first_column > c.boundary.column) {
                lines(); c.phase = AccessorPhase::Start; return false;
            }
            c.phase = AccessorPhase::Complete; return false;
        case AccessorPhase::Complete: out = hidden(OBLOCKEND); close(); return true;
        }
        throw std::runtime_error("invalid accessor state");
    }
    bool step(AugmentContext& c, Token& out) {
        switch (c.phase) {
        case AugmentPhase::Header:
            out = take(); c.phase = AugmentPhase::With;
            { Boundary b = stopping(c.boundary, {KW_WITH}); b.applications = false; expression(b); }
            return true;
        case AugmentPhase::With:
            if (kind() != KW_WITH) { close(); return false; }
            c.phase = AugmentPhase::Body; out = take(); return true;
        case AugmentPhase::Body: {
            lines();
            if (location().first_column <= c.boundary.column) fail("interface members must be indented");
            c.phase = AugmentPhase::Complete;
            Boundary b = c.boundary; b.column = location().first_column;
            sequence(b, SequenceDomain::Declarations); out = hidden(OBLOCKBEGIN); return true;
        }
        case AugmentPhase::Complete: out = hidden(OBLOCKEND); close(); return true;
        }
        throw std::runtime_error("invalid augment state");
    }

    bool step(Context& context, Token& out) {
        // Вложенный обработчик может изменить размер стека. После его вызова
        // ссылку context больше не используем, сразу возвращаем результат.
        switch (context.kind) {
        case ContextKind::SeqBlock: return step(context.sequence, out);
        case ContextKind::Vanilla: return step(context.vanilla, out);
        case ContextKind::Let: return step(context.binding, out);
        case ContextKind::Member:
            if (context.memberForm == MemberForm::Accessors) return step(context.accessors, out);
            return step(context.binding, out);
        case ContextKind::If: return step(context.conditional, out);
        case ContextKind::Fun: return step(context.functionBody, out);
        case ContextKind::Match: case ContextKind::Function: return step(context.matching, out);
        case ContextKind::MatchClauses: return step(context.clauses, out);
        case ContextKind::For: case ContextKind::While: return step(context.loop, out);
        case ContextKind::Try: return step(context.exceptionHandling, out);
        case ContextKind::Paren: return step(context.parentheses, out);
        case ContextKind::Type: case ContextKind::Module: return step(context.type, out);
        case ContextKind::WithAugment: return step(context.augmentation, out);
        default: throw std::runtime_error("invalid context kind");
        }
    }

public:
    void clear() {
        input.clear(); stack.clear(); previousKind = 0;
        inputFirst = 0;
        typeProbe.reset(); typeTokensRemaining = 0;
        typeMarkerIssued = previousTypeClose = false;
        previousLocation = eofLocation = {1, 1, 1, 1};
        lifecycle = LayoutLifecycle::Reading; started = false;
        trace = std::getenv("FSHARP_LAYOUT_TRACE") != nullptr;
        metrics = {};
        failAccept = failStep = -1;
    }
    void accept(Token token) {
        if (lifecycle != LayoutLifecycle::Reading) throw std::runtime_error("layout: token received after EOF");
        if (token.kind == NEWLINE && !input.empty() && input.back().kind == NEWLINE) return;
        checkpoint(failAccept);
        input.push_back(Token::take(token));
        ++metrics.accepted;
        metrics.maxPending = std::max(metrics.maxPending, pending());
    }
    void finish(const YYLTYPE& loc) {
        if (lifecycle != LayoutLifecycle::Reading) return;
        input.emplace_back(0, YYSTYPE{}, loc);
        eofLocation = loc; lifecycle = LayoutLifecycle::Closing;
    }
    bool pop(Token& out) {
        for (;;) {
            if (lifecycle == LayoutLifecycle::Exhausted) return false;
            if (lifecycle == LayoutLifecycle::Reading && pending() < 2) return false;
            if (!started) {
                lines();
                if (input.empty()) return false;
                if (!kind()) { lifecycle = LayoutLifecycle::Exhausted; return false; }
                started = true; sequence({location().first_column, {}}, SequenceDomain::Declarations); continue;
            }
            if (stack.empty()) {
                lines();
                if (kind()) fail("unexpected indentation or block terminator");
                lifecycle = LayoutLifecycle::Exhausted; return false;
            }
            // §15.3 проверяется одинаково в выражениях и аннотациях. Наличие
            // TYPEAPP не зависит от applications: этот признак управляет $app.
            if (!typeMarkerIssued && kind() == OP_LT && previousKind == IDENTIFIER &&
                previousLocation.last_line == location().first_line &&
                previousLocation.last_column == location().first_column) {
                size_t length = 0;
                const TypeApplicationDecision decision = typeProbe.scan(input, inputFirst, length);
                if (decision == TypeApplicationDecision::MoreInput) return false;
                if (decision == TypeApplicationDecision::Application) {
                    if (!typeTokensRemaining) typeTokensRemaining = length;
                    typeMarkerIssued = true;
                    out = hidden(HIGH_PRECEDENCE_TYAPP);
                    return true;
                }
            }
            if (typeTokensRemaining) {
                // Содержимое подтверждённых <...> — типы, не последовательность
                // выражений: не вставляем внутрь $sep/$begin/$app из-за переносов
                // строк и скобок. Сами исходные токены и координаты не изменяем.
                const bool whitespace = kind() == NEWLINE;
                Token token = take();
                if (whitespace) continue;
                out = Token::take(token);
                return true;
            }
            checkpoint(failStep);
            metrics.maxDepth = std::max(metrics.maxDepth, stack.size());
            if (trace) {
                std::cerr << "layout incoming=" << token_name(kind()) << " context=" << context_name(stack.back()) << '\n';
                std::cerr << "Context stack:\n";
                size_t depth = 0;
                for (const Context& context : stack) {
                    const int column = context_boundary(context).column;
                    std::cerr << std::string(depth++ * 2, ' ') << context_name(context) << " offside=" << column << '\n';
                }
            }
            const size_t oldDepth = stack.size();
            const bool produced = step(stack.back(), out);
            if (trace && oldDepth != stack.size()) std::cerr << "layout " << (stack.size() > oldDepth ? "open" : "close")
                << " depth=" << stack.size() << '\n';
            if (produced) {
                if (trace) std::cerr << "layout output=" << token_name(out.kind) << (out.is_virtual ? " virtual" : " raw") << '\n';
                return true;
            }
        }
    }
    YYLTYPE end_location() const { return eofLocation; }
    LayoutMetrics get_metrics() const { return metrics; }
    void inject_failure(int accepts, int steps) { failAccept = accepts; failStep = steps; }
};

Layout layout;
void layout_accept(Token token) { layout.accept(Token::take(token)); }
bool layout_pop(Token& token) { return layout.pop(token); }
void layout_finish(const YYLTYPE& location) { layout.finish(location); }
YYLTYPE layout_end_location() { return layout.end_location(); }
void reset_layout() { layout.clear(); }
LayoutMetrics layout_metrics() { return layout.get_metrics(); }
void layout_test_fail_after(int accepts, int steps) { layout.inject_failure(accepts, steps); }
