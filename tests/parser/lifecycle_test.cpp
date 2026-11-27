#include "../../src/lexer/lexer.hpp"
#include "../../src/lexer/layout.hpp"
#include "../../src/parser/grammar.tab.h"

#include <cassert>
#include <iostream>
#include <stdexcept>
#include <type_traits>
#include <utility>

static_assert(!std::is_copy_constructible_v<Token>);
static_assert(!std::is_copy_assignable_v<Token>);
static_assert(std::is_move_constructible_v<Token>);
static_assert(std::is_move_assignable_v<Token>);

struct yy_buffer_state;
yy_buffer_state* yy_scan_string(const char* text);
void yy_delete_buffer(yy_buffer_state* buffer);
int yylex_destroy();
extern FILE* yyin;
void yyrestart(FILE*);

// Эти функции нужны только проверкам внутреннего состояния сканера
bool lexerIsExhausted();
Layout& lexerLayoutForTests();

static void parseSource(const char* source, bool expected) {
    resetLexer();
    yy_buffer_state* buffer = yy_scan_string(source);
    const int status = yyparse();
    assert((status == 0 && !hasSyntaxErrors && !lexerIsFailed() && programRoot != nullptr) == expected);
    if (expected) {
        assert(errors.empty());
    } else {
        assert(!programRoot);
        if (lexerIsFailed()) assert(status != 0);
        else assert(hasSyntaxErrors && !errors.empty());
    }
    resetLexer();
    yy_delete_buffer(buffer);
}

