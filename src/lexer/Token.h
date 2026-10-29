#pragma once

#include "../parser/grammar.tab.h"
#include <iosfwd>

// Токен с семантическим значением и диапазоном исходного текста
struct Token {
    int kind = 0;
    YYSTYPE semantic_value{};
    YYLTYPE location{1, 1, 1, 1};
    bool is_virtual = false;

    Token() = default;
    // value передаётся только через явный adopt/release на границе C API Bison.
    Token(int code, YYSTYPE value, YYLTYPE loc, bool hidden = false)
        : kind(code), semantic_value(value), location(loc), is_virtual(hidden) {}
    Token(const Token&) = delete;
    Token& operator=(const Token&) = delete;
    Token(Token&& other);
    Token& operator=(Token&& other);
    ~Token();
    YYSTYPE release();
    static Token adopt(int code, YYSTYPE& source, YYLTYPE loc, bool hidden = false) {
        const YYSTYPE value = source;
        source = {};
        return Token{code, value, loc, hidden};
    }
    // Явно передаёт владение и оставляет исходный токен пустым.
    static Token take(Token& source);
};

// Возвращает имя терминального символа
const char* token_name(int kind);

// Печатает вид и значение токена
void print_token(const Token& token, std::ostream& out);

// Удаляет временное значение токена и очищает его поля
void destroy_token(Token& token);
