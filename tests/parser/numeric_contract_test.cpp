#include "../../src/parser/grammar.tab.h"
#include "../../src/parser/grammar_handler.hpp"
#include "../../src/parser/ast_output.hpp"
#include "../../src/lexer/lexer.hpp"
#include "../../src/lexer/Token.h"

#include <cassert>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <variant>
#include <vector>

struct yy_buffer_state;
yy_buffer_state* yy_scan_string(const char* text);
void yy_delete_buffer(yy_buffer_state* buffer);
int yylex();
int yylex_destroy();
void reset_lexer();
extern int yylineno;

// Эталон теста независим от способа хранения литерала в рабочем AST.
using Payload = std::variant<IntLiteral, FloatLiteral, DecimalLiteral>;

static Program* parse(const std::string& source, bool accepted = true) {
    reset_layout();
    reset_lexer();
    yy_buffer_state* buffer = yy_scan_string(source.c_str());
    try {
        program = nullptr;
        context.Reset();
        hasSyntaxErrors = false;
        const int status = yyparse();
        if (accepted) {
            assert(status == 0 && !hasSyntaxErrors && program);
            assert(context.result.success && context.result.root == program);
            assert(context.result.diagnostics.empty());
        } else {
            // Восстановление может вернуть 0, но ошибочное дерево публиковать нельзя
            assert(hasSyntaxErrors && !program);
            assert(!context.result.success && !context.result.root);
            assert(!context.result.diagnostics.empty());
        }
    } catch (...) {
        reset_layout();
        reset_lexer();
        yy_delete_buffer(buffer);
        throw;
    }
    reset_layout();
    reset_lexer();
    yy_delete_buffer(buffer);
    return program;
}

static const declaration_list& declarations(Program* root) {
    assert(root && root->category == NodeType::Program);
    return root->declarations;
}

static Expression* binding_body(Program* root) {
    const declaration_list& items = declarations(root);
    assert(items.size() == 1 && items[0]->category == NodeType::BindingGroup);
    assert(items[0]->type == DeclarationType::BindingGroup);
    const binding_list& names = static_cast<BindingGroup*>(items[0])->bindings;
    assert(names.size() == 1 && names[0]->category == NodeType::Binding);
    Expression* body = names[0]->body;
    assert(body);
    return body;
}

static void check_literal(Expression* node, const Payload& expected, unsigned flags = 0) {
    assert(node && node->type == ExpressionType::Literal && node->flags == flags);
    const LiteralValue& actual = node->literal;
    if (const IntLiteral* integer = std::get_if<IntLiteral>(&expected)) {
        assert(node->literal_kind == LiteralType::Integer);
        const IntLiteral& value = actual.integer;
        assert(value.value == integer->value && value.type == integer->type);
        assert(value.isUnsigned == integer->isUnsigned && value.bigDigits == integer->bigDigits);
    } else if (const FloatLiteral* floating = std::get_if<FloatLiteral>(&expected)) {
        assert(node->literal_kind == LiteralType::Floating);
        const FloatLiteral& value = actual.floating;
        assert(value.type == floating->type);
        assert(value.singleValue == floating->singleValue);
        assert(value.doubleValue == floating->doubleValue);
    } else {
        assert(node->literal_kind == LiteralType::Decimal);
        assert(actual.decimal.text == std::get<DecimalLiteral>(expected).text);
    }
}

static void reuse() {
    check_literal(binding_body(parse("let fresh = 42\n")), IntLiteral{42});
}

static void check_location(const YYLTYPE& actual, const YYLTYPE& expected) {
    if (actual.first_line != expected.first_line || actual.first_column != expected.first_column ||
        actual.last_line != expected.last_line || actual.last_column != expected.last_column) {
        std::cerr << "Location: " << actual.first_line << ':' << actual.first_column << '-'
            << actual.last_line << ':' << actual.last_column << "; expected "
            << expected.first_line << ':' << expected.first_column << '-'
            << expected.last_line << ':' << expected.last_column << '\n';
    }
    assert(actual.first_line == expected.first_line);
    assert(actual.first_column == expected.first_column);
    assert(actual.last_line == expected.last_line);
    assert(actual.last_column == expected.last_column);
}

// Проверяем delete через базовый указатель и единственность владельца
struct CountedNode : Node {
    int& deleted;
    explicit CountedNode(int& count) : Node(NodeType::Expression), deleted(count) {}
    ~CountedNode() override { ++deleted; }
};
struct CountedList : semantic_list {
    int& deleted;
    explicit CountedList(int& count) : deleted(count) {}
    ~CountedList() override { ++deleted; }
};

