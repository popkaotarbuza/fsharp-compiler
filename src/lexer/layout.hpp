#pragma once

#include "Token.h"
#include "layout_context.hpp"
#include <cstddef>
#include <deque>
#include <vector>

// Результат шага контекста: продолжить обработку или выдать токен
enum class StepResult { Continue, Emit };

// Состояние потока от чтения до выдачи последнего токена
enum class LayoutState { Reading, Closing, Exhausted };

// Счётчики для проверки размера очереди и глубины стека
struct LayoutMetrics {
    std::size_t accepted = 0;
    std::size_t maxPending = 0;
    std::size_t maxDepth = 0;
};

// Дополняет поток лексера виртуальными границами и разделителями блоков
class Layout {
public:
    // Сбрасывает очередь, контексты и счётчики перед новым разбором
    void clear();

    // Принимает исходный токен во владение
    void accept(Token token);

    // Отмечает конец ввода, после которого остаётся закрыть открытые контексты
    void finish(const YYLTYPE& loc);

    // Выдаёт один готовый токен или возвращает false, если токена пока нет
    bool pop(Token& output);

    // Возвращает сохранённую позицию конца ввода
    YYLTYPE endLocation() const;

    // Возвращает накопленные показатели фильтра
    LayoutMetrics getMetrics() const;

    // Настраивает искусственный отказ при приёме токена или обработке контекста
    void injectFailure(int accepts, int steps);

private:
    // В начале очереди находятся текущий токен и токен предпросмотра
    std::deque<Token> input;

    // Добавление контекста может переместить стек и сделать старые ссылки недействительными
    std::vector<Context> stack;

    // Позиции потока и состояние корневой последовательности
    int previousKind = 0;
    YYLTYPE previousLocation{1, 1, 1, 1};
    YYLTYPE eofLocation{1, 1, 1, 1};
    LayoutState state = LayoutState::Reading;
    bool rootStarted = false;

    // Трассировка, метрики и искусственные отказы
    bool traceEnabled = false;
    LayoutMetrics metrics;
    int acceptsBeforeFailure = -1, stepsBeforeFailure = -1;

    // Диагностика и средства проверки
    void fail(const char* message) const;
    void traceInput() const;
    void checkpoint(int& remaining);

    // Очередь, предпросмотр и выдача токенов
    std::size_t pendingTokenCount() const;
    int currentTokenKind() const;
    const YYLTYPE& currentTokenLocation() const;
    bool atNewline() const;
    const Token& tokenAfterOptionalNewline() const;
    void skipNewline();
    bool atStop(const Boundary& boundary) const;
    Token takeCurrentToken();
    Token makeVirtualToken(int code) const;
    Token takeExpectedToken(int code);

    // Продолжение выражения и смысл пробелов между токенами
    bool skipNewlineForContinuation(int code, int column);
    bool infix(int code) const;
    bool endsAtNewline(const Boundary& boundary) const;
    bool adjacentCall() const;

    // Открытие и закрытие контекстов
    void pushExpression(Boundary boundary);
    void pushSequence(Boundary boundary, SequenceDomain domain,
                      bool emitBlockMarkers = false, BodyLabel label = BodyLabel::Plain);
    void pushBody(Boundary boundary, BodyLabel label = BodyLabel::Plain);
    void pushClauses(Boundary boundary);
    void pushItem(Boundary boundary);
    void popContext();

    // Последовательности, выражения и связывания
    StepResult step(SequenceContext& context, Token& output);
    StepResult step(ExpressionContext& context, Token& output);
    StepResult step(BindingContext& context, Token& output);

    // Ветвления, функции, циклы и обработка исключений
    StepResult step(IfContext& context, Token& output);
    StepResult step(FunContext& context, Token& output);
    StepResult step(MatchContext& context, Token& output);
    StepResult step(MatchClausesContext& context, Token& output);
    StepResult step(LoopContext& context, Token& output);
    StepResult step(TryContext& context, Token& output);

    // Скобки, определения типов и методы доступа
    StepResult step(DelimiterContext& context, Token& output);
    StepResult step(TypeContext& context, Token& output);

    // Выбирает обработчик текущей вершины стека
    StepResult stepTop(Token& output);
};
