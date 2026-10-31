%option stack
%option noyywrap
%option never-interactive
%option nounistd
%option yylineno

%x MULTILINE_COMMENT
%x COMMENT_STRING
%x STRING
%x INTERPOLATED_STRING
%s INTERPOLATION_EXPR

DIGIT           [0-9]
HEX_DIGIT       [0-9A-Fa-f]
DECIMAL_DIGITS  {DIGIT}(_?{DIGIT})*
HEX_DIGITS      {HEX_DIGIT}(_?{HEX_DIGIT})*
OCT_DIGITS      [0-7](_?[0-7])*
BIN_DIGITS      [01](_?[01])*
EXPONENT        [eE][+-]?{DECIMAL_DIGITS}
INTEGER_SUFFIX  (uy|us|ul|uL|UL|un|y|s|l|u|n|L|I)
INTEGER         (0[xX]{HEX_DIGITS}|0[oO]{OCT_DIGITS}|0[bB]{BIN_DIGITS}|{DECIMAL_DIGITS}){INTEGER_SUFFIX}?
REAL            ({DECIMAL_DIGITS}"."{DECIMAL_DIGITS}?{EXPONENT}?|{DECIMAL_DIGITS}{EXPONENT})
REAL_BODY       ({DECIMAL_DIGITS}"."{DECIMAL_DIGITS}{EXPONENT}?|{DECIMAL_DIGITS}"."?{EXPONENT})
ID              [A-Za-z_][A-Za-z0-9_']*
ESCAPE          \\[ntv\\\"']
TEXT_ESCAPE     \\([ntvbrfa\\\"']|x{HEX_DIGIT}{2}|u{HEX_DIGIT}{4}|U{HEX_DIGIT}{8}|[0-9]{3})
NEWLINE         (\r\n|\r|\n)

%{
    #include <cstdint>
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <errno.h>
    #include <string>
    #include <stdexcept>
    #include <vector>
    #include <queue>
    #include <utility>
    #include <charconv>
    #include <exception>

    #include "Token.h"
    #include "Literals.h"
    #include "lexer.hpp"

    #include "../parser/grammar.tab.h"

    std::queue<Token> tokens;
    std::vector<int> braceStack;
    std::vector<bool> interpolationHasExpression;
    struct InterpolationText {
        std::string text;
        YYLTYPE opening{1, 1, 1, 1};
    };
    std::vector<InterpolationText> interpolationText;
    std::vector<YYLTYPE> interpolationStarts;
    YYLTYPE stringStart{1, 1, 1, 1};
    int inputLine = 1, inputColumn = 1;
    ScannerLifecycle scannerState = ScannerLifecycle::Reading;
    bool diagnosticRead = false, lastWasVirtual = false;
    void (*errorHandler)(const char*) = nullptr;
    std::exception_ptr lastError;
    const int noToken = -1;

    #define YY_USER_ACTION advance_location(yytext, yyleng); mark_interpolation_content(YY_START, yytext, yyleng);
    #define LEX_ACTION(...) do { int actionResult; try { actionResult = [&]() -> int { __VA_ARGS__; return noToken; }(); } catch (...) { return lexer_error(); } if (actionResult != noToken) return actionResult; } while (false)
    #define EMIT(code) LEX_ACTION(const int result = publish(code); if (result != noToken) return result)
    #define DRAIN_TOKENS() LEX_ACTION(const int result = pump_tokens(); if (result != noToken) return result)
    #define LEX_FAIL(...) LEX_ACTION(throw std::runtime_error(__VA_ARGS__))

    /* ----- прототипы функций ----- */

    int emit_token(Token& token);
    int publish(int kind);
    int pump_tokens();
    void advance_location(const char* text, int length);
    void mark_interpolation_content(int state, const char* text, int length);
    void queue_token(int kind, const YYLTYPE& location, std::string* text = nullptr);
    void strip_underscores(const char* src, char* out, size_t cap);
    int convert_to_decimal(const char* src, int base);
    int convert_to_float(const char* src);
    void parse_string_escape(std::string& buf, char c);
    int parse_character_literal(const char* text, int length);
    int type_parameter_prefix(const char* text, int length);
    void decode_text_escape(std::string& buf, const char* text, int length);
    int finish_plain_string(std::string value, int kind);
    void clear_pending_tokens();
    int lexer_error();

%}

%%

%{
    // Правила STRING читают строку целиком до возврата из yylex
    std::string stringBuffer;
    if (scannerState == ScannerLifecycle::Failed || scannerState == ScannerLifecycle::Exhausted) {
        yylval = {};
        return 0;
    }
    try {
        DRAIN_TOKENS();
        if (scannerState == ScannerLifecycle::ClosingLayout) {
            scannerState = ScannerLifecycle::Exhausted;
            yylval = {};
            yylloc = layout_end_location();
            lastWasVirtual = false;
            return 0;
        }
        // Предпросмотр мог выдать токен с более ранней строки.
        // Перед продолжением Flex восстанавливаем фактическую позицию чтения.
        yylineno = inputLine;
    } catch (...) {
        return lexer_error();
    }
%}

    /* ----- ключевые слова ----- */

abstract                                                        { EMIT(KW_ABSTRACT); }
and                                                             { EMIT(KW_AND); }
as                                                              { EMIT(KW_AS); }
assert                                                          { EMIT(KW_ASSERT); }
base                                                            { EMIT(KW_BASE); }
begin                                                           { EMIT(KW_BEGIN); }
class                                                           { EMIT(KW_CLASS); }
default                                                         { EMIT(KW_DEFAULT); }
delegate                                                        { EMIT(KW_DELEGATE); }
do                                                              { EMIT(KW_DO); }
done                                                            { EMIT(KW_DONE); }
downcast                                                        { EMIT(KW_DOWNCAST); }
downto                                                          { EMIT(KW_DOWNTO); }
elif                                                            { EMIT(KW_ELIF); }
else                                                            { EMIT(KW_ELSE); }
end                                                             { EMIT(KW_END); }
exception                                                       { EMIT(KW_EXCEPTION); }
extern                                                          { EMIT(KW_EXTERN); }
finally                                                         { EMIT(KW_FINALLY); }
fixed                                                           { EMIT(KW_FIXED); }
for                                                             { EMIT(KW_FOR); }
fun                                                             { EMIT(KW_FUN); }
function                                                        { EMIT(KW_FUNCTION); }
global                                                          { EMIT(KW_GLOBAL); }
if                                                              { EMIT(KW_IF); }
in                                                              { EMIT(KW_IN); }
inherit                                                         { EMIT(KW_INHERIT); }
inline                                                          { EMIT(KW_INLINE); }
interface                                                       { EMIT(KW_INTERFACE); }
internal                                                        { EMIT(KW_INTERNAL); }
lazy                                                            { EMIT(KW_LAZY); }
let                                                             { EMIT(KW_LET); }
match                                                           { EMIT(KW_MATCH); }
member                                                          { EMIT(KW_MEMBER); }
module                                                          { EMIT(KW_MODULE); }
mutable                                                         { EMIT(KW_MUTABLE); }
namespace                                                       { EMIT(KW_NAMESPACE); }
new                                                             { EMIT(KW_NEW); }
null                                                            { EMIT(KW_NULL); }
of                                                              { EMIT(KW_OF); }
open                                                            { EMIT(KW_OPEN); }
or                                                              { EMIT(KW_OR); }
override                                                        { EMIT(KW_OVERRIDE); }
private                                                         { EMIT(KW_PRIVATE); }
public                                                          { EMIT(KW_PUBLIC); }
rec                                                             { EMIT(KW_REC); }
return                                                          { EMIT(KW_RETURN); }
"return!"                                                       { EMIT(KW_RETURN_BANG); }
select                                                          { EMIT(KW_SELECT); }
static                                                          { EMIT(KW_STATIC); }
struct                                                          { EMIT(KW_STRUCT); }
then                                                            { EMIT(KW_THEN); }
to                                                              { EMIT(KW_TO); }
try                                                             { EMIT(KW_TRY); }
type                                                            { EMIT(KW_TYPE); }
upcast                                                          { EMIT(KW_UPCAST); }
use                                                             { EMIT(KW_USE); }
"use!"                                                          { EMIT(KW_USE_BANG); }
val                                                             { EMIT(KW_VAL); }
void                                                            { EMIT(KW_VOID); }
when                                                            { EMIT(KW_WHEN); }
while                                                           { EMIT(KW_WHILE); }
with                                                            { EMIT(KW_WITH); }
yield                                                           { EMIT(KW_YIELD); }
"yield!"                                                        { EMIT(KW_YIELD_BANG); }

true                                                            { EMIT(BOOL_TRUE); }
false                                                           { EMIT(BOOL_FALSE); }

    /* ----- идентификаторы ----- */

"_"                                                             { EMIT(WILDCARD); }
{ID}                                                            {
                                                                    LEX_ACTION(yylval.Id = new std::string(yytext, yyleng); EMIT(IDENTIFIER));
                                                                }

    /* ----- операторы ----- */

"+"                                                             { EMIT(OP_PLUS); }
"-"                                                             { EMIT(OP_MINUS); }
"*"                                                             { EMIT(OP_MUL); }
"/"                                                             { EMIT(OP_DIV); }
"%"                                                             { EMIT(OP_MOD); }
"="                                                             { EMIT(OP_EQUAL_OR_EQUALS_SIGN); }
"<>"                                                            { EMIT(OP_NOT_EQUAL); }
"<"                                                             { EMIT(OP_LT); }
"<="                                                            { EMIT(OP_LE); }
">"                                                             { EMIT(OP_GT); }
">="                                                            { EMIT(OP_GE); }
"<-"                                                            { EMIT(OP_ASSIGN); }
"&&"                                                            { EMIT(OP_BOOL_AND); }
"||"                                                            { EMIT(OP_BOOL_OR); }
"::"                                                            { EMIT(OP_CONS); }

    /* ----- синтаксические знаки ----- */

"->"                                                            { EMIT(ARROW); }
"."                                                             { EMIT(DOT); }
".."                                                            { EMIT(RANGE); }
":"                                                             { EMIT(COLON); }
"("                                                             { EMIT(LPAREN); }
")"                                                             { EMIT(RPAREN); }
"["                                                             { EMIT(LBRACKET); }
"]"                                                             { EMIT(RBRACKET); }
"[|"                                                            { EMIT(ARRAY_START); }
"|]"                                                            { EMIT(ARRAY_END); }
<INITIAL>"{"                                                    { EMIT(LBRACE); }
<INITIAL>"}"                                                    { EMIT(RBRACE); }
","                                                             { EMIT(COMMA); }
";"                                                             { EMIT(SEMICOLON); }
"|"                                                             { EMIT(BAR); }

    /* ----- числа ----- */

    /* Первая точка диапазона не входит в вещественный литерал */
{DECIMAL_DIGITS}/".."                                           { EMIT(convert_to_decimal(yytext, 10)); }
({REAL}|{DECIMAL_DIGITS})[fFmM]                                 { EMIT(convert_to_float(yytext)); }
{REAL}                                                          { EMIT(convert_to_float(yytext)); }
{INTEGER}                                                       {
                                                                    int base = 10;
                                                                    if (yytext[0] == '0') {
                                                                        switch (yytext[1]) {
                                                                            case 'x': case 'X': base = 16; break;
                                                                            case 'o': case 'O': base = 8; break;
                                                                            case 'b': case 'B': base = 2; break;
                                                                        }
                                                                    }
                                                                    EMIT(convert_to_decimal(yytext, base));
                                                                }
{REAL_BODY}[fFmM]?[A-Za-z_'][A-Za-z0-9_']*                      |
{DECIMAL_DIGITS}"."_[A-Za-z0-9_']*                              |
{DECIMAL_DIGITS}("."{DECIMAL_DIGITS}?)?[eE][+-][A-Za-z0-9_']*   |
[0-9][A-Za-z0-9_']*                                             { LEX_FAIL("invalid numeric literal: " + std::string(yytext, yyleng) + " at line " + std::to_string(yylloc.first_line)); }

    /* Точка перед именем члена относится к DOT, а не к REAL */
    /* Предпросмотр фиксированной длины позволяет обойтись без REJECT; длинные имена членов имеют приоритет перед суффиксами вроде 1.f */
{DECIMAL_DIGITS}/"."[fFmM][A-Za-z0-9_']                         { EMIT(convert_to_decimal(yytext, 10)); }
{DECIMAL_DIGITS}/"."[A-Za-z]                                    { EMIT(convert_to_decimal(yytext, 10)); }

    /* ----- символьные литералы ----- */

\'({TEXT_ESCAPE}|[^\\'\r\n])*\'                                 {
                                                                    LEX_ACTION(
                                                                    const int prefix = type_parameter_prefix(yytext, yyleng);
                                                                    if (prefix > 0 && prefix < yyleng - 1) {
                                                                        // Два 'T на одной строке не образуют один
                                                                        // символьный литерал. Возвращаем лишнее Flex.
                                                                        yyless(prefix);
                                                                        inputLine = yylloc.first_line;
                                                                        inputColumn = yylloc.first_column + prefix;
                                                                        yylineno = inputLine;
                                                                        yylloc.last_line = inputLine;
                                                                        yylloc.last_column = inputColumn;
                                                                        yylval.Id = new std::string(yytext, yyleng);
                                                                        EMIT(TYPE_PARAMETER);
                                                                    } else {
                                                                        EMIT(parse_character_literal(yytext, yyleng));
                                                                    }
                                                                    );
                                                                }
    /* 'T — типовая переменная §15.3. Закрытый 'a' длиннее этого шаблона
       и по-прежнему распознаётся предыдущим правилом символьного литерала. */
\'[A-Za-z_][A-Za-z0-9_]*                                        {
                                                                    LEX_ACTION(yylval.Id = new std::string(yytext, yyleng); EMIT(TYPE_PARAMETER));
                                                                }
\'                                                              { LEX_FAIL("invalid or unterminated character literal at line " + std::to_string(yylineno)); }

    /* ----- комментарии ----- */

"//"[^\r\n]*                                                    { /* Пропускаем комментарий, оставляя перевод строки для отдельного правила */ }
"(*"                                                            { LEX_ACTION(yy_push_state(MULTILINE_COMMENT)); }
<MULTILINE_COMMENT>"(*"                                         { LEX_ACTION(yy_push_state(MULTILINE_COMMENT)); }
<MULTILINE_COMMENT>"*)"                                         { yy_pop_state(); }
<MULTILINE_COMMENT>\'({ESCAPE}|[^\\'\r\n])\'                    { /* Символьные литералы могут содержать двойную кавычку */ }
<MULTILINE_COMMENT>\'                                           { /* Апостроф вне символьного литерала считается текстом комментария */ }
<MULTILINE_COMMENT>[^(*"'\r\n]+                                 { /* Содержимое комментария */ }
<MULTILINE_COMMENT>[(*]                                         { /* Содержимое комментария */ }
<MULTILINE_COMMENT>{NEWLINE}                                    {
                                                                    EMIT(NEWLINE);
                                                                }

    /* ----- обычные строки ----- */

@\"([^\"]|\"\")*\"B?                                            {
                                                                    LEX_ACTION(
                                                                    const bool bytes = yytext[yyleng - 1] == 'B';
                                                                    const int end = yyleng - (bytes ? 2 : 1);
                                                                    std::string value;
                                                                    for (int i = 2; i < end; ++i) {
                                                                        value += yytext[i];
                                                                        if (yytext[i] == '"' && i + 1 < end && yytext[i + 1] == '"') ++i;
                                                                    }
                                                                    stringStart = yylloc;
                                                                    EMIT(finish_plain_string(value, bytes ? BYTE_STRING_LITERAL : STRING_LITERAL));
                                                                    );
                                                                }
\"\"\"([^\"]|\"[^\"]|\"\"[^\"])*\"\"\"                          {
                                                                    stringStart = yylloc;
                                                                    EMIT(finish_plain_string(std::string(yytext + 3, yyleng - 6), STRING_LITERAL));
                                                                }
\"\"\"([^\"]|\"[^\"]|\"\"[^\"])*\"{0,2}                         { LEX_FAIL("unterminated triple-quoted string at line " + std::to_string(yylloc.first_line)); }
@\"([^\"]|\"\")*                                                { LEX_FAIL("unterminated verbatim string at line " + std::to_string(yylloc.first_line)); }
<STRING>{TEXT_ESCAPE}                                           { LEX_ACTION(decode_text_escape(stringBuffer, yytext, yyleng)); }
<STRING>\"B                                                     {
                                                                    yy_pop_state();
                                                                    EMIT(finish_plain_string(stringBuffer, BYTE_STRING_LITERAL));
                                                                }

    /* Разделители комментариев внутри строк не меняют глубину вложенности */
<MULTILINE_COMMENT>\"                                           { LEX_ACTION(stringStart = yylloc; yy_push_state(COMMENT_STRING)); }
<COMMENT_STRING>\"                                              { yy_pop_state(); }
<COMMENT_STRING>[^\\"\r\n]+                                     { /* Текст комментария в кавычках не порождает строковый токен */ }
<COMMENT_STRING>{NEWLINE}                                       { EMIT(NEWLINE); }
<COMMENT_STRING>\\{NEWLINE}                                     { EMIT(NEWLINE); }
<COMMENT_STRING>{ESCAPE}                                        { /* Экранированные кавычки не закрывают строковый сегмент */ }

<INITIAL,INTERPOLATION_EXPR>\"                                  {
                                                                    LEX_ACTION(
                                                                    stringStart = yylloc;
                                                                    stringBuffer.clear();
                                                                    yy_push_state(STRING);
                                                                    );
                                                                }
<STRING>\"                                                      {
                                                                    LEX_ACTION(
                                                                    yy_pop_state();
                                                                    yylval.text = new std::string(stringBuffer);
                                                                    yylloc.first_line = stringStart.first_line;
                                                                    yylloc.first_column = stringStart.first_column;
                                                                    EMIT(STRING_LITERAL);
                                                                    );
                                                                }
<STRING>[^\\"]+                                                 { LEX_ACTION(stringBuffer.append(yytext, yyleng)); }

    /* ----- интерполированные строки ----- */
<INTERPOLATION_EXPR>"{"                                         {
                                                                    ++braceStack.back();
                                                                    EMIT(LBRACE);
                                                                }
<INTERPOLATION_EXPR>"}"                                         {
                                                                    LEX_ACTION(
                                                                    if (braceStack.back() == 0) {
                                                                        if (!interpolationHasExpression.back())
                                                                            throw std::runtime_error("empty interpolation expression at line " + std::to_string(yylloc.first_line));
                                                                        interpolationHasExpression.pop_back();
                                                                        braceStack.pop_back();
                                                                        yy_pop_state();
                                                                        const YYLTYPE anchor{yylloc.first_line, yylloc.first_column,
                                                                                            yylloc.first_line, yylloc.first_column};
                                                                        queue_token(RPAREN, anchor);
                                                                        queue_token(DOT, anchor);
                                                                        queue_token(IDENTIFIER, anchor, new std::string("ToString"));
                                                                        queue_token(LPAREN, anchor);
                                                                        queue_token(RPAREN, anchor);
                                                                        queue_token(OP_PLUS, anchor);
                                                                        interpolationStarts.back() = {inputLine, inputColumn, inputLine, inputColumn};
                                                                        DRAIN_TOKENS();
                                                                    } else {
                                                                        --braceStack.back();
                                                                        EMIT(RBRACE);
                                                                    }
                                                                    );
                                                                }

\$\"                                                            {
                                                                    LEX_ACTION(
                                                                    interpolationStarts.push_back(yylloc);
                                                                    interpolationText.push_back({{}, yylloc});
                                                                    yy_push_state(INTERPOLATED_STRING);
                                                                    yylloc.last_line = yylloc.first_line;
                                                                    yylloc.last_column = yylloc.first_column;
                                                                    EMIT(LPAREN);
                                                                    );
                                                                }
<INTERPOLATED_STRING>"{{"|"}}"                                  { LEX_ACTION(interpolationText.back().text += yytext[0]); }
<INTERPOLATED_STRING>"{"                                        {
                                                                    LEX_ACTION(
                                                                    const YYLTYPE anchor{yylloc.first_line, yylloc.first_column,
                                                                                        yylloc.first_line, yylloc.first_column};
                                                                    YYLTYPE segment = interpolationStarts.back();
                                                                    segment.last_line = anchor.first_line;
                                                                    segment.last_column = anchor.first_column;
                                                                    queue_token(STRING_LITERAL, segment, new std::string(interpolationText.back().text));
                                                                    interpolationText.back().text.clear();
                                                                    queue_token(OP_PLUS, anchor);
                                                                    queue_token(LPAREN, anchor);
                                                                    braceStack.push_back(0);
                                                                    interpolationHasExpression.push_back(false);
                                                                    yy_push_state(INTERPOLATION_EXPR);
                                                                    DRAIN_TOKENS();
                                                                    );
                                                                }
<INTERPOLATED_STRING>"}"                                        { LEX_FAIL("unmatched closing brace in interpolated string at line " + std::to_string(yylineno)); }
<INTERPOLATED_STRING>\"                                         {
                                                                    LEX_ACTION(
                                                                    const YYLTYPE anchor{yylloc.first_line, yylloc.first_column,
                                                                                        yylloc.first_line, yylloc.first_column};
                                                                    YYLTYPE segment = interpolationStarts.back();
                                                                    segment.last_line = anchor.first_line;
                                                                    segment.last_column = anchor.first_column;
                                                                    queue_token(STRING_LITERAL, segment, new std::string(interpolationText.back().text));
                                                                    queue_token(RPAREN, anchor);
                                                                    interpolationStarts.pop_back();
                                                                    interpolationText.pop_back();
                                                                    yy_pop_state();
                                                                    DRAIN_TOKENS();
                                                                    );
                                                                }