static void check_streaming_layout() {
    reset_layout(); reset_lexer();
    auto* buffer = yy_scan_string("let f () =\n    let x = 1\n    while true do\n        printfn \"%d\" x\n    x\nlet next = f()\n");
    std::vector<int> actual;
    Token token;
    int implicitIn = 0, done = 0, app = 0;
    while (next_layout_token(token)) {
        actual.push_back(token.kind);
        if (token.is_virtual) {
            assert(token.location.first_line == token.location.last_line);
            assert(token.location.first_column == token.location.last_column);
            assert(token.semantic_value.Id == nullptr);
        }
        if (token.kind == ODECLEND) { assert(token.is_virtual); ++implicitIn; }
        if (token.kind == ODONE) { assert(token.is_virtual); ++done; }
        if (token.kind == HIGH_PRECEDENCE_APP) { assert(token.is_virtual); ++app; }
        destroy_token(token);
    }
    assert(implicitIn == 1 && done == 1 && app == 1);
    assert(actual.front() == KW_LET && actual.back() == OBLOCKEND);
    reset_layout(); reset_lexer(); yy_delete_buffer(buffer);

    // Лексическая ошибка в конце файла не должна мешать выдаче первого токена
    // Эта проверка подтверждает потоковую обработку без предварительного чтения всего файла
    buffer = yy_scan_string("let first = 1\nlet bad = @\n");
    assert(next_layout_token(token) && token.kind == KW_LET);
    destroy_token(token);
    bool failed = false;
    try {
        while (next_layout_token(token)) destroy_token(token);
    } catch (const std::runtime_error&) { failed = true; }
    assert(failed);
    reset_layout(); reset_lexer(); yy_delete_buffer(buffer);
}

