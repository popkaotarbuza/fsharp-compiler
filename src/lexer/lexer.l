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
RESERVED        and|as|assert|delegate|downcast|downto|exception|extern|finally|fixed|fun|function|global|inline|interface|internal|lazy|match|module|namespace|null|of|open|or|return|static|struct|to|try|upcast|use|val|void|when|with|yield|"return!"|"use!"|"yield!"

%{
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <errno.h>
    #include <string>
    #include <vector>
    #include <queue>
    #include <charconv>
    #include <limits>
    #include <utility>

    #include "Token.h"
    #include "Literals.h"
    #include "lexer.hpp"
    enum class ScannerState { Reading, Exhausted, Failed };
    ScannerState scannerState = ScannerState::Reading;                      // Текущее состояние сканера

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
    int previousKind = 0;
    YYLTYPE previousLocation{1, 1, 1, 1};

    /* ----- прототипы функций ----- */

    int popToken();
    int finishScanner();
    bool adjacentCall();
    bool consumeLexeme();
    int emitToken(int kind);
    int emitSimpleToken(int kind);
    void queueToken(int kind, const YYLTYPE& location, std::string* text = nullptr);
    int convertInteger(const char* src, int base);
    int convertToFloat(const char* src);
    char decodeTextEscape(char code);
    void queueInterpolationText(const YYLTYPE& end);
    void clearPendingTokens();

    int lexerError(const char* message, YYLTYPE location);

%}

%%

%{
    // Правила STRING и CHARACTER читают литерал целиком до возврата из yylex
    std::string stringBuffer;

    // Flex выполняет этот код при каждом входе в сгенерированный yylex.
    lastWasVirtual = false;
    if (scannerState != ScannerState::Reading) {
        yylval = {};
        return 0;
    }
    if (!tokens.empty()) return popToken();
%}

    /* ----- ключевые слова ----- */

abstract                                                        { return emitSimpleToken(KW_ABSTRACT); }
base                                                            { return emitSimpleToken(KW_BASE); }
begin                                                           { return emitSimpleToken(KW_BEGIN); }
class                                                           { return emitSimpleToken(KW_CLASS); }
default                                                         { return emitSimpleToken(KW_DEFAULT); }
do                                                              { return emitSimpleToken(KW_DO); }
done                                                            { return emitSimpleToken(KW_DONE); }
elif                                                            { return emitSimpleToken(KW_ELIF); }
else                                                            { return emitSimpleToken(KW_ELSE); }
end                                                             { return emitSimpleToken(KW_END); }
for                                                             { return emitSimpleToken(KW_FOR); }
if                                                              { return emitSimpleToken(KW_IF); }
in                                                              { return emitSimpleToken(KW_IN); }
inherit                                                         { return emitSimpleToken(KW_INHERIT); }
let                                                             { return emitSimpleToken(KW_LET); }
member                                                          { return emitSimpleToken(KW_MEMBER); }
mutable                                                         { return emitSimpleToken(KW_MUTABLE); }
new                                                             { return emitSimpleToken(KW_NEW); }
override                                                        { return emitSimpleToken(KW_OVERRIDE); }
private                                                         { return emitSimpleToken(KW_PRIVATE); }
public                                                          { return emitSimpleToken(KW_PUBLIC); }
rec                                                             { return emitSimpleToken(KW_REC); }
then                                                            { return emitSimpleToken(KW_THEN); }
type                                                            { return emitSimpleToken(KW_TYPE); }
while                                                           { return emitSimpleToken(KW_WHILE); }

{RESERVED}|"%"                                                  {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    yylval.text = new std::string(yytext, yyleng);
                                                                    return emitToken(RESERVED_WORD);
                                                                }

true                                                            { return emitSimpleToken(BOOL_TRUE); }
false                                                           { return emitSimpleToken(BOOL_FALSE); }

    /* ----- идентификаторы ----- */