<INTERPOLATED_STRING>[^\\"{}\r\n]+                              { LEX_ACTION(interpolationText.back().text.append(yytext, yyleng)); }
<INTERPOLATED_STRING>{NEWLINE}                                  { LEX_ACTION(interpolationText.back().text.append(yytext, yyleng)); }

    /* ----- управляющие последовательности ----- */

<STRING,INTERPOLATED_STRING>\\{NEWLINE}[ \t]*                   {
                                                                }
<INTERPOLATED_STRING>{ESCAPE}                                   { LEX_ACTION(parse_string_escape(interpolationText.back().text, yytext[1])); }
<STRING,INTERPOLATED_STRING,COMMENT_STRING>\\[^\r\n]            |
<STRING,INTERPOLATED_STRING,COMMENT_STRING>\\                   { LEX_FAIL("invalid escape sequence: " + std::string(yytext, yyleng) + " at line " + std::to_string(yylineno)); }

    /* ----- пробельные символы, перевод строки и конец ввода ----- */

<INITIAL>[ \v\f]*\t[ \t\v\f]*                                   { LEX_FAIL("tab character is not permitted outside strings and comments at line " + std::to_string(yylloc.first_line)); }
[ \t\v\f]+                                                      { /* Пробельные символы; согласованные правила интерполяции сохранены */ }
{NEWLINE}                                                       {
                                                                    EMIT(NEWLINE);
                                                                }
.                                                               { LEX_FAIL("Unexpected character '" + std::string(yytext, yyleng) + "' at line " + std::to_string(yylineno)); }
<INITIAL><<EOF>>                                                %{
                                                                    LEX_ACTION(
                                                                    const YYLTYPE end{inputLine, inputColumn, inputLine, inputColumn};
                                                                    layout_finish(end);
                                                                    scannerState = ScannerLifecycle::ClosingLayout;
                                                                    DRAIN_TOKENS();
                                                                    yylval = YYSTYPE{};
                                                                    yylloc = layout_end_location();
                                                                    lastWasVirtual = false;
                                                                    scannerState = ScannerLifecycle::Exhausted;
                                                                    return 0;
                                                                    );
                                                                %}
<MULTILINE_COMMENT><<EOF>>                                      %{
                                                                    LEX_ACTION(
                                                                    yylloc = {inputLine, inputColumn, inputLine, inputColumn};
                                                                    throw std::runtime_error("'*)' expected at line " + std::to_string(yylineno));
                                                                    );
                                                                %}
<STRING,COMMENT_STRING><<EOF>>                                  %{
                                                                    LEX_ACTION(
                                                                    yylloc = {stringStart.first_line, stringStart.first_column, inputLine, inputColumn};
                                                                    throw std::runtime_error("unterminated string literal at line " + std::to_string(yylineno));
                                                                    );
                                                                %}
<INTERPOLATED_STRING><<EOF>>                                    %{
                                                                    LEX_ACTION(
                                                                    const YYLTYPE& opening = interpolationText.back().opening;
                                                                    yylloc = {opening.first_line, opening.first_column, inputLine, inputColumn};
                                                                    throw std::runtime_error("unterminated string literal at line " + std::to_string(yylineno));
                                                                    );
                                                                %}
<INTERPOLATION_EXPR><<EOF>>                                     %{
                                                                    LEX_ACTION(
                                                                    const YYLTYPE& opening = interpolationText.back().opening;
                                                                    yylloc = {opening.first_line, opening.first_column, inputLine, inputColumn};
                                                                    throw std::runtime_error("unterminated interpolation expression at line " + std::to_string(yylineno));
                                                                    );
                                                                %}

%%

int lexer_error()
{
    scannerState = ScannerLifecycle::Failed;
    lastError = std::current_exception();
    reset_layout();
    clear_pending_tokens();
    yylval = {};
    try {
        throw;
    } catch (const std::exception& error) {
        (void)error;
        if (!diagnosticRead && errorHandler) {
            errorHandler(error.what());
            return YYerror;
        }
        throw;
    }
}

    /* ----- обработка идентификаторов, символов и текста строк ----- */

// Передаёт значение и диапазон окончательного токена вызывающей стороне
int emit_token(Token& token)
{
    yylval = token.release();
    yylloc = token.location;
    lastWasVirtual = token.is_virtual;
    yylineno = yylloc.first_line;
    return token.kind;
}

// Передаёт исходный токен в layout, не вызывая сканер повторно
int publish(int kind)
{
    Token token = Token::adopt(kind, yylval, yylloc);
    layout_accept(Token::take(token));
    Token result;
    if (layout_pop(result)) return emit_token(result);
    return noToken;
}

// Сначала выдаём layout, затем подаём ему развёрнутую интерполяцию
int pump_tokens()
{
    for (;;) {
        Token result;
        if (layout_pop(result)) return emit_token(result);
        if (tokens.empty()) return noToken;
        Token token = Token::take(tokens.front());
        tokens.pop();
        layout_accept(Token::take(token));
    }
}

// Помещает токен в очередь с передачей ей владения текстом
void queue_token(int kind, const YYLTYPE& location, std::string* text)
{
    Token token{kind, {}, location};
    if (kind == IDENTIFIER) token.semantic_value.Id = text;
    else token.semantic_value.text = text;
    try {
        tokens.push(Token::take(token));
    } catch (...) {
        throw;
    }
}

void clear_pending_tokens()
{
    while (!tokens.empty()) {
        destroy_token(tokens.front());
        tokens.pop();
    }
}

// Отмечает значимое содержимое вставки, чтобы отклонять пустые вставки; синтаксис проверяет парсер
// Правила не сопоставляют пустые лексемы; в INTERPOLATION_EXPR оба стека непусты
void mark_interpolation_content(int state, const char* text, int length)
{
    if (state != INTERPOLATION_EXPR) return;
    // Учитываем только токены исходного текста, исключая содержимое комментариев и синтетические токены из очереди
    if (strchr(" \t\v\f\r\n", text[0]) != nullptr ||
        (length >= 2 && ((text[0] == '/' && text[1] == '/') ||
                         (text[0] == '(' && text[1] == '*'))) ||
        (text[0] == '}' && braceStack.back() == 0)) return;
    interpolationHasExpression.back() = true;
}

// Обновляет диапазон лексемы и счётчики входа с учётом CRLF
void advance_location(const char* text, int length)
{
    yylval = YYSTYPE{};
    yylloc = {inputLine, inputColumn, inputLine, inputColumn};
    // Правила лексера сохраняют пару CRLF в пределах одной лексемы
    for (int i = 0; i < length; ++i) {
        if (text[i] == '\r') {
            ++inputLine;
            inputColumn = 1;
        } else if (text[i] == '\n') {
            if (i == 0 || text[i - 1] != '\r') ++inputLine;
            inputColumn = 1;
        } else {
            ++inputColumn;
        }
    }
    yylineno = inputLine;
    yylloc.last_line = inputLine;
    yylloc.last_column = inputColumn;
}

// Освобождает непрочитанные токены и сбрасывает layout, режимы и позиции сканера
// Не удаляет последнее выданное значение и буфер Flex вызывающей стороны
// Вызывать перед новым сканированием, включая повторный запуск после ошибки
void reset_lexer()
{
    reset_layout();
    clear_pending_tokens();
    braceStack.clear();
    interpolationHasExpression.clear();
    interpolationText.clear();
    interpolationStarts.clear();
    yy_start_stack_ptr = 0;
    BEGIN(INITIAL);
    inputLine = inputColumn = yylineno = 1;
    stringStart = yylloc = YYLTYPE{1, 1, 1, 1};
    scannerState = ScannerLifecycle::Reading;
    diagnosticRead = lastWasVirtual = false;
    lastError = nullptr;
    // Вызывающая сторона владеет ранее возвращённым семантическим значением
    yylval = YYSTYPE{};
}

ScannerLifecycle lexer_lifecycle() { return scannerState; }
void set_lexer_error_handler(void (*handler)(const char*)) { errorHandler = handler; }
const char* lexer_error_message() {
    if (!lastError) return nullptr;
    try { std::rethrow_exception(lastError); }
    catch (const std::exception& error) { return error.what(); }
    catch (...) { return "unknown lexer failure"; }
}

bool next_layout_token(Token& token)
{
    const bool savedDiagnosticRead = diagnosticRead;
    diagnosticRead = true;
    try {
        const int kind = yylex();
        token = Token::adopt(kind, yylval, yylloc, lastWasVirtual);
        diagnosticRead = savedDiagnosticRead;
        return kind != 0;
    } catch (...) {
        diagnosticRead = savedDiagnosticRead;
        throw;
    }
}

// Обычные литералы используют отдельный декодер
// Интерполяция сохраняет согласованные правила и реализацию parse_string_escape
void decode_text_escape(std::string& buf, const char* text, int length)
{
    if (length == 2) {
        switch (text[1]) {
        case 'b': buf += '\b'; return;
        case 'r': buf += '\r'; return;
        case 'f': buf += '\f'; return;
        case 'a': buf += '\a'; return;
        default: parse_string_escape(buf, text[1]); return;
        }
    }
    unsigned value = 0;
    const bool decimal = text[1] >= '0' && text[1] <= '9';
    for (int i = decimal ? 1 : 2; i < length; ++i) {
        const char c = text[i];
        const unsigned digit = c >= '0' && c <= '9' ? c - '0' :
            c >= 'a' && c <= 'f' ? c - 'a' + 10 : c - 'A' + 10;
        value = value * (decimal ? 10 : 16) + digit;
    }
    if (value > 0x10ffff || (value >= 0xd800 && value <= 0xdfff) || (decimal && value > 255))
        throw std::runtime_error("invalid character escape at line " + std::to_string(yylloc.first_line));
    if (value < 0x80) buf += (char)value;
    else if (value < 0x800) {
        buf += (char)(0xc0 | (value >> 6));
        buf += (char)(0x80 | (value & 63));
    } else if (value < 0x10000) {
        buf += (char)(0xe0 | (value >> 12));
        buf += (char)(0x80 | ((value >> 6) & 63));
        buf += (char)(0x80 | (value & 63));
    } else {
        buf += (char)(0xf0 | (value >> 18));
        buf += (char)(0x80 | ((value >> 12) & 63));
        buf += (char)(0x80 | ((value >> 6) & 63));
        buf += (char)(0x80 | (value & 63));
    }
}

int finish_plain_string(std::string value, int kind)
{
    if (kind == BYTE_STRING_LITERAL) {
        std::string bytes;
        for (size_t i = 0; i < value.size(); ++i) {
            unsigned c = (unsigned char)value[i];
            if (c >= 128) {
                if ((c != 0xc2 && c != 0xc3) || i + 1 == value.size() ||
                    ((unsigned char)value[i + 1] & 0xc0) != 0x80)
                    throw std::runtime_error("byte string character exceeds 255 at line " + std::to_string(stringStart.first_line));
                c = ((c & 31) << 6) | ((unsigned char)value[++i] & 63);
            }
            bytes += (char)c;
        }
        value = bytes;
    }
    yylval.text = new std::string(value);
    yylloc.first_line = stringStart.first_line;
    yylloc.first_column = stringStart.first_column;
    return kind;
}

// Длина исходного префикса 'T, без последующего синтаксиса типа/выражения.
int type_parameter_prefix(const char* text, int length)
{
    if (length < 2 || text[0] != '\'') return 0;
    const char first = text[1];
    if (!((first >= 'A' && first <= 'Z') || (first >= 'a' && first <= 'z') || first == '_')) return 0;
    int end = 2;
    while (end < length) {
        const char c = text[end];
        if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
              (c >= '0' && c <= '9') || c == '_')) break;
        ++end;
    }
    return end;
}

