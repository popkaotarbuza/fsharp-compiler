%option stack
%option noyywrap
%option never-interactive
%option nounistd

%x MULTILINE_COMMENT
%x COMMENT_STRING
%x STRING
%x CHARACTER
%x INTERPOLATED_STRING
%s INTERPOLATION_EXPR

DIGIT           [0-9]
HEX_DIGIT       [0-9A-Fa-f]
DECIMAL_DIGITS  {DIGIT}(_*{DIGIT})*
HEX_DIGITS      {HEX_DIGIT}(_*{HEX_DIGIT})*
OCT_DIGITS      [0-7](_*[0-7])*
BIN_DIGITS      [01](_*[01])*
EXPONENT        [eE][+-]?{DECIMAL_DIGITS}
INTEGER         (0[xX]{HEX_DIGITS}|0[oO]{OCT_DIGITS}|0[bB]{BIN_DIGITS}|{DECIMAL_DIGITS})l?
REAL            ({DECIMAL_DIGITS}"."{DECIMAL_DIGITS}?{EXPONENT}?|{DECIMAL_DIGITS}{EXPONENT})
REAL_BODY       ({DECIMAL_DIGITS}"."{DECIMAL_DIGITS}{EXPONENT}?|{DECIMAL_DIGITS}"."?{EXPONENT})
ID              [A-Za-z_][A-Za-z0-9_']*
TEXT_ESCAPE     \\[ntr\\\"']
NEWLINE         (\r\n|\r|\n)
RESERVED        as|assert|begin|class|delegate|done|downcast|end|extern|fixed|global|inline|interface|internal|lazy|module|namespace|null|of|open|or|return|static|struct|upcast|val|void|yield|"return!"|"use!"|"yield!"

%{
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <errno.h>
    #include <string>
    #include <stdexcept>
    #include <vector>
    #include <queue>
    #include <charconv>
    #include <exception>
    #include <limits>

    #include "Token.h"
    #include "Literals.h"
    #include "lexer.hpp"
    #include "layout.hpp"

    #include "../parser/grammar.tab.h"

    enum class ScannerState { Reading, ClosingLayout, Exhausted, Failed };  // Чтение, завершение разметки, конец ввода или ошибка
    ScannerState scannerState = ScannerState::Reading;                      // Текущее состояние сканера

    Layout layout;                                                          // Фильтр отступов и виртуальных токенов
    std::queue<Token> tokens;                                               // Очередь токенов, созданных при раскрытии интерполяции

    struct InterpolationFrame {                                             // Состояние одной интерполированной строки:
        std::string text;                                                   // - накопленный текст текущего сегмента
        YYLTYPE opening;                                                    // - координаты открывающего маркера строки
        YYLTYPE segmentStart;                                               // - координаты начала текущего текстового сегмента
        bool hasOperand = false;                                            // - уже добавлен первый операнд конкатенации
        bool hasHoleToken = false;                                          // - во вставке {…} появился хотя бы один значимый токен
    };
    std::vector<InterpolationFrame> interpolations;                         // Стек вложенных интерполированных строк

    YYLTYPE stringStart{1, 1, 1, 1};                                        // Координаты открывающей кавычки строки или символьного литерала
    int inputLine = 1, inputColumn = 1;                                     // Строка и столбец следующего байта исходника

    bool lastWasVirtual = false;                                            // Был ли последний выданный токен виртуальным
    const int noToken = -1;                                                 // Сигнал продолжить чтение, а не завершить ввод

    #define YY_USER_ACTION                                                    \
        do {                                                                  \
            if (!advanceLocation(yytext, yyleng)) {                           \
                return lexerError("non-ASCII byte is not allowed", yylloc);   \
            }                                                                 \
            markInterpolationContent(YY_START, yytext, yyleng);               \
        } while (false);

    /* ----- прототипы функций ----- */

    int emitToken(Token& token);
    int publish(int kind);
    int pumpTokens();
    int closeInputLayout();
    int finishScanner();
    bool advanceLocation(const char* text, int length);
    void markInterpolationContent(int state, const char* text, int length);
    void queueToken(int kind, const YYLTYPE& location, std::string* text = nullptr);
    int convertInteger(const char* src, int base);
    int convertToFloat(const char* src);
    int parseCharacterLiteral(const std::string& text);
    char decodeTextEscape(char code);
    void queueInterpolationText(const YYLTYPE& end);
    void clearPendingTokens();

    int lexerError(const char* message, YYLTYPE location);

%}

%%

%{
    // Правила STRING и CHARACTER читают литерал целиком до возврата из yylex
    std::string stringBuffer;
    if (scannerState == ScannerState::Failed || scannerState == ScannerState::Exhausted) {
        yylval = {};
        return 0;
    }
    
    int token = pumpTokens();

    // noToken означает, что нужно продолжить чтение, а не вернуть конец ввода
    if (token != noToken) { 
        return token;
    }
    if (scannerState == ScannerState::ClosingLayout) {
        return finishScanner();
    }
%}

    /* ----- ключевые слова ----- */

abstract                                                        { token = publish(KW_ABSTRACT); if (token != noToken) return token; }
and                                                             { token = publish(KW_AND); if (token != noToken) return token; }
base                                                            { token = publish(KW_BASE); if (token != noToken) return token; }
default                                                         { token = publish(KW_DEFAULT); if (token != noToken) return token; }
do                                                              { token = publish(KW_DO); if (token != noToken) return token; }
downto                                                          { token = publish(KW_DOWNTO); if (token != noToken) return token; }
elif                                                            { token = publish(KW_ELIF); if (token != noToken) return token; }
else                                                            { token = publish(KW_ELSE); if (token != noToken) return token; }
exception                                                       { token = publish(KW_EXCEPTION); if (token != noToken) return token; }
finally                                                         { token = publish(KW_FINALLY); if (token != noToken) return token; }
for                                                             { token = publish(KW_FOR); if (token != noToken) return token; }
fun                                                             { token = publish(KW_FUN); if (token != noToken) return token; }
function                                                        { token = publish(KW_FUNCTION); if (token != noToken) return token; }
if                                                              { token = publish(KW_IF); if (token != noToken) return token; }
in                                                              { token = publish(KW_IN); if (token != noToken) return token; }
inherit                                                         { token = publish(KW_INHERIT); if (token != noToken) return token; }
let                                                             { token = publish(KW_LET); if (token != noToken) return token; }
match                                                           { token = publish(KW_MATCH); if (token != noToken) return token; }
member                                                          { token = publish(KW_MEMBER); if (token != noToken) return token; }
mutable                                                         { token = publish(KW_MUTABLE); if (token != noToken) return token; }
new                                                             { token = publish(KW_NEW); if (token != noToken) return token; }
override                                                        { token = publish(KW_OVERRIDE); if (token != noToken) return token; }
private                                                         { token = publish(KW_PRIVATE); if (token != noToken) return token; }
public                                                          { token = publish(KW_PUBLIC); if (token != noToken) return token; }
rec                                                             { token = publish(KW_REC); if (token != noToken) return token; }
then                                                            { token = publish(KW_THEN); if (token != noToken) return token; }
to                                                              { token = publish(KW_TO); if (token != noToken) return token; }
try                                                             { token = publish(KW_TRY); if (token != noToken) return token; }
type                                                            { token = publish(KW_TYPE); if (token != noToken) return token; }
use                                                             { token = publish(KW_USE); if (token != noToken) return token; }
when                                                            { token = publish(KW_WHEN); if (token != noToken) return token; }
while                                                           { token = publish(KW_WHILE); if (token != noToken) return token; }
with                                                            { token = publish(KW_WITH); if (token != noToken) return token; }

{RESERVED}                                                      {
                                                                    yylval.text = new std::string(yytext, yyleng);
                                                                    token = publish(RESERVED_WORD);
                                                                    if (token != noToken) return token;
                                                                }

true                                                            { token = publish(BOOL_TRUE); if (token != noToken) return token; }
false                                                           { token = publish(BOOL_FALSE); if (token != noToken) return token; }

    /* ----- идентификаторы ----- */

"_"                                                             { token = publish(WILDCARD); if (token != noToken) return token; }
{ID}                                                            {
                                                                    yylval.id = new std::string(yytext, yyleng);
                                                                    token = publish(IDENTIFIER);
                                                                    if (token != noToken) return token;
                                                                }

    /* ----- операторы ----- */

"+"                                                             { token = publish(OP_PLUS); if (token != noToken) return token; }
"-"                                                             { token = publish(OP_MINUS); if (token != noToken) return token; }
"*"                                                             { token = publish(OP_MUL); if (token != noToken) return token; }
"/"                                                             { token = publish(OP_DIV); if (token != noToken) return token; }
"%"                                                             { token = publish(OP_MOD); if (token != noToken) return token; }
"="                                                             { token = publish(OP_EQUAL_OR_EQUALS_SIGN); if (token != noToken) return token; }
"<>"                                                            { token = publish(OP_NOT_EQUAL); if (token != noToken) return token; }
"<"                                                             { token = publish(OP_LT); if (token != noToken) return token; }
"<="                                                            { token = publish(OP_LE); if (token != noToken) return token; }
">"                                                             { token = publish(OP_GT); if (token != noToken) return token; }
">="                                                            { token = publish(OP_GE); if (token != noToken) return token; }
"<-"                                                            { token = publish(OP_ASSIGN); if (token != noToken) return token; }
"&&"                                                            { token = publish(OP_BOOL_AND); if (token != noToken) return token; }
"||"                                                            { token = publish(OP_BOOL_OR); if (token != noToken) return token; }
"::"                                                            { return lexerError("'::' is not allowed in the F# subset", yylloc); }

    /* ----- синтаксические знаки ----- */

"->"                                                            { token = publish(ARROW); if (token != noToken) return token; }
"."                                                             { token = publish(DOT); if (token != noToken) return token; }
".."                                                            { token = publish(RANGE); if (token != noToken) return token; }
":"                                                             { token = publish(COLON); if (token != noToken) return token; }
"("                                                             { token = publish(LPAREN); if (token != noToken) return token; }
")"                                                             { token = publish(RPAREN); if (token != noToken) return token; }
"["                                                             { token = publish(LBRACKET); if (token != noToken) return token; }
"]"                                                             { token = publish(RBRACKET); if (token != noToken) return token; }
"[|"                                                            { token = publish(ARRAY_START); if (token != noToken) return token; }
"|]"                                                            { token = publish(ARRAY_END); if (token != noToken) return token; }
","                                                             { token = publish(COMMA); if (token != noToken) return token; }
";"                                                             { token = publish(SEMICOLON); if (token != noToken) return token; }
"|"                                                             { token = publish(BAR); if (token != noToken) return token; }

    /* ----- числа ----- */

    /* Первая точка диапазона не входит в вещественный литерал */
{DECIMAL_DIGITS}/".."                                           { token = publish(convertInteger(yytext, 10)); if (token != noToken) return token; }
({REAL}|{DECIMAL_DIGITS})[fFmM]                                 { return lexerError("only unsuffixed float literals are allowed", yylloc); }
{REAL}                                                          { token = publish(convertToFloat(yytext)); if (token != noToken) return token; }
{INTEGER}                                                       {
                                                                    int base = 10;
                                                                    if (yytext[0] == '0') {
                                                                        switch (yytext[1]) {
                                                                            case 'x': case 'X': base = 16; break;
                                                                            case 'o': case 'O': base = 8; break;
                                                                            case 'b': case 'B': base = 2; break;
                                                                        }
                                                                    }
                                                                    token = publish(convertInteger(yytext, base));
                                                                    if (token != noToken) return token;
                                                                }
{REAL_BODY}[fFmM]?[A-Za-z_'][A-Za-z0-9_']*                      |
{DECIMAL_DIGITS}"."_[A-Za-z0-9_']*                              |
{DECIMAL_DIGITS}("."{DECIMAL_DIGITS}?)?[eE][+-][A-Za-z0-9_']*   |
[0-9][A-Za-z0-9_']*                                             {
                                                                     const std::string message = "invalid numeric literal: " + std::string(yytext, yyleng);
                                                                     return lexerError(message.c_str(), yylloc);
                                                                }

    /* Точка перед именем члена относится к DOT, а не к REAL */
    /* Предпросмотр фиксированной длины позволяет обойтись без REJECT; длинные имена членов имеют приоритет перед суффиксами вроде 1.f */
{DECIMAL_DIGITS}/"."[fFmM][A-Za-z0-9_']                         { token = publish(convertInteger(yytext, 10)); if (token != noToken) return token; }
{DECIMAL_DIGITS}/"."[A-Za-z]                                    { token = publish(convertInteger(yytext, 10)); if (token != noToken) return token; }

    /* ----- символьные литералы ----- */

\'                                                              { stringStart = yylloc; stringBuffer.clear(); yy_push_state(CHARACTER); }
<CHARACTER>{TEXT_ESCAPE}                                        { stringBuffer += decodeTextEscape(yytext[1]); }
<CHARACTER>[^\\'\r\n]+                                          { stringBuffer.append(yytext, yyleng); }
<CHARACTER>\'B                                                  {
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     return lexerError("byte character literal is not allowed in the F# subset", yylloc);
                                                                }
<CHARACTER>\'                                                   {
                                                                     yy_pop_state();
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     token = publish(parseCharacterLiteral(stringBuffer));
                                                                     if (token != noToken) return token;
                                                                }
<CHARACTER>{NEWLINE}|\\                                         {
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     return lexerError("invalid or unterminated character literal", yylloc);
                                                                }
<CHARACTER><<EOF>>                                              {
                                                                     yylloc = {stringStart.first_line, stringStart.first_column, inputLine, inputColumn};
                                                                     return lexerError("unterminated character literal", yylloc);
                                                                 }

    /* ----- комментарии ----- */

"//"[^\r\n]*                                                    { /* Пропускаем комментарий, оставляя перевод строки для отдельного правила */ }
"(*"                                                            { yy_push_state(MULTILINE_COMMENT); }
<MULTILINE_COMMENT>"(*"                                         { yy_push_state(MULTILINE_COMMENT); }
<MULTILINE_COMMENT>"*)"                                         { yy_pop_state(); }
<MULTILINE_COMMENT>\'({TEXT_ESCAPE}|[^\\'\r\n])\'               { /* Символьные литералы могут содержать двойную кавычку */ }
<MULTILINE_COMMENT>\'                                           { /* Апостроф вне символьного литерала считается текстом комментария */ }
<MULTILINE_COMMENT>[^(*"'\r\n]+                                 { /* Содержимое комментария */ }
<MULTILINE_COMMENT>[(*]                                         { /* Содержимое комментария */ }
<MULTILINE_COMMENT>{NEWLINE}                                    { token = publish(NEWLINE); if (token != noToken) return token; }

    /* ----- обычные строки ----- */

@\"|\"\"\"|\$@\"|@\$\"|\$\"\"\"                                 { return lexerError("string form is not allowed in the F# subset", yylloc); }
<STRING>{TEXT_ESCAPE}                                           { stringBuffer += decodeTextEscape(yytext[1]); }
<STRING>\"B                                                     {
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     return lexerError("byte string is not allowed in the F# subset", yylloc);
                                                                }

    /* Разделители комментариев внутри строк не меняют глубину вложенности */
<MULTILINE_COMMENT>\"                                           { stringStart = yylloc; yy_push_state(COMMENT_STRING); }
<COMMENT_STRING>\"                                              { yy_pop_state(); }
<COMMENT_STRING>[^\\"\r\n]+                                     { /* Текст комментария в кавычках не порождает строковый токен */ }
<COMMENT_STRING>{NEWLINE}                                       { token = publish(NEWLINE); if (token != noToken) return token; }
<COMMENT_STRING>\\{NEWLINE}                                     { token = publish(NEWLINE); if (token != noToken) return token; }
<COMMENT_STRING>\\[^\r\n]                                       { /* Экранированные кавычки не закрывают строковый сегмент */ }

<INITIAL,INTERPOLATION_EXPR>\"                                  {
                                                                    stringStart = yylloc;
                                                                    stringBuffer.clear();
                                                                    yy_push_state(STRING);
                                                                }
<STRING>\"                                                      {
                                                                    yy_pop_state();
                                                                    yylval.text = new std::string(stringBuffer);
                                                                    yylloc.first_line = stringStart.first_line;
                                                                    yylloc.first_column = stringStart.first_column;
                                                                    token = publish(STRING_LITERAL);
                                                                    if (token != noToken) return token;
                                                                }
<STRING>[^\\"]+                                                 { stringBuffer.append(yytext, yyleng); }

    /* ----- интерполированные строки ----- */
<INTERPOLATION_EXPR>"}"                                         {
                                                                    if (!interpolations.back().hasHoleToken) {
                                                                        return lexerError("empty interpolation expression", yylloc);
                                                                    }
                                                                    yy_pop_state();
                                                                     interpolations.back().segmentStart = {inputLine, inputColumn, inputLine, inputColumn};

                                                                    // Закрывает только вставку, а внешние скобки сохраняют приоритет всей конкатенации
                                                                    const YYLTYPE point{yylloc.first_line, yylloc.first_column, yylloc.first_line, yylloc.first_column};
                                                                    queueToken(RPAREN, point);
                                                                    queueToken(DOT, point);
                                                                    queueToken(IDENTIFIER, point, new std::string("ToString"));
                                                                    queueToken(LPAREN, point);
                                                                    queueToken(RPAREN, yylloc);
                                                                    token = pumpTokens();

                                                                    if (token != noToken) return token;
                                                                }

\$\"                                                            {
                                                                    interpolations.push_back({{}, yylloc, {inputLine, inputColumn, inputLine, inputColumn}});
                                                                    yy_push_state(INTERPOLATED_STRING);
                                                                    queueToken(LPAREN, yylloc);
                                                                    token = pumpTokens();
                                                                    if (token != noToken) return token;
                                                                }
<INTERPOLATED_STRING>"{{"|"}}"                                  { interpolations.back().text += yytext[0]; }
<INTERPOLATED_STRING>"{"                                        {
                                                                    queueInterpolationText(yylloc);
                                                                    queueToken(OP_PLUS, yylloc);
                                                                    queueToken(LPAREN, yylloc);
                                                                    interpolations.back().hasHoleToken = false;
                                                                    yy_push_state(INTERPOLATION_EXPR);
                                                                    token = pumpTokens();
                                                                    if (token != noToken) return token;
                                                                }
<INTERPOLATED_STRING>"}"                                        { return lexerError("unmatched closing brace in interpolated string", yylloc); }
<INTERPOLATED_STRING>\"                                         {
                                                                    queueInterpolationText(yylloc);
                                                                    queueToken(RPAREN, yylloc);
                                                                    interpolations.pop_back();
                                                                    yy_pop_state();
                                                                    token = pumpTokens();
                                                                    if (token != noToken) return token;
                                                                }
<INTERPOLATED_STRING>[^\\"{}\r\n]+                              { interpolations.back().text.append(yytext, yyleng); }
<INTERPOLATED_STRING>{NEWLINE}                                  { interpolations.back().text.append(yytext, yyleng); }

    /* ----- управляющие последовательности ----- */

<INTERPOLATED_STRING>{TEXT_ESCAPE}                              { interpolations.back().text += decodeTextEscape(yytext[1]); }
<STRING,INTERPOLATED_STRING,COMMENT_STRING>\\[^\r\n]            |
<STRING,INTERPOLATED_STRING,COMMENT_STRING>\\                   {
                                                                     const std::string message = "invalid escape sequence: " + std::string(yytext, yyleng);
                                                                     return lexerError(message.c_str(), yylloc);
                                                                }

    /* ----- пробельные символы, перевод строки и конец ввода ----- */

<INITIAL,INTERPOLATION_EXPR>\t                                   { return lexerError("tab character is not permitted outside strings and comments", yylloc); }
[ \v\f]+                                                        { /* Пробельные символы в коде */ }
{NEWLINE}                                                       { token = publish(NEWLINE); if (token != noToken) return token; }
.                                                               {
                                                                     const std::string message = "Unexpected character '" + std::string(yytext, yyleng) + "'";
                                                                     return lexerError(message.c_str(), yylloc);
                                                                }
<INITIAL><<EOF>>                                                { return closeInputLayout(); }
<MULTILINE_COMMENT><<EOF>>                                      {
                                                                     yylloc = {inputLine, inputColumn, inputLine, inputColumn};
                                                                     return lexerError("'*)' expected", yylloc);
                                                                }
<STRING,COMMENT_STRING><<EOF>>                                  {
                                                                     yylloc = {stringStart.first_line, stringStart.first_column, inputLine, inputColumn};
                                                                     return lexerError("unterminated string literal", yylloc);
                                                                }
<INTERPOLATED_STRING><<EOF>>                                    {
                                                                     const YYLTYPE& opening = interpolations.back().opening;
                                                                     yylloc = {opening.first_line, opening.first_column, inputLine, inputColumn};
                                                                     return lexerError("unterminated string literal", yylloc);
                                                                }
<INTERPOLATION_EXPR><<EOF>>                                     {
                                                                     const YYLTYPE& opening = interpolations.back().opening;
                                                                     yylloc = {opening.first_line, opening.first_column, inputLine, inputColumn};
                                                                     return lexerError("unterminated interpolation expression", yylloc);
                                                                }

%%

int lexerError(const char* message, YYLTYPE location) {
    std::fprintf(stderr, "LexicalError: %s at line %d, column %d\n", message, location.first_line, location.first_column);
    scannerState = ScannerState::Failed;

    layout.clear();
    clearPendingTokens();
    interpolations.clear();
    lastWasVirtual = false;
    yylval = {};
    yylloc = location;

    return YYerror;
}

    /* ----- обработка идентификаторов, символов и текста строк ----- */

// Передаёт значение и диапазон окончательного токена вызывающей стороне
int emitToken(Token& token) {
    yylval = token.release();
    yylloc = token.location;
    lastWasVirtual = token.isVirtual;
    return token.kind;
}

// Передаёт исходный токен в layout, не вызывая сканер повторно
int publish(int kind) {
    try
    {
        // Конвертер литерала уже сообщил об ошибке; это не входной токен для layout
        if (kind == YYerror) return YYerror;
        layout.accept(adoptToken(kind, yylval, yylloc));

        Token result;
        if (layout.pop(result)) {
            return emitToken(result);
        }

        return noToken;
    }
    catch (const std::exception& error)
    {
        return lexerError(error.what(), yylloc);
    }
}

// Сначала выдаём layout, затем передаём ему очередные части интерполяции
int pumpTokens() {
    try
    {
        Token result;
        while (!layout.pop(result)) {
            if (tokens.empty()) {
                return noToken;
            }

            Token next = takeToken(tokens.front());
            tokens.pop();
            layout.accept(std::move(next));
        }

        return emitToken(result);
    }
    catch (const std::exception& error)
    {
        return lexerError(error.what(), yylloc);
    }
}

int closeInputLayout() {
    try
    {
        layout.finish({inputLine, inputColumn, inputLine, inputColumn});
        scannerState = ScannerState::ClosingLayout;
        const int token = pumpTokens();
        return token != noToken ? token : finishScanner();
    }
    catch (const std::exception& error)
    {
        return lexerError(error.what(), yylloc);
    }
}

int finishScanner() {
    scannerState = ScannerState::Exhausted;

    yylval = {};
    yylloc = layout.endLocation();
    lastWasVirtual = false;

    return 0;
}

// Помещает токен в очередь с передачей ей владения текстом
void queueToken(int kind, const YYLTYPE& location, std::string* text) {
    Token token{kind, {}, location, true};

    if (kind == IDENTIFIER) {
        token.semanticValue.id = text;
    } else {
        token.semanticValue.text = text;
    }

    tokens.push(takeToken(token));
}

void queueInterpolationText(const YYLTYPE& end) {
    InterpolationFrame& part = interpolations.back();

    // Пустой первый сегмент нужен для $"" и для строки, которая начинается со вставки
    if (part.hasOperand && part.text.empty()) {
        return;
    }

    YYLTYPE segment = part.segmentStart;
    segment.last_line = end.first_line;
    segment.last_column = end.first_column;

    if (part.hasOperand) {
        queueToken(OP_PLUS, segment);
    }
    queueToken(STRING_LITERAL, segment, new std::string(std::move(part.text)));
    part.text.clear();
    part.hasOperand = true;
}

void clearPendingTokens() {
    while (!tokens.empty()) {
        destroyToken(tokens.front());
        tokens.pop();
    }
}

// Отмечает значимое содержимое вставки, чтобы отклонять пустые вставки; синтаксис проверяет парсер
void markInterpolationContent(int state, const char* text, int length) {
    if (state != INTERPOLATION_EXPR) {
        return;
    }

    // Учитываем только токены исходного текста, исключая содержимое комментариев и синтетические токены из очереди
    if (strchr(" \t\v\f\r\n", text[0]) != nullptr || (length >= 2 && ((text[0] == '/' && text[1] == '/') || (text[0] == '(' && text[1] == '*'))) || text[0] == '}') {
        return;
    }

    interpolations.back().hasHoleToken = true;
}

// Обновляет диапазон с учётом CRLF или указывает на первый байт вне ASCII
bool advanceLocation(const char* text, int length) {
    yylval = YYSTYPE{};
    yylloc = {inputLine, inputColumn, inputLine, inputColumn};

    // Правила лексера сохраняют пару CRLF в пределах одной лексемы
    for (int i = 0; i < length; ++i) {
        const unsigned char byte = text[i];
        if (byte >= 0x80) {
            yylloc = {inputLine, inputColumn, inputLine, inputColumn + 1};
            return false;
        }

        if (byte == '\r') {
            ++inputLine;
            inputColumn = 1;
        } else if (byte == '\n') {
            if (i == 0 || text[i - 1] != '\r') ++inputLine;
            inputColumn = 1;
        } else {
            ++inputColumn;
        }
    }

    yylloc.last_line = inputLine;
    yylloc.last_column = inputColumn;
    return true;
}

// Освобождает непрочитанные токены и сбрасывает layout, режимы и позиции сканера
// Не удаляет последнее выданное значение и буфер Flex вызывающей стороны
// Вызывать перед новым сканированием, включая повторный запуск после ошибки
void resetLexer() {
    layout.clear();
    clearPendingTokens();
    interpolations.clear();
    yy_start_stack_ptr = 0;

    BEGIN(INITIAL);
    inputLine = inputColumn = 1;
    stringStart = yylloc = YYLTYPE{1, 1, 1, 1};

    scannerState = ScannerState::Reading;
    lastWasVirtual = false;
    // Вызывающая сторона владеет ранее возвращённым семантическим значением
    yylval = YYSTYPE{};
}

bool lexerIsExhausted() { return scannerState == ScannerState::Exhausted; }
bool lexerIsFailed() { return scannerState == ScannerState::Failed; }
Layout& lexerLayoutForTests() { return layout; }

Token takeLexerToken(int kind) {
    return adoptToken(kind, yylval, yylloc, lastWasVirtual);
}

char decodeTextEscape(char code) {
    switch (code) {
    case 'n': return '\n';
    case 't': return '\t';
    case 'r': return '\r';
    default: return code;
    }
}

int parseCharacterLiteral(const std::string& text) {
    if (text.size() != 1) {
        return lexerError("character literal must contain one ASCII character", yylloc);
    }

    yylval.character = text[0];

    return CHAR_LITERAL;
}

    /* ----- преобразование чисел ----- */

void stripUnderscores(const char* src, char* out, size_t cap) {
    if (cap == 0) {
        return;
    }

    size_t written = 0;
    for (size_t i = 0; src[i] != '\0' && written + 1 < cap; ++i) {
        if (src[i] != '_') {
            out[written++] = src[i];
        }
    }

    out[written] = '\0';
}

// Все целые имеют тип int, даже при явном суффиксе l
int convertInteger(const char* src, int base) {
    std::vector<char> buf(strlen(src) + 1);
    stripUnderscores(src, buf.data(), buf.size());
    std::string text(buf.data());

    if (text.back() == 'l') {
        text.pop_back();
    }

    const char* digits = text.c_str() + (base == 10 ? 0 : 2);
    char* end = nullptr;
    errno = 0;
    const unsigned long long magnitude = strtoull(digits, &end, base);
    constexpr unsigned long long maxInt = (std::numeric_limits<std::int32_t>::max)();

    if (errno == ERANGE) {
        return lexerError("integer literal is outside the int32 range", yylloc);
    }
    if (end == digits || *end != '\0') {
        const std::string message = "invalid numeric literal: " + std::string(src);
        return lexerError(message.c_str(), yylloc);
    }

    if (base == 10 && magnitude == maxInt + 1) {
        IntLiteral literal;
        literal.requiresUnaryMinus = true;
        yylval.integer = new IntLiteral(literal);
        return INT_LITERAL;
    }
    if (magnitude > (base == 10 ? maxInt : 0xffffffffULL)) {
        return lexerError("integer literal is outside the int32 range", yylloc);
    }

    // В недесятичных литералах старший бит 32-битной записи задаёт знак
    long long signedValue = static_cast<long long>(magnitude);
    if (magnitude > maxInt) {
        signedValue -= 0x100000000LL;
    }

    IntLiteral literal;
    literal.value = static_cast<std::int32_t>(signedValue);
    yylval.integer = new IntLiteral(literal);

    return INT_LITERAL;
}

// Единственный вещественный тип — float (double)
int convertToFloat(const char* src) {
    std::vector<char> buf(strlen(src) + 1);
    stripUnderscores(src, buf.data(), buf.size());

    FloatLiteral value;

    const char* end = buf.data() + strlen(buf.data());
    const std::from_chars_result result = std::from_chars(buf.data(), end, value.doubleValue, std::chars_format::general);

    if (result.ec == std::errc::result_out_of_range) {
        const std::string message = "floating-point value out of range: " + std::string(src);
        return lexerError(message.c_str(), yylloc);
    }
    if (result.ec != std::errc{} || result.ptr != end) {
        const std::string message = "invalid numeric literal: " + std::string(src);
        return lexerError(message.c_str(), yylloc);
    }

    yylval.floating = new FloatLiteral(value);
    return FLOAT64_LITERAL;
}