"_"                                                             { return emitSimpleToken(WILDCARD); }
{ID}                                                            {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    yylval.id = new std::string(yytext, yyleng);
                                                                    return emitToken(IDENTIFIER);
                                                                }

    /* ----- операторы ----- */

"+"                                                             { return emitSimpleToken(OP_PLUS); }
"-"                                                             { return emitSimpleToken(OP_MINUS); }
"*"                                                             { return emitSimpleToken(OP_MUL); }
"/"                                                             { return emitSimpleToken(OP_DIV); }
"="                                                             { return emitSimpleToken(OP_EQUAL_OR_EQUALS_SIGN); }
"<>"                                                            { return emitSimpleToken(OP_NOT_EQUAL); }
"<"                                                             { return emitSimpleToken(OP_LT); }
"<="                                                            { return emitSimpleToken(OP_LE); }
">"                                                             { return emitSimpleToken(OP_GT); }
">="                                                            { return emitSimpleToken(OP_GE); }
"<-"                                                            { return emitSimpleToken(OP_ASSIGN); }
"&&"                                                            { return emitSimpleToken(OP_BOOL_AND); }
"||"                                                            { return emitSimpleToken(OP_BOOL_OR); }
"::"                                                            {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    return lexerError("'::' is not allowed in the F# subset", yylloc);
                                                                }

    /* ----- синтаксические знаки ----- */

"->"                                                            { return emitSimpleToken(ARROW); }
"."                                                             { return emitSimpleToken(DOT); }
".."                                                            { return emitSimpleToken(RANGE); }
":"                                                             { return emitSimpleToken(COLON); }
"("                                                             {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    return emitToken(adjacentCall() ? CALL_LPAREN : LPAREN);
                                                                }