// Сохраняет один Unicode-символ в кодировке UTF-8 (одна кодовая единица F# char).
int parse_character_literal(const char* text, int length)
{
    std::string value;
    if (length > 3 && text[1] == '\\') decode_text_escape(value, text + 1, length - 2);
    else value.assign(text + 1, length - 2);
    unsigned code = 0;
    size_t count = 0;
    for (size_t i = 0; i < value.size();) {
        const unsigned char c = value[i++];
        int extra = 0;
        if (c < 128) code = c;
        else if (c >= 0xc2 && c <= 0xdf) { code = c & 31; extra = 1; }
        else if (c >= 0xe0 && c <= 0xef) { code = c & 15; extra = 2; }
        else { count = 2; break; }
        const unsigned minimum = extra == 1 ? 0x80 : extra == 2 ? 0x800 : 0;
        for (int j = 0; j < extra; ++j) {
            if (i >= value.size() || ((unsigned char)value[i] & 0xc0) != 0x80)
                throw std::runtime_error("invalid UTF-8 character literal at line " + std::to_string(yylineno));
            code = (code << 6) | ((unsigned char)value[i++] & 63);
        }
        if (code < minimum || (code >= 0xd800 && code <= 0xdfff)) { count = 2; break; }
        ++count;
    }
    if (count != 1)
        throw std::runtime_error("character literal must contain one UTF-16 character at line " + std::to_string(yylineno));
    yylval.text = new std::string(value);
    return CHAR_LITERAL;
}

    /* ----- преобразование чисел ----- */

