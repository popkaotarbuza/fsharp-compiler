#pragma once

#include "../parser/grammar.tab.h"
#include <iosfwd>
#include <string>

// Токен с семантическим значением и диапазоном исходного текста
struct Token {
    int kind = 0;
    YYSTYPE semanticValue{};
    YYLTYPE location{1, 1, 1, 1};
    bool isVirtual = false;

    Token() = default;
    // value передаётся только через явный adopt/release на границе C API Bison
    Token(int code, YYSTYPE value, YYLTYPE loc, bool hidden = false)
        : kind(code), semanticValue(value), location(loc), isVirtual(hidden) {}
    Token(const Token&) = delete;
    Token& operator=(const Token&) = delete;
    Token(Token&& other);
    Token& operator=(Token&& other);
    ~Token();
    YYSTYPE release();
};

// Забирает семантическое значение у Bison или сканера и обнуляет источник
Token adoptToken(int code, YYSTYPE& source, YYLTYPE loc, bool hidden = false);

// Передаёт владение и оставляет исходный токен пустым
Token takeToken(Token& source);

// Возвращает имя терминального символа
const char* tokenName(int kind);
std::string reservedWordMessage(const std::string& word);

// Печатает вид и значение токена
void printToken(const Token& token, std::ostream& out);

// Удаляет временное значение токена и очищает его поля
void destroyToken(Token& token);