")"                                                             { return emitSimpleToken(RPAREN); }
"["                                                             { return emitSimpleToken(LBRACKET); }
"]"                                                             { return emitSimpleToken(RBRACKET); }
"[|"                                                            { return emitSimpleToken(ARRAY_START); }
"|]"                                                            { return emitSimpleToken(ARRAY_END); }
","                                                             { return emitSimpleToken(COMMA); }
";;"                                                            { return emitSimpleToken(DOUBLE_SEMICOLON); }
";"                                                             { return emitSimpleToken(SEMICOLON); }
"|"                                                             { return emitSimpleToken(BAR); }

    /* ----- числа ----- */

    /* Первая точка диапазона не входит в вещественный литерал */
{DECIMAL_DIGITS}/".."                                           { return convertInteger(yytext, 10); }
({REAL}|{DECIMAL_DIGITS})[fFmM]                                 {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    return lexerError("only unsuffixed float literals are allowed", yylloc);
                                                                }
{REAL}                                                          { return convertToFloat(yytext); }
{INTEGER}                                                       {
                                                                    int base = 10;
                                                                    if (yytext[0] == '0') {
                                                                        switch (yytext[1]) {
                                                                            case 'x': case 'X': base = 16; break;
                                                                            case 'o': case 'O': base = 8; break;
                                                                            case 'b': case 'B': base = 2; break;
                                                                        }
                                                                    }
                                                                    return convertInteger(yytext, base);
                                                                }
{REAL_BODY}[fFmM]?[A-Za-z_'][A-Za-z0-9_']*                      |
{DECIMAL_DIGITS}"."_[A-Za-z0-9_']*                              |
{DECIMAL_DIGITS}("."{DECIMAL_DIGITS}?)?[eE][+-][A-Za-z0-9_']*   |
[0-9][A-Za-z0-9_']*                                             {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     const std::string message = "invalid numeric literal: " + std::string(yytext, yyleng);
                                                                     return lexerError(message.c_str(), yylloc);
                                                                }

    /* Точка перед именем члена относится к DOT, а не к REAL */
    /* Предпросмотр фиксированной длины позволяет обойтись без REJECT; длинные имена членов имеют приоритет перед суффиксами вроде 1.f */
{DECIMAL_DIGITS}/"."[fFmM][A-Za-z0-9_']                         { return convertInteger(yytext, 10); }
{DECIMAL_DIGITS}/"."[A-Za-z]                                    { return convertInteger(yytext, 10); }

    /* ----- символьные литералы ----- */

\'                                                              {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     stringStart = yylloc;
                                                                     stringBuffer.clear();
                                                                     yy_push_state(CHARACTER);
                                                                 }
<CHARACTER,STRING>{TEXT_ESCAPE}                                 {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     stringBuffer += decodeTextEscape(yytext[1]);
                                                                 }
<CHARACTER>[^\\'\r\n]+                                          |
<STRING>[^\\"]+                                                 {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     stringBuffer.append(yytext, yyleng);
                                                                 }
<CHARACTER>\'B                                                  {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     return lexerError("byte character literal is not allowed in the F# subset", yylloc);
                                                                }
<CHARACTER>\'                                                   {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yy_pop_state();
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     if (stringBuffer.size() != 1)
                                                                         return lexerError("character literal must contain one ASCII character", yylloc);
                                                                     yylval.character = stringBuffer[0];
                                                                     return emitToken(CHAR_LITERAL);
                                                                }
<CHARACTER>{NEWLINE}|\\                                         {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     return lexerError("invalid or unterminated character literal", yylloc);
                                                                }
<CHARACTER><<EOF>>                                              {
                                                                     yylloc = {stringStart.first_line, stringStart.first_column, inputLine, inputColumn};
                                                                     return lexerError("unterminated character literal", yylloc);
                                                                 }

    /* ----- комментарии ----- */

    /* Символьные литералы в комментарии могут содержать двойную кавычку. */
"//"[^\r\n]*                                                    |
<MULTILINE_COMMENT>\'({TEXT_ESCAPE}|[^\\'\r\n])\'               |
<MULTILINE_COMMENT>\'                                           |
<MULTILINE_COMMENT>[^(*"'\r\n]+                                 |
<MULTILINE_COMMENT>[(*]                                         |
<MULTILINE_COMMENT>{NEWLINE}                                    {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                 }
"(*"                                                            |
<MULTILINE_COMMENT>"(*"                                         {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yy_push_state(MULTILINE_COMMENT);
                                                                 }
<MULTILINE_COMMENT>"*)"                                         {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yy_pop_state();
                                                                 }

    /* ----- обычные строки ----- */

@\"|\"\"\"|\$@\"|@\$\"|\$\"\"\"                                 {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     return lexerError("string form is not allowed in the F# subset", yylloc);
                                                                 }
<STRING>\"B                                                     {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yylloc.first_line = stringStart.first_line;
                                                                     yylloc.first_column = stringStart.first_column;
                                                                     return lexerError("byte string is not allowed in the F# subset", yylloc);
                                                                }

    /* Разделители комментариев внутри строк не меняют глубину вложенности */
<MULTILINE_COMMENT>\"                                           {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     stringStart = yylloc;
                                                                     yy_push_state(COMMENT_STRING);
                                                                 }
<COMMENT_STRING>\"                                              {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     yy_pop_state();
                                                                 }
<COMMENT_STRING>[^\\"\r\n]+                                     |
<COMMENT_STRING>\\?{NEWLINE}                                    |
<COMMENT_STRING>\\[^\r\n]                                       {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                 }

<INITIAL,INTERPOLATION_EXPR>\"                                  {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    stringStart = yylloc;
                                                                    stringBuffer.clear();
                                                                    yy_push_state(STRING);
                                                                }
<STRING>\"                                                      {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    yy_pop_state();
                                                                    yylval.text = new std::string(stringBuffer);
                                                                    yylloc.first_line = stringStart.first_line;
                                                                    yylloc.first_column = stringStart.first_column;
                                                                    return emitToken(STRING_LITERAL);
                                                                }

    /* ----- интерполированные строки ----- */