int main()
{
    check_streaming_layout();
    static_assert(!std::is_copy_constructible_v<parse_result>);
    static_assert(!std::is_copy_assignable_v<parse_result>);
    static_assert(!std::is_copy_constructible_v<parse_context>);
    int deletedNodes = 0;
    int deletedLists = 0;
    {
        parse_context owner;
        owner.result.Add(new CountedNode(deletedNodes));
        owner.lists.push_back(new CountedList(deletedLists));
        owner.Reset();
        assert(deletedNodes == 1 && deletedLists == 1);
        owner.Reset();
        assert(deletedNodes == 1 && deletedLists == 1);
        owner.result.Add(new CountedNode(deletedNodes));
        owner.lists.push_back(new CountedList(deletedLists));
    }
    assert(deletedNodes == 2 && deletedLists == 2);
    {
        parse_result first;
        first.Add(new CountedNode(deletedNodes));
        parse_result moved(std::move(first));
        assert(first.nodes.empty());
        parse_result destination;
        destination.Add(new CountedNode(deletedNodes));
        destination = std::move(moved);
        assert(moved.nodes.empty() && deletedNodes == 3);
        assert(destination.nodes.size() == 1);
        destination.Reset();
        assert(deletedNodes == 4);
    }
    assert(deletedNodes == 4);
    // Строка заканчивается левее своего начала, поэтому отступ определяется по first_column
    const std::string nested =
        "let outer =\n"
        "    if true then\n"
        "        \"wide\n"
        "x\"\n"
        "        11\n"
        "    else\n"
        "        22\n"
        "let tail = 33";
    for (bool trailingNewline : {false, true}) {
        const std::string source = nested + (trailingNewline ? "\n" : "");
        reset_layout();
        reset_lexer();
        yy_buffer_state* buffer = yy_scan_string(source.c_str());
        std::vector<Token> raw;
        Token sourceToken;
        while (next_layout_token(sourceToken)) {
            if (!sourceToken.is_virtual)
                raw.push_back(Token{sourceToken.kind, {}, sourceToken.location});
            destroy_token(sourceToken);
        }
        const YYLTYPE eof = yylloc;
        check_location(eof, trailingNewline ? YYLTYPE{9, 1, 9, 1} : YYLTYPE{8, 14, 8, 14});
        check_location(raw.front().location, YYLTYPE{1, 1, 1, 4});
        bool sawString = false;
        for (const Token& token : raw) {
            if (token.kind == STRING_LITERAL) {
                sawString = true;
                check_location(token.location, YYLTYPE{3, 9, 4, 3});
            }
        }
        assert(sawString);
        yy_delete_buffer(buffer);

        reset_layout();
        reset_lexer();
        buffer = yy_scan_string(source.c_str());
        size_t nextRaw = 0;
        int begins = 0, ends = 0, separators = 0, declarationsEnded = 0;
        bool insertedBeforeToken = false, insertedAtEof = false;
        for (;;) {
            const int kind = yylex();
            const YYLTYPE loc = yylloc;
            if (kind) assert(yylineno == loc.first_line);
            while (nextRaw < raw.size() && raw[nextRaw].kind == NEWLINE) ++nextRaw;
            if (!kind) {
                assert(nextRaw == raw.size());
                check_location(loc, eof);
                break;
            }
            Token token{kind, yylval, loc};
            yylval = {};
            bool synthetic = true;
            switch (kind) {
            case OBLOCKBEGIN: ++begins; break;
            case OBLOCKEND: ++ends; break;
            case OBLOCKSEP: ++separators; break;
            case ODECLEND: ++declarationsEnded; break;
            case ODONE: case HIGH_PRECEDENCE_APP: case HIGH_PRECEDENCE_TYAPP: break;
            default: synthetic = false; break;
            }
            if (synthetic) {
                YYLTYPE expected = nextRaw < raw.size() ? raw[nextRaw].location : eof;
                expected.last_line = expected.first_line;
                expected.last_column = expected.first_column;
                check_location(loc, expected);
                if (nextRaw < raw.size()) insertedBeforeToken = true;
                else insertedAtEof = true;
            } else {
                assert(nextRaw < raw.size() && kind == raw[nextRaw].kind);
                check_location(loc, raw[nextRaw++].location);
            }
            destroy_token(token);
        }
        assert(begins == 4 && ends == 4 && separators == 2 && declarationsEnded == 0);
        assert(insertedBeforeToken && insertedAtEof);
        for (int repeat = 0; repeat < 3; ++repeat) {
            assert(yylex() == 0);
            check_location(yylloc, eof);
        }
        reset_layout();
        reset_lexer();
        yy_delete_buffer(buffer);

        const declaration_list& items = declarations(parse(source));
        assert(items.size() == 2);
        for (size_t i = 0; i < items.size(); ++i) {
            assert(items[i]->category == NodeType::BindingGroup);
            assert(items[i]->type == DeclarationType::BindingGroup);
            const binding_list& names = static_cast<BindingGroup*>(items[i])->bindings;
            assert(names.size() == 1 && names[0]->category == NodeType::Binding);
            const Binding& binding = *names[0];
            assert(binding.name == (i == 0 ? "outer" : "tail"));
            if (i == 1) {
                check_literal(binding.body, IntLiteral{33});
                continue;
            }
            assert(binding.body->type == ExpressionType::Conditional);
            const Expression& conditional = *binding.body;
            assert(node_value(*conditional.condition) == "bool:true");
            assert(conditional.then_expr->type == ExpressionType::Sequence);
            const Expression& sequence = *conditional.then_expr;
            assert(sequence.left->type == ExpressionType::Literal);
            assert(node_value(*sequence.left) == "string:wide\nx");
            check_literal(sequence.right, IntLiteral{11});
            check_literal(conditional.else_expr, IntLiteral{22});
        }
    }

    reset_layout();
    reset_lexer();
    yy_buffer_state* emptyBuffer = yy_scan_string("");
    for (int repeat = 0; repeat < 3; ++repeat) {
        assert(yylex() == 0);
        check_location(yylloc, YYLTYPE{1, 1, 1, 1});
    }
    reset_layout();
    reset_lexer();
    yy_delete_buffer(emptyBuffer);

    // Диагностика указывает на текущий токен предпросмотра при потоковой работе лексера
    parse("let ok = 1\nopen 42\nlet later = 2\n\n\n", false);
    assert(context.result.diagnostics.size() == 1);
    assert(context.result.diagnostics.front().line == 2);
    assert(context.result.diagnostics.front().message.find("unexpected INT_LITERAL") != std::string::npos);
    reuse();
    parse("let broken =\n    1 + )\nlet later = 2\n\n\n", false);
    assert(context.result.diagnostics.size() == 1);
    assert(context.result.diagnostics.front().line == 2);
    assert(context.result.diagnostics.front().message.find("layout: mismatched closing delimiter") != std::string::npos);
    reuse();

    struct NumericCase {
        const char* source;
        int terminal;
        Payload expected;
    };
    const NumericCase numerics[] = {
        {"86", INT_LITERAL, IntLiteral{86}},
        {"86l", INT_LITERAL, IntLiteral{86}},
        {"86y", INT_LITERAL, IntLiteral{86, IntType::Int8}},
        {"86uy", INT_LITERAL, IntLiteral{86, IntType::Int8, true}},
        {"86s", INT_LITERAL, IntLiteral{86, IntType::Int16}},
        {"86us", INT_LITERAL, IntLiteral{86, IntType::Int16, true}},
        {"86u", INT_LITERAL, IntLiteral{86, IntType::Int32, true}},
        {"86ul", INT_LITERAL, IntLiteral{86, IntType::Int32, true}},
        {"86L", INT_LITERAL, IntLiteral{86, IntType::Int64}},
        {"86UL", INT_LITERAL, IntLiteral{86, IntType::Int64, true}},
        {"86uL", INT_LITERAL, IntLiteral{86, IntType::Int64, true}},
        {"86n", INT_LITERAL, IntLiteral{86, IntType::NativeInt}},
        {"86un", INT_LITERAL, IntLiteral{86, IntType::NativeInt, true}},
        {"0xF_Fuy", INT_LITERAL, IntLiteral{255, IntType::Int8, true}},
        {"0o7_7s", INT_LITERAL, IntLiteral{63, IntType::Int16}},
        {"0b10_10u", INT_LITERAL, IntLiteral{10, IntType::Int32, true}},
        {"18446744073709551615UL", INT_LITERAL,
         IntLiteral{18446744073709551615ULL, IntType::Int64, true}},
        {"9223372036854775808L", INT_LITERAL,
         IntLiteral{9223372036854775808ULL, IntType::Int64}},
        {"123_456789012345678901234567890123456789012345678901234567890I", INT_LITERAL,
         IntLiteral{0, IntType::BigInt, false,
                    "123456789012345678901234567890123456789012345678901234567890"}},
        {"1.23456789f", FLOAT32_LITERAL, FloatLiteral{FloatType::Float32, 1.23456789f}},
        {"1.000000059604644775390625000001f", FLOAT32_LITERAL,
         FloatLiteral{FloatType::Float32, 0x1.000002p0f}},
        {"1.2345678901234567", FLOAT64_LITERAL,
         FloatLiteral{FloatType::Float64, 0, 1.2345678901234567}},
        {"1_234.567_890e+1_2m", DECIMAL_LITERAL, DecimalLiteral{"1234.567890e+12"}},
        {"9.876543210987654321E-123M", DECIMAL_LITERAL,
         DecimalLiteral{"9.876543210987654321E-123"}}
    };
    for (const NumericCase& test : numerics) {
        check_literal(binding_body(parse(std::string("let value = ") + test.source + "\n")),
                      test.expected);
        Expression* negative = binding_body(parse(std::string("let value = -") + test.source + "\n"));
        assert(negative->type == ExpressionType::Unary && negative->flags == 0);
        const Expression& unary = *negative;
        assert(unary.unary_operation == UnaryOperation::Negate && !unary.left && !unary.right);
        check_literal(unary.operand, test.expected);
    }

    const IntLiteral minimum{9223372036854775808ULL, IntType::Int64};
    Expression* function = binding_body(parse(
        "let classify = function\n    | -9223372036854775808L -> 1\n    | _ -> 0\n"));
    assert(function->type == ExpressionType::Function);
    const match_case_list& matches = function->cases;
    assert(matches.size() == 2 && matches[0]->category == NodeType::MatchCase);
    Pattern* pattern = matches[0]->pattern;
    assert(pattern->type == PatternType::Literal);
    check_literal(pattern->literal, minimum, Negative);

    Program* root = parse("type Limits =\n    | Minimum = -9223372036854775808L\n"
                       "    | Maximum = 18446744073709551615UL\n");
    const declaration_list& types = declarations(root);
    assert(types.size() == 1 && types[0]->category == NodeType::TypeDeclaration);
    assert(types[0]->type == DeclarationType::Type);
    TypeNode* definition = static_cast<TypeDeclaration*>(types[0])->definition;
    assert(definition->type == TypeKind::UnionType);
    const member_list& enums = definition->union_cases;
    assert(enums.size() == 2 && enums[0]->type == MemberType::EnumCase);
    assert(enums[1]->type == MemberType::EnumCase);
    check_literal(enums[0]->body, minimum, Negative);
    check_literal(enums[1]->body,
                  IntLiteral{18446744073709551615ULL, IntType::Int64, true});

    Expression* sum = binding_body(parse("let sum = 1I + 2I\n"));
    assert(sum->type == ExpressionType::Binary);
    const Expression& binary = *sum;
    assert(binary.binary_operation == BinaryOperation::Add && !binary.operand);
    check_literal(binary.left, IntLiteral{0, IntType::BigInt, false, "1"});
    check_literal(binary.right, IntLiteral{0, IntType::BigInt, false, "2"});

    // Каждый сценарий владения включает значения integer, bigint, float32, float64 и decimal
    const NumericCase payloads[] = {
        {"42", INT_LITERAL, IntLiteral{42}},
        {"123456789012345678901234567890I", INT_LITERAL,
         IntLiteral{0, IntType::BigInt, false, "123456789012345678901234567890"}},
        {"1.25f", FLOAT32_LITERAL, FloatLiteral{FloatType::Float32, 1.25f}},
        {"1.25", FLOAT64_LITERAL, FloatLiteral{FloatType::Float64, 0, 1.25}},
        {"1.2500M", DECIMAL_LITERAL, DecimalLiteral{"1.2500"}}
    };
    const std::string all = "[42; 123456789012345678901234567890I; 1.25f; 1.25; 1.2500M]";
    for (const NumericCase& test : payloads) {
        Expression* interpolated = binding_body(parse(std::string("let text = $\"a={") + test.source + "}b\"\n"));
        assert(interpolated->type == ExpressionType::Binary && (interpolated->flags & Parenthesized));
        const Expression& outer = *interpolated;
        assert(outer.binary_operation == BinaryOperation::Add && outer.left->type == ExpressionType::Binary);
        assert(node_value(*outer.right) == "string:b");
        const Expression& inner = *outer.left;
        assert(inner.binary_operation == BinaryOperation::Add && node_value(*inner.left) == "string:a=");
        assert(inner.right->type == ExpressionType::Application);
        const Expression& call = *inner.right;
        assert(call.arguments.size() == 1 && call.arguments[0]->type == ExpressionType::Unit);
        assert(call.function->type == ExpressionType::MemberAccess);
        const Expression& access = *call.function;
        assert(access.name == "ToString" && !access.index);
        check_literal(access.receiver, test.expected, Parenthesized);

        // После open требуется имя, поэтому числовой токен отклоняется на этапе предпросмотра
        parse(std::string("open ") + test.source + "\n", false);
        const std::string terminal = token_name(test.terminal);
        assert(context.result.diagnostics.front().message.find("unexpected " + terminal) != std::string::npos);
        reuse();

        reset_layout();
        reset_lexer();
        const std::string source = std::string("let pending = [") + test.source + "; " + all + "]\n";
        yy_buffer_state* buffer = yy_scan_string(source.c_str());
        Token returned;
        for (int terminal; (terminal = yylex()) != 0;) {
            Token token{terminal, yylval, yylloc};
            yylval = {};
            if (terminal == test.terminal) {
                returned = Token::take(token);
                break;
            }
            destroy_token(token);
        }
        assert(returned.kind == test.terminal);
        std::ostringstream before;
        print_token(returned, before);
        // Сброс освобождает невыданные токены, сохраняя владение выданным числом у вызывающей стороны
        reset_layout();
        reset_lexer();
        std::ostringstream after;
        print_token(returned, after);
        assert(!before.str().empty() && after.str() == before.str());
        destroy_token(returned);
        assert(returned.kind == 0 && returned.semantic_value.integer == nullptr);
        yy_delete_buffer(buffer);
        reuse();
    }

    const std::string failures[] = {
        // Все виды значений присутствуют как среди выданных токенов, так и в буферизованном вводе
        "let buffered = " + all + "\nlet broken =\n" + all + "\n",
        "let buffered = " + all + "\nlet broken = 1e+\n"
    };
    for (int i = 0; i < 2; ++i) {
        parse(failures[i], false);
        assert(context.result.diagnostics.front().message.find(i == 0 ? "layout:" : "invalid numeric literal") !=
               std::string::npos);
        reuse();
    }

    // Перемещение результата сохраняет дерево после сброса временных списков
    // и следующего разбора: дочерние векторы AST не ссылаются на context.lists
    Program* retainedRoot = parse("let saved x y = [x; y; 42]\n");
    parse_result retainedResult = std::move(context.result);
    assert(retainedResult.root == retainedRoot && retainedResult.success);
    context.ClearLists();
    reuse();
    assert(program != retainedRoot);
    BindingGroup* retainedGroup = static_cast<BindingGroup*>(retainedRoot->declarations.at(0));
    Binding* retainedBinding = retainedGroup->bindings.at(0);
    assert(retainedBinding->name == "saved" && retainedBinding->parameters.size() == 2);
    assert(retainedBinding->parameters[0]->name == "x");
    assert(retainedBinding->parameters[1]->name == "y");
    assert(retainedBinding->body->type == ExpressionType::List);
    assert(retainedBinding->body->elements.size() == 3);
    check_literal(retainedBinding->body->elements[2], IntLiteral{42});

    reset_layout();
    reset_lexer();
    yylex_destroy();
    std::cout << "Parser numeric contract: PASS\n";
}