// Копирует запись числа без подчёркиваний в буфер заданной ёмкости
void strip_underscores(const char* src, char* out, size_t cap)
{
    if (cap == 0) {
        return;
    }
    // Удаляем '_', оставляя место для завершающего нуля
    size_t w = 0;
    for (size_t r = 0; src[r] && w + 1 < cap; ++r) {
        if (src[r] != '_') {
            out[w++] = src[r];
        }
    }
    out[w] = '\0';
}

// Определяет тип целого и преобразует цифры либо сохраняет bigint
int convert_to_decimal(const char* src, int base)
{
    std::vector<char> buf(strlen(src) + 1);
    strip_underscores(src, buf.data(), buf.size());
    std::string text(buf.data());
    const size_t start = base == 10 ? 0 : 2;
    size_t end = start;
    // Отделяем суффикс до преобразования с учётом шестнадцатеричных цифр
    while (end < text.size()) {
        const char c = text[end];
        const int digit = c >= '0' && c <= '9' ? c - '0' :
                          c >= 'a' && c <= 'f' ? c - 'a' + 10 :
                          c >= 'A' && c <= 'F' ? c - 'A' + 10 : -1;
        if (digit < 0 || digit >= base) break;
        ++end;
    }
    const std::string suffix = text.substr(end);
    IntLiteral literal;
    if (suffix.empty() || suffix == "l") literal.type = IntType::Int32;
    else if (suffix == "y" || suffix == "uy") literal.type = IntType::Int8;
    else if (suffix == "s" || suffix == "us") literal.type = IntType::Int16;
    else if (suffix == "u" || suffix == "ul") literal.type = IntType::Int32;
    else if (suffix == "L" || suffix == "UL" || suffix == "uL") literal.type = IntType::Int64;
    else if (suffix == "n" || suffix == "un") literal.type = IntType::NativeInt;
    else if (suffix == "I" && base == 10) literal.type = IntType::BigInt;
    else throw std::runtime_error("invalid numeric literal: " + std::string(src) + " at line " + std::to_string(yylloc.first_line));
    literal.isUnsigned = !suffix.empty() && (suffix[0] == 'u' || suffix[0] == 'U');
    const std::string digits = text.substr(start, end - start);
    if (literal.type == IntType::BigInt) {
        literal.bigDigits = digits;
    } else {
        char* consumed = nullptr;
        errno = 0;
        literal.value = strtoull(digits.c_str(), &consumed, base);
        if (errno == ERANGE)
            throw std::runtime_error("integer overflow: " + std::string(src) + " at line " + std::to_string(yylloc.first_line));
        if (digits.empty() || consumed != digits.c_str() + digits.size())
            throw std::runtime_error("invalid numeric literal: " + std::string(src) + " at line " + std::to_string(yylloc.first_line));
    }
    yylval.integer = new IntLiteral(literal);
    return INT_LITERAL;
}