<INTERPOLATION_EXPR>"}"                                         {
                                                                    if (!consumeLexeme()) return YYerror;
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
                                                                    queueToken(CALL_LPAREN, point);
                                                                    queueToken(RPAREN, yylloc);
                                                                    return popToken();
                                                                }

\$\"                                                            {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    if (YY_START == INTERPOLATION_EXPR)
                                                                        interpolations.back().hasHoleToken = true;
                                                                    interpolations.push_back({{}, yylloc, {inputLine, inputColumn, inputLine, inputColumn}});
                                                                    yy_push_state(INTERPOLATED_STRING);
                                                                    queueToken(LPAREN, yylloc);
                                                                    return popToken();
                                                                }
<INTERPOLATED_STRING>"{{"|"}}"                                  {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    interpolations.back().text += yytext[0];
                                                                }
<INTERPOLATED_STRING>"{"                                        {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    queueInterpolationText(yylloc);
                                                                    queueToken(OP_PLUS, yylloc);
                                                                    queueToken(LPAREN, yylloc);
                                                                    interpolations.back().hasHoleToken = false;
                                                                    yy_push_state(INTERPOLATION_EXPR);
                                                                    return popToken();
                                                                }
<INTERPOLATED_STRING>"}"                                        {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    return lexerError("unmatched closing brace in interpolated string", yylloc);
                                                                }
<INTERPOLATED_STRING>\"                                         {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    queueInterpolationText(yylloc);
                                                                    queueToken(RPAREN, yylloc);
                                                                    interpolations.pop_back();
                                                                    yy_pop_state();
                                                                    return popToken();
                                                                }
<INTERPOLATED_STRING>[^\\"{}\r\n]+                              |
<INTERPOLATED_STRING>{NEWLINE}                                  {
                                                                    if (!consumeLexeme()) return YYerror;
                                                                    interpolations.back().text.append(yytext, yyleng);
                                                                }

    /* ----- управляющие последовательности ----- */

<INTERPOLATED_STRING>{TEXT_ESCAPE}                              {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     interpolations.back().text += decodeTextEscape(yytext[1]);
                                                                 }
<STRING,INTERPOLATED_STRING>\\[^\r\n]                           |
<STRING,INTERPOLATED_STRING,COMMENT_STRING>\\                   {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     const std::string message = "invalid escape sequence: " + std::string(yytext, yyleng);
                                                                     return lexerError(message.c_str(), yylloc);
                                                                }

    /* ----- пробельные символы, перевод строки и конец ввода ----- */

[ \t\v\f]+|{NEWLINE}                                             {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                 }
.                                                               {
                                                                     if (!consumeLexeme()) return YYerror;
                                                                     const std::string message = "Unexpected character '" + std::string(yytext, yyleng) + "'";
                                                                     return lexerError(message.c_str(), yylloc);
                                                                }
<INITIAL><<EOF>>                                                { return finishScanner(); }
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

    clearPendingTokens();
    interpolations.clear();
    lastWasVirtual = false;
    yylval = {};
    yylloc = location;

    return YYerror;
}

    /* ----- выдача токенов ----- */

int emitToken(int kind) {
    // Вставку делают непустой только токены исходного выражения.
    if (!lastWasVirtual && YY_START == INTERPOLATION_EXPR)
        interpolations.back().hasHoleToken = true;
    previousKind = kind;
    previousLocation = yylloc;
    return kind;
}

int emitSimpleToken(int kind) {
    return consumeLexeme() ? emitToken(kind) : YYerror;
}

bool adjacentCall() {
    if (previousLocation.last_line != yylloc.first_line ||
        previousLocation.last_column != yylloc.first_column) {
        return false;
    }

    switch (previousKind) {
    case IDENTIFIER: case RPAREN: case RBRACKET: case ARRAY_END: case KW_END:
    case INT_LITERAL: case FLOAT64_LITERAL: case STRING_LITERAL: case CHAR_LITERAL:
    case BOOL_TRUE: case BOOL_FALSE:
        return true;
    default:
        return false;
    }
}