int main() {
    // Переданное дерево живёт независимо от следующего разбора
    {
        parseSource("let retained = 1", true);
        Program* retainedRoot = takeProgram();
        assert(retainedRoot && !programRoot);
        parseSource("let replacement = 2", true);
        assert(programRoot != retainedRoot && retainedRoot->declarations.size() == 1);
        delete retainedRoot;
    }
    // Ошибки Bison должны очищать стек, а следующий разбор — начинаться с нуля
    for (int i = 0; i < 3; ++i) {
        parseSource("let x = 1\n", true);
        parseSource("let x = $\"{ (* comment *) }\"\n", false);
        parseSource("let x =\n0\n", false);
        parseSource("let x = \"unterminated", false);
        assert(errors.empty()); // Лексер уже вывел диагностику
        parseSource("let f x = $\"value={x}\"\nlet y = f(1)\n", true);
    }

    // EOF выдаётся повторно без новых виртуальных закрывающих токенов
    resetLexer();
    yy_buffer_state* buffer = yy_scan_string("let x = 1\n");
    Token token;
    int status;
    auto readToken = [&] {
        status = yylex();
        if (status == 0 || status == YYerror) {
            token = {};
            return false;
        }
        token = takeLexerToken(status);
        return true;
    };
    int count = 0;
    while (readToken()) { destroyToken(token); ++count; }
    assert(count > 0);
    assert(status == 0 && !lexerIsFailed());
    for (int i = 0; i < 3; ++i) {
        assert(yylex() == 0 && yylval.id == nullptr);
        assert(yylloc.first_line == 2 && yylloc.first_column == 1);
        assert(lexerIsExhausted());
    }
    resetLexer(); yy_delete_buffer(buffer);

    // Прерывание при непрочитанных значениях и синтетических токенах интерполяции
    resetLexer();
    buffer = yy_scan_string("let text = $\"a={1} b={2}\"\nlet other = \"owned\"\n");
    for (int i = 0; i < 7; ++i) {
        assert(readToken());
        destroyToken(token);
    }
    resetLexer(); yy_delete_buffer(buffer);
    parseSource("let afterReset = 42\n", true);

    // Чтение лексем останавливается с ошибкой, не выдавая YYerror как лексему
    resetLexer();
    buffer = yy_scan_string("let x = $\"{}\"");
    while (readToken()) destroyToken(token);
    assert(status == YYerror && token.kind == 0 && lexerIsFailed() && !lexerIsExhausted());
    assert(yylloc.first_line == 1 && yylloc.first_column == 12);
    assert(yylex() == 0 && lexerIsFailed());
    assert(errors.empty());
    resetLexer(); yy_delete_buffer(buffer);
    assert(!lexerIsFailed());
    parseSource("let finalValue = 1\r\n", true);

    // Пустая программа и закрытие вложенных тел в EOF без последнего NEWLINE
    parseSource("", true);
    parseSource("let f x =\n    if x then\n        1\n    else\n        2", true);

    // Перенос перед явным «;» не добавляет $sep; два явных «;» остаются ошибкой
    parseSource("let xs = [|1\n           ; 2|]", true);
    parseSource("let xs = [|1;\n           2|]", true);
    parseSource("let xs = [|1\n\n           2|]", true);
    parseSource("let xs = [|1; ; 2|]", false);
    parseSource("let xs = [|1;\n           ; 2|]", false);
    parseSource("let f () =\n    ignore 1\n    ; 2", true);
    parseSource("let f () =\n    ignore 1;\n    2", true);
    parseSource("let f () =\n    ignore 1;\n    ; 2", false);

    // Зарезервированные слова не превращаются в идентификаторы, включая lookahead layout
    parseSource("let extern = 1", false);
    assert(errors.front().message.find("reserved word 'extern'") != std::string::npos);
    assert(errors.front().column == 5);
    parseSource("let x =\nextern", false);
    assert(errors.empty()); // Проверка текста и позиции выполняется для обоих .exe
    parseSource("let result = a<b && b>c", true);
    parseSource("let f (x: Box<int>) = x", false);
    parseSource("let afterTypeError = 42", true);
    for (const char* typedSource : {"let f (x: int[]) = x.[0]\n",
                                     "let f x = $\"value={x}\"\n"}) {
        for (int stop = 0; stop < 18; ++stop) {
            resetLexer(); buffer = yy_scan_string(typedSource);
            for (int i = 0; i < stop && readToken(); ++i) {}
            destroyToken(token);
            resetLexer(); yy_delete_buffer(buffer);
        }
    }
    for (int offset = 0; offset < 25; ++offset) {
        resetLexer(); buffer = yy_scan_string("let result = f(g(42))");
        lexerLayoutForTests().injectFailure(offset, -1);
        while (readToken()) {}
        assert(status == YYerror ? lexerIsFailed() : status == 0 && lexerIsExhausted());
        destroyToken(token);
        resetLexer(); yy_delete_buffer(buffer);
    }
    resetLexer(); buffer = yy_scan_string("let value = 1 < 2");
    while (readToken()) {}
    assert(status == 0 && !lexerIsFailed());
    for (int i = 0; i < 5; ++i) assert(yylex() == 0);
    resetLexer(); yy_delete_buffer(buffer);

    // Ошибки во всех стартовых состояниях, скобках и на стадии Bison
    for (const char* invalid : {"let x = ?", "let x = (1", "(* unfinished", "let x = $\"{1",
                              "let x = $\"text", "let x = $\"{1 + }\"", "let x = if then 1",
                              "let x = 1..2..3..4", "let a = 1\nand b = 2",
                              "type A() =\n    member _.Value with wrong () = 0"}) {
        parseSource(invalid, false);
        parseSource("let recovered = 7", true);
        resetLexer(); resetLexer();
    }
    for (const char* valid : {"", "\n\n", "let x = 1", "let x = 1\n\n\n", "let x = 1\r\n"}) {
        resetLexer(); buffer = yy_scan_string(valid);
        while (readToken()) {}
        for (int i = 0; i < 10; ++i) assert(yylex() == 0);
        assert(lexerIsExhausted());
        resetLexer(); resetLexer(); yy_delete_buffer(buffer);
    }

    // Сбой до помещения владеющего токена в очередь и внутри перехода
    for (bool failOnAccept : {true, false}) {
        for (int offset = 0; offset < 35; ++offset) {
            resetLexer();
            buffer = yy_scan_string("let f x = $\"a={x} b={2}\"\nlet other = \"owned\"\n");
            lexerLayoutForTests().injectFailure(failOnAccept ? offset : -1, failOnAccept ? -1 : offset);
            while (readToken()) {}
            if (status == YYerror) {
                assert(lexerIsFailed());
                assert(yylex() == 0);
            } else {
                assert(lexerIsExhausted());
            }
            resetLexer(); yy_delete_buffer(buffer);
            parseSource("let recovered = 42", true);
        }
    }
    // Прерывание при выдаче каждой из частей интерполяции
    for (int stop = 0; stop < 45; ++stop) {
        resetLexer(); buffer = yy_scan_string("let f x = $\"a={x} b={2}\"\nlet other = \"owned\"\n");
        for (int i = 0; i < stop && readToken(); ++i) {}
        token = {};
        resetLexer(); yy_delete_buffer(buffer);
    }
    // Проверка исключения непосредственно из обработки семантического токена
    Token owned{IDENTIFIER, {}, {1, 1, 1, 2}};
    owned.semanticValue.id = new std::string("owned");
    Token moved = takeToken(owned);
    assert(owned.kind == 0 && owned.semanticValue.id == nullptr);
    Token target{STRING_LITERAL, {}, {1, 1, 1, 2}};
    target.semanticValue.text = new std::string("replaced");
    target = takeToken(moved);
    assert(*target.semanticValue.id == "owned");
    destroyToken(target); destroyToken(target);
    // Источник FILE*, а не yy_scan_string: поток из 20 000 объявлений
    FILE* longSource = std::tmpfile();
    assert(longSource);
    for (int i = 0; i < 20000; ++i) std::fprintf(longSource, "let value%d = %d\n", i, i);
    std::rewind(longSource);
    resetLexer(); yyrestart(longSource);
    while (readToken()) {}
    assert(status == 0 && !lexerIsFailed());
    const LayoutMetrics metrics = lexerLayoutForTests().getMetrics();
    assert(metrics.accepted >= 80000 && metrics.maxPending <= 2 && metrics.maxDepth < 15);
    std::cout << "Streaming: accepted=" << metrics.accepted << " pending=" << metrics.maxPending
              << " depth=" << metrics.maxDepth << '\n';
    resetLexer();
    yylex_destroy(); std::fclose(longSource); yyin = nullptr;
    resetParser();
    yylex_destroy();
    std::cout << "Lifecycle checks passed\n";
}