// Преобразует float32 и float64 либо сохраняет точную запись decimal
int convert_to_float(const char* src)
{
    std::vector<char> buf(strlen(src) + 1);
    strip_underscores(src, buf.data(), buf.size());
    size_t length = strlen(buf.data());
    char suffix = buf[length - 1];

    // decimal сохраняем без потери точности при преобразовании в double
    if (suffix == 'm' || suffix == 'M') {
        buf[length - 1] = '\0';
        yylval.decimal = new DecimalLiteral{buf.data()};
        return DECIMAL_LITERAL;
    }

    // Суффикс определяет точность преобразования
    bool single = suffix == 'f' || suffix == 'F';
    if (single) {
        buf[length - 1] = '\0';
        --length;
    }
    FloatLiteral value;
    value.type = single ? FloatType::Float32 : FloatType::Float64;
    const char* end = buf.data() + length;
    const std::from_chars_result result = single
        ? std::from_chars(buf.data(), end, value.singleValue, std::chars_format::general)
        : std::from_chars(buf.data(), end, value.doubleValue, std::chars_format::general);
    if (result.ec == std::errc::result_out_of_range) {
        throw std::runtime_error( "floating-point value out of range: " + std::string(src) + " at line " + std::to_string(yylloc.first_line) );
    } else {
        if (result.ec != std::errc{} || result.ptr != end)
            throw std::runtime_error("invalid numeric literal: " + std::string(src) + " at line " + std::to_string(yylloc.first_line));
        yylval.floating = new FloatLiteral(value);
        return single ? FLOAT32_LITERAL : FLOAT64_LITERAL;
    }
}

    /* ----- управляющие последовательности ----- */

// Добавляет в строку символ поддерживаемой управляющей последовательности
void parse_string_escape(std::string& buf, char c)
{
    // Добавляем значение только поддерживаемой управляющей последовательности
    switch (c) {
        case 'n': buf += '\n'; break;
        case 't': buf += '\t'; break;
        case 'v': buf += '\v'; break;
        case '\\': case '"': case '\'': buf += c; break;
        default:
            throw std::runtime_error(
                "invalid escape sequence: \\" + std::string(1, c) +
                " at line " + std::to_string(yylineno)
            );
    }
}
