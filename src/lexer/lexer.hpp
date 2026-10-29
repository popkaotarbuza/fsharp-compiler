#pragma once

#include "Token.h"

int yylex();
void reset_lexer();

enum class ScannerLifecycle { Reading, ClosingLayout, Exhausted, Failed };
ScannerLifecycle lexer_lifecycle();
// Драйвер парсера устанавливает обработчик; сам сканер не ссылается на yyerror.
void set_lexer_error_handler(void (*handler)(const char*));
const char* lexer_error_message();

struct LayoutMetrics {
    size_t accepted = 0;
    size_t maxPending = 0;
    size_t maxDepth = 0;
};
LayoutMetrics layout_metrics();
// Детерминированные точки отказа для проверки очистки очереди/контекста.
void layout_test_fail_after(int accepts, int steps);

// Диагностика использует ту же yylex, но получает также is_virtual.
// Владение значением передаётся вызывающей стороне.
bool next_layout_token(Token& token);

// Внутренний событийный интерфейс: не читает источник.
// layout_accept принимает владение token, в том числе при исключении.
void layout_accept(Token token);
bool layout_pop(Token& token);
void layout_finish(const YYLTYPE& location);
YYLTYPE layout_end_location();
void reset_layout();
