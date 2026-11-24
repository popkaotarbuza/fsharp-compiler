#pragma once

#include "Token.h"

// Flex возвращает код токена, 0 при EOF или YYerror после вывода диагностики
int yylex();
void resetLexer();

// Разбор нельзя считать успешным после лексической ошибки, даже если Bison восстановился
bool lexerIsFailed();

// Забирает значение уже выданного токена, не вызывая yylex() повторно
Token takeLexerToken(int kind);
