#include "../../src/lexer/lexer.hpp"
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

static void parse_source(const char* source, bool expected) {
    reset_lexer();
    yy_buffer_state* buffer = yy_scan_string(source);
    program = nullptr;
    context.Reset();
    hasSyntaxErrors = false;
    const int status = yyparse();
    assert((status == 0 && !hasSyntaxErrors && program != nullptr) == expected);
    assert(context.result.success == expected);
    assert(context.result.root == program);
    if (expected) assert(context.result.diagnostics.empty());
    if (!expected) assert(!program);
    reset_lexer();
    yy_delete_buffer(buffer);
}

int main() {
    // Перенос результата сохраняет адреса AST и оставляет единственного владельца.
    {
        parse_result source;
        source.root = new Program();
        source.Add(source.root);
        source.success = true;
        source.diagnostics.push_back({"saved diagnostic", 3});
        Program* root = source.root;
        parse_result moved(std::move(source));
        assert(source.nodes.empty() && source.diagnostics.empty());
        assert(!source.root && !source.success);
        assert(moved.root == root && moved.nodes.front() == root && moved.success);
        parse_result target;
        target.Add(new Program());
        target.diagnostics.push_back({"replaced diagnostic", 1});
        target = std::move(moved);
        assert(moved.nodes.empty() && moved.diagnostics.empty());
        assert(!moved.root && !moved.success);
        assert(target.root == root && target.nodes.size() == 1 && target.success);
        assert(target.diagnostics.size() == 1 && target.diagnostics.front().line == 3);
    }
    // Ошибки Bison должны очищать стек, а следующий разбор — начинаться с нуля.
    for (int i = 0; i < 3; ++i) {
        parse_source("let x = 1\n", true);
        parse_source("let x = $\"{ (* comment *) }\"\n", false);
        parse_source("let x =\n0\n", false);
        parse_source("let x = \"unterminated", false);
        parse_source("let f x = $\"value={x}\"\nlet y = f(1)\n", true);
    }

    // EOF выдаётся повторно без новых виртуальных закрывающих токенов.
    reset_lexer();
    yy_buffer_state* buffer = yy_scan_string("let x = 1\n");
    Token token;
    int count = 0;
    while (next_layout_token(token)) { destroy_token(token); ++count; }
    assert(count > 0);
    for (int i = 0; i < 3; ++i) {
        assert(!next_layout_token(token));
        assert(token.kind == 0 && yylval.Id == nullptr);
        assert(token.location.first_line == 2 && token.location.first_column == 1);
        assert(lexer_lifecycle() == ScannerLifecycle::Exhausted);
    }
    reset_lexer(); yy_delete_buffer(buffer);

    // Прерывание при непрочитанных значениях и синтетических токенах интерполяции.
    reset_lexer();
    buffer = yy_scan_string("let text = $\"a={1} b={2}\"\nlet other = \"owned\"\n");
    for (int i = 0; i < 7; ++i) {
        assert(next_layout_token(token));
        destroy_token(token);
    }
    reset_lexer(); yy_delete_buffer(buffer);
    parse_source("let afterReset = 42\n", true);

    // Диагностический интерфейс выбрасывает исходное исключение.
    reset_lexer();
    buffer = yy_scan_string("let x = $\"{}\"");
    bool caught = false;
    try {
        while (next_layout_token(token)) destroy_token(token);
    } catch (const std::runtime_error&) { caught = true; }
    assert(caught);
    reset_lexer(); yy_delete_buffer(buffer);
    parse_source("let finalValue = 1\r\n", true);

    // Пустая программа и закрытие вложенных тел в EOF без последнего NEWLINE.
    parse_source("", true);
    parse_source("let f x =\n    if x then\n        1\n    else\n        2", true);

    // Новый предпросмотр §15.3 очищается и при успехе, и при незакрытом типе.
    parse_source("type T = Dictionary<string, List<int>>", true);
    parse_source("let result = f<int>(42)", true);
    parse_source("type T = List<int", false);
    parse_source("let afterTypeError = 42", true);
    for (const char* typedSource : {"type T = Dictionary<string, List<List<int>>>\n",
                                    "let f (x: 'T) = id<'T>(x)\n"}) {
        for (int stop = 0; stop < 18; ++stop) {
            reset_lexer(); buffer = yy_scan_string(typedSource);
            for (int i = 0; i < stop && next_layout_token(token); ++i) {}
            destroy_token(token);
            reset_lexer(); yy_delete_buffer(buffer);
        }
    }
    for (int offset = 0; offset < 25; ++offset) {
        reset_lexer(); buffer = yy_scan_string("let result = f<Dictionary<string, List<int>>>(42)");
        layout_test_fail_after(offset, -1);
        try { while (next_layout_token(token)) {} }
        catch (const std::bad_alloc&) { assert(lexer_lifecycle() == ScannerLifecycle::Failed); }
        destroy_token(token);
        reset_lexer(); yy_delete_buffer(buffer);
    }
    reset_lexer(); buffer = yy_scan_string("type T = List<List<int>>");
    while (next_layout_token(token)) {}
    for (int i = 0; i < 5; ++i) assert(!next_layout_token(token));
    reset_lexer(); yy_delete_buffer(buffer);

    // Ошибки во всех стартовых состояниях, скобках и на стадии Bison.
    for (const char* invalid : {"let x = ?", "let x = (1", "(* unfinished", "let x = $\"{1",
                              "let x = $\"text", "let x = $\"{1 + }\"", "let x = if then 1"}) {
        parse_source(invalid, false);
        parse_source("let recovered = 7", true);
        reset_lexer(); reset_lexer();
    }
    for (const char* valid : {"", "\n\n", "let x = 1", "let x = 1\n\n\n", "let x = 1\r\n"}) {
        reset_lexer(); buffer = yy_scan_string(valid);
        while (next_layout_token(token)) {}
        for (int i = 0; i < 10; ++i) assert(yylex() == 0);
        assert(lexer_lifecycle() == ScannerLifecycle::Exhausted);
        reset_lexer(); reset_lexer(); yy_delete_buffer(buffer);
    }

    // Сбой до помещения владеющего токена в очередь и внутри перехода.
    for (bool failOnAccept : {true, false}) {
        for (int offset = 0; offset < 35; ++offset) {
            reset_lexer();
            buffer = yy_scan_string("let f x = $\"a={x} b={2}\"\nlet other = \"owned\"\n");
            layout_test_fail_after(failOnAccept ? offset : -1, failOnAccept ? -1 : offset);
            try { while (next_layout_token(token)) {} }
            catch (const std::bad_alloc&) {
                assert(lexer_lifecycle() == ScannerLifecycle::Failed);
                assert(lexer_error_message() != nullptr);
                assert(yylex() == 0);
            }
            reset_lexer(); yy_delete_buffer(buffer);
            parse_source("let recovered = 42", true);
        }
    }
    // Прерывание в каждой точке развёртывания интерполяции.
    for (int stop = 0; stop < 45; ++stop) {
        reset_lexer(); buffer = yy_scan_string("let f x = $\"a={x} b={2}\"\nlet other = \"owned\"\n");
        for (int i = 0; i < stop && next_layout_token(token); ++i) {}
        token = {};
        reset_lexer(); yy_delete_buffer(buffer);
    }
    // Проверка исключения непосредственно из обработки семантического токена.
    Token owned{IDENTIFIER, {}, {1, 1, 1, 2}};
    owned.semantic_value.Id = new std::string("owned");
    Token moved = Token::take(owned);
    assert(owned.kind == 0 && owned.semantic_value.Id == nullptr);
    Token target{STRING_LITERAL, {}, {1, 1, 1, 2}};
    target.semantic_value.text = new std::string("replaced");
    target = Token::take(moved);
    assert(*target.semantic_value.Id == "owned");
    destroy_token(target); destroy_token(target);
    // Источник FILE*, а не yy_scan_string: поток из 20 000 объявлений.
    FILE* longSource = std::tmpfile();
    assert(longSource);
    for (int i = 0; i < 20000; ++i) std::fprintf(longSource, "let value%d = %d\n", i, i);
    std::rewind(longSource);
    reset_lexer(); yyrestart(longSource);
    while (next_layout_token(token)) {}
    const LayoutMetrics metrics = layout_metrics();
    assert(metrics.accepted >= 80000 && metrics.maxPending <= 2 && metrics.maxDepth < 15);
    std::cout << "Streaming: accepted=" << metrics.accepted << " pending=" << metrics.maxPending
              << " depth=" << metrics.maxDepth << '\n';
    reset_lexer();
    yylex_destroy(); std::fclose(longSource); yyin = nullptr;
    context.Reset(); program = nullptr;
    yylex_destroy();
    std::cout << "Lifecycle checks passed\n";
}