int popToken() {
    Token& token = tokens.front();
    yylval = token.release();
    yylloc = token.location;
    lastWasVirtual = token.isVirtual;
    const int kind = token.kind;
    tokens.pop();
    return emitToken(kind);
}

int finishScanner() {
    scannerState = ScannerState::Exhausted;

    yylval = {};
    yylloc = {inputLine, inputColumn, inputLine, inputColumn};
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

    tokens.push(std::move(token));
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
        tokens.pop();
    }
}

// Учитывает каждый совпавший фрагмент, в том числе пробелы, комментарии и части строк.
bool consumeLexeme() {
    yylval = YYSTYPE{};
    yylloc = {inputLine, inputColumn, inputLine, inputColumn};

    // Правила лексера сохраняют пару CRLF в пределах одной лексемы
    for (int i = 0; i < yyleng; ++i) {
        const unsigned char byte = yytext[i];
        if (byte >= 0x80) {
            yylloc = {inputLine, inputColumn, inputLine, inputColumn + 1};
            lexerError("non-ASCII byte is not allowed", yylloc);
            return false;
        }

        if (byte == '\r') {
            ++inputLine;
            inputColumn = 1;
        } else if (byte == '\n') {
            if (i == 0 || yytext[i - 1] != '\r') ++inputLine;
            inputColumn = 1;
        } else {
            ++inputColumn;
        }
    }

    yylloc.last_line = inputLine;
    yylloc.last_column = inputColumn;
    return true;
}

// Освобождает непрочитанные токены и сбрасывает режимы и позиции сканера
// Не удаляет последнее выданное значение и буфер Flex вызывающей стороны
// Вызывать перед новым сканированием, включая повторный запуск после ошибки
void resetLexer() {
    clearPendingTokens();
    interpolations.clear();
    yy_start_stack_ptr = 0;

    BEGIN(INITIAL);
    inputLine = inputColumn = 1;
    stringStart = yylloc = YYLTYPE{1, 1, 1, 1};

    scannerState = ScannerState::Reading;
    lastWasVirtual = false;
    previousKind = 0;
    previousLocation = yylloc;
    // Вызывающая сторона владеет ранее возвращённым семантическим значением
    yylval = YYSTYPE{};
}

bool lexerIsExhausted() { return scannerState == ScannerState::Exhausted; }
bool lexerIsFailed() { return scannerState == ScannerState::Failed; }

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
    if (!consumeLexeme()) return YYerror;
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
        yylval.integer = {0, true};
        return emitToken(INT_LITERAL);
    }
    if (magnitude > (base == 10 ? maxInt : 0xffffffffULL)) {
        return lexerError("integer literal is outside the int32 range", yylloc);
    }

    // В недесятичных литералах старший бит 32-битной записи задаёт знак
    long long signedValue = static_cast<long long>(magnitude);
    if (magnitude > maxInt) {
        signedValue -= 0x100000000LL;
    }

    yylval.integer = {static_cast<std::int32_t>(signedValue), false};

    return emitToken(INT_LITERAL);
}

// Единственный вещественный тип — float (double)
int convertToFloat(const char* src) {
    if (!consumeLexeme()) return YYerror;
    std::vector<char> buf(strlen(src) + 1);
    stripUnderscores(src, buf.data(), buf.size());

    double value = 0;

    const char* end = buf.data() + strlen(buf.data());
    const std::from_chars_result result = std::from_chars(buf.data(), end, value, std::chars_format::general);

    if (result.ec == std::errc::result_out_of_range) {
        const std::string message = "floating-point value out of range: " + std::string(src);
        return lexerError(message.c_str(), yylloc);
    }
    if (result.ec != std::errc{} || result.ptr != end) {
        const std::string message = "invalid numeric literal: " + std::string(src);
        return lexerError(message.c_str(), yylloc);
    }

    yylval.floating = value;
    return emitToken(FLOAT64_LITERAL);
}
