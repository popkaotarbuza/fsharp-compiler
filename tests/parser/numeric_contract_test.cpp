#include "../../src/parser/grammar.tab.h"
#include "../../src/parser/ast_output.hpp"
#include "../../src/lexer/lexer.hpp"
#include "../../src/lexer/Token.h"

#include <cassert>
#include <iostream>
#include <limits>
#include <sstream>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

struct yy_buffer_state;
yy_buffer_state* yy_scan_string(const char* text);
void yy_delete_buffer(yy_buffer_state* buffer);
int yylex_destroy();

static Program* parse(const std::string& source, bool accepted = true, bool lexicalError = false) {
    resetLexer();
    yy_buffer_state* buffer = yy_scan_string(source.c_str());
    try {
        const int status = yyparse();
        assert(lexerIsFailed() == lexicalError);
        if (lexicalError) {
            assert(status != 0 && !programRoot);
        } else if (accepted) {
            assert(status == 0 && !hasSyntaxErrors && programRoot);
            assert(errors.empty());
        } else {
            // Восстановление может вернуть 0, но ошибочное дерево публиковать нельзя
            assert(hasSyntaxErrors && !programRoot);
            assert(!errors.empty());
        }
    } catch (...) {
        resetLexer();
        yy_delete_buffer(buffer);
        throw;
    }
    resetLexer();
    yy_delete_buffer(buffer);
    return programRoot;
}

static const DeclarationList& declarations(Program* root) {
    assert(root && root->category == NodeType::Program);
    return root->declarations;
}

static Expression* bindingBody(Program* root) {
    const DeclarationList& items = declarations(root);
    assert(items.size() == 1 && items[0]->category == NodeType::BindingGroup);
    assert(items[0]->type == DeclarationType::BindingGroup);
    const BindingList& names = static_cast<BindingGroup*>(items[0])->bindings;
    assert(names.size() == 1 && names[0]->category == NodeType::Binding);
    Expression* body = names[0]->body;
    assert(body);
    return body;
}

static void checkInteger(Expression* node, std::int32_t expected, unsigned flags = 0) {
    assert(node && node->type == ExpressionType::Literal && node->flags == flags);
    assert(node->literalKind == LiteralType::Integer);
    const IntLiteral& value = node->literalData.integer;
    assert(value.value == expected && value.type == IntType::Int32);
    assert(!value.isUnsigned && value.bigDigits.empty() && !value.requiresUnaryMinus);
}

struct NumericCase {
    const char* source;
    int terminal;
    std::int32_t integer;
    double floating = 0;
};

static void checkLiteral(Expression* node, const NumericCase& expected, unsigned flags = 0) {
    if (expected.terminal == INT_LITERAL) {
        checkInteger(node, expected.integer, flags);
    } else {
        assert(node && node->type == ExpressionType::Literal && node->flags == flags);
        assert(node->literalKind == LiteralType::Floating);
        const FloatLiteral& value = node->literalData.floating;
        assert(value.type == FloatType::Float64 && value.doubleValue == expected.floating);
        assert(value.singleValue == 0);
    }
}

static void reuse() {
    checkInteger(bindingBody(parse("let fresh = 42\n")), 42);
}

static void checkLocation(const YYLTYPE& actual, const YYLTYPE& expected) {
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

static void checkTextLiterals() {
    Expression* character = bindingBody(parse("let c = 'a'"));
    assert(character->type == ExpressionType::Literal && character->literalKind == LiteralType::Character);
    assert(character->literalData.character == 'a');
    for (const std::string text : {"a", ""}) {
        Expression* string = bindingBody(parse("let s = \"" + text + "\""));
        assert(string->type == ExpressionType::Literal && string->literalKind == LiteralType::String);
        assert(string->literalData.text == text);
    }

    struct Escape {
        char source;
        char decoded;
    };
    for (const Escape escape : {Escape{'\\', '\\'}, {'n', '\n'}, {'t', '\t'},
                                {'r', '\r'}, {'"', '"'}, {'\'', '\''}}) {
        character = bindingBody(parse(std::string("let c = '\\") + escape.source + "'"));
        assert(character->type == ExpressionType::Literal && character->literalKind == LiteralType::Character);
        assert(character->literalData.character == escape.decoded);

        Expression* string = bindingBody(parse(std::string("let s = \"\\") + escape.source + "\""));
        assert(string->type == ExpressionType::Literal && string->literalKind == LiteralType::String);
        assert(string->literalData.text == std::string(1, escape.decoded));
    }

    Expression* tabString = bindingBody(parse("let x = \"\t\""));
    assert(tabString->type == ExpressionType::Literal && tabString->literalKind == LiteralType::String);
    assert(tabString->literalData.text == "\t");

    for (const char* text : {"let x = $\"a\t{1}\"", "let x = $\"a\\t{1}\""}) {
        Expression* interpolation = bindingBody(parse(text));
        assert(interpolation->type == ExpressionType::Binary && interpolation->binaryOp == BinaryOperation::Add);
        const Expression* segment = interpolation->left;
        assert(segment && segment->type == ExpressionType::Literal && segment->literalKind == LiteralType::String);
        assert(segment->literalData.text == "a\t");
    }

    const DeclarationList& items = declarations(parse("let s = \"a\\\"b\"\nlet after = 42"));
    assert(items.size() == 2);
    assert(items[0]->type == DeclarationType::BindingGroup && items[1]->type == DeclarationType::BindingGroup);
    const Binding& first = *static_cast<BindingGroup*>(items[0])->bindings.at(0);
    const Binding& second = *static_cast<BindingGroup*>(items[1])->bindings.at(0);
    assert(first.nameText == "s" && first.body->literalKind == LiteralType::String);
    assert(first.body->literalData.text == "a\"b");
    assert(second.nameText == "after");
    checkInteger(second.body, 42);
}

// Проверяем delete через базовый указатель и единственность владельца
struct CountedDeclaration : Declaration {
    int& deleted;
    explicit CountedDeclaration(int& count) : Declaration(DeclarationType::Expression), deleted(count) {}
    ~CountedDeclaration() override { ++deleted; }
};

static void checkStreamingLayout() {
    resetLexer();
    auto* buffer = yy_scan_string("let f () =\n    let x = 1\n    while true do\n        printfn \"%d\" x\n    x\nlet next = f()\n");
    std::vector<int> actual;
    Token token;
    int kind;
    int implicitIn = 0, done = 0, app = 0;
    while ((kind = yylex()) != 0 && kind != YYerror) {
        token = takeLexerToken(kind);
        actual.push_back(token.kind);
        if (token.isVirtual) {
            assert(token.location.first_line == token.location.last_line);
            assert(token.location.first_column == token.location.last_column);
            assert(token.semanticValue.id == nullptr);
        }
        if (token.kind == ODECLEND) { assert(token.isVirtual); ++implicitIn; }
        if (token.kind == ODONE) { assert(token.isVirtual); ++done; }
        if (token.kind == HIGH_PRECEDENCE_APP) { assert(token.isVirtual); ++app; }
        destroyToken(token);
    }
    assert(kind == 0 && !lexerIsFailed());
    assert(implicitIn == 1 && done == 1 && app == 1);
    assert(actual.front() == KW_LET && actual.back() == OBLOCKEND);
    resetLexer(); yy_delete_buffer(buffer);

    // Лексическая ошибка в конце файла не должна мешать выдаче первого токена
    // Эта проверка подтверждает потоковую обработку без предварительного чтения всего файла
    buffer = yy_scan_string("let first = 1\nlet bad = @\n");
    assert((kind = yylex()) == KW_LET);
    do {
        token = takeLexerToken(kind);
    } while ((kind = yylex()) != 0 && kind != YYerror);
    assert(kind == YYerror && lexerIsFailed());
    assert(yylloc.first_line == 2 && yylloc.first_column == 11);
    resetLexer(); yy_delete_buffer(buffer);
}

int main()
{
    checkStreamingLayout();
    checkTextLiterals();
    static_assert(!std::is_copy_constructible_v<Program>);
    static_assert(!std::is_copy_assignable_v<Program>);
    static_assert(!std::is_default_constructible_v<Program>);
    int deletedNodes = 0;
    Node* owner = Program::create(new DeclarationList({
        new CountedDeclaration(deletedNodes), new CountedDeclaration(deletedNodes)
    }));
    delete owner;
    assert(deletedNodes == 2);
    deleteNodeList(new DeclarationList({new CountedDeclaration(deletedNodes)}));
    assert(deletedNodes == 3);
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
        resetLexer();
        yy_buffer_state* buffer = yy_scan_string(source.c_str());
        std::vector<Token> raw;
        int kind;
        while ((kind = yylex()) != 0 && kind != YYerror) {
            Token sourceToken = takeLexerToken(kind);
            if (!sourceToken.isVirtual)
                raw.push_back(Token{sourceToken.kind, {}, sourceToken.location});
        }
        assert(kind == 0 && !lexerIsFailed());
        const YYLTYPE eof = yylloc;
        checkLocation(eof, trailingNewline ? YYLTYPE{9, 1, 9, 1} : YYLTYPE{8, 14, 8, 14});
        checkLocation(raw.front().location, YYLTYPE{1, 1, 1, 4});
        bool sawString = false;
        for (const Token& token : raw) {
            if (token.kind == STRING_LITERAL) {
                sawString = true;
                checkLocation(token.location, YYLTYPE{3, 9, 4, 3});
            }
        }
        assert(sawString);
        yy_delete_buffer(buffer);

        resetLexer();
        buffer = yy_scan_string(source.c_str());
        size_t nextRaw = 0;
        int begins = 0, ends = 0, separators = 0, declarationsEnded = 0;
        bool insertedBeforeToken = false, insertedAtEof = false;
        for (;;) {
            const int kind = yylex();
            const YYLTYPE loc = yylloc;
            while (nextRaw < raw.size() && raw[nextRaw].kind == NEWLINE) ++nextRaw;
            if (!kind) {
                assert(nextRaw == raw.size());
                checkLocation(loc, eof);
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
            case ODONE: case HIGH_PRECEDENCE_APP: break;
            default: synthetic = false; break;
            }
            if (synthetic) {
                YYLTYPE expected = nextRaw < raw.size() ? raw[nextRaw].location : eof;
                expected.last_line = expected.first_line;
                expected.last_column = expected.first_column;
                checkLocation(loc, expected);
                if (nextRaw < raw.size()) insertedBeforeToken = true;
                else insertedAtEof = true;
            } else {
                assert(nextRaw < raw.size() && kind == raw[nextRaw].kind);
                checkLocation(loc, raw[nextRaw++].location);
            }
            destroyToken(token);
        }
        assert(begins == 4 && ends == 4 && separators == 2 && declarationsEnded == 0);
        assert(insertedBeforeToken && insertedAtEof);
        for (int repeat = 0; repeat < 3; ++repeat) {
            assert(yylex() == 0);
            checkLocation(yylloc, eof);
        }
        resetLexer();
        yy_delete_buffer(buffer);

        const DeclarationList& items = declarations(parse(source));
        assert(items.size() == 2);
        for (size_t i = 0; i < items.size(); ++i) {
            assert(items[i]->category == NodeType::BindingGroup);
            assert(items[i]->type == DeclarationType::BindingGroup);
            const BindingList& names = static_cast<BindingGroup*>(items[i])->bindings;
            assert(names.size() == 1 && names[0]->category == NodeType::Binding);
            const Binding& binding = *names[0];
            assert(binding.nameText == (i == 0 ? "outer" : "tail"));
            if (i == 1) {
                checkInteger(binding.body, 33);
                continue;
            }
            assert(binding.body->type == ExpressionType::Conditional);
            const Expression& conditional = *binding.body;
            assert(nodeValue(*conditional.condition) == "bool:true");
            assert(conditional.thenExpr->type == ExpressionType::Sequence);
            const Expression& sequence = *conditional.thenExpr;
            assert(sequence.elements.size() == 2);
            assert(sequence.elements[0]->type == ExpressionType::Literal);
            assert(nodeValue(*sequence.elements[0]) == "string:wide\nx");
            checkInteger(sequence.elements[1], 11);
            checkInteger(conditional.elseExpr, 22);
        }
    }

    resetLexer();
    yy_buffer_state* emptyBuffer = yy_scan_string("");
    for (int repeat = 0; repeat < 3; ++repeat) {
        assert(yylex() == 0);
        checkLocation(yylloc, YYLTYPE{1, 1, 1, 1});
    }
    resetLexer();
    yy_delete_buffer(emptyBuffer);

    resetLexer();
    yy_buffer_state* windowsBuffer = yy_scan_string("\"first\r\nsecond\"\r\n");
    const int windowsKind = yylex();
    assert(windowsKind == STRING_LITERAL);
    Token windowsToken = takeLexerToken(windowsKind);
    checkLocation(windowsToken.location, YYLTYPE{1, 1, 2, 8});
    assert(yylex() == 0);
    checkLocation(yylloc, YYLTYPE{3, 1, 3, 1});
    resetLexer();
    yy_delete_buffer(windowsBuffer);

    parse("let ok = 1\r\nlet broken = \"first\r\nsecond\\q\"", false, true);
    assert(errors.empty());
    parse("let ok = 1\r\nlet broken = \"first\r\nsecond", false, true);
    assert(errors.empty());

    // Диагностика указывает на текущий токен предпросмотра при потоковой работе лексера
    parse("let ok = 1\nexception 42\nlet later = 2\n\n\n", false);
    assert(errors.size() == 1);
    assert(errors.front().line == 2 && errors.front().column == 11);
    assert(errors.front().message.find("unexpected INT_LITERAL") != std::string::npos);
    reuse();
    parse("let broken =\n    1 + )\nlet later = 2\n\n\n", false, true);
    assert(errors.empty());
    reuse();

    const NumericCase numerics[] = {
        {"86", INT_LITERAL, 86},
        {"86l", INT_LITERAL, 86},
        {"0xF_Fl", INT_LITERAL, 255},
        {"0o7_7", INT_LITERAL, 63},
        {"0b10_10", INT_LITERAL, 10},
        {"1.2345678901234567", FLOAT64_LITERAL, 0, 1.2345678901234567},
        {"1_234.5e-1", FLOAT64_LITERAL, 0, 123.45}
    };
    for (const NumericCase& test : numerics) {
        checkLiteral(bindingBody(parse(std::string("let value = ") + test.source + "\n")),
                      test);
        Expression* negative = bindingBody(parse(std::string("let value = -") + test.source + "\n"));
        assert(negative->type == ExpressionType::Unary && negative->flags == 0);
        const Expression& unary = *negative;
        assert(unary.unaryOp == UnaryOperation::Negate && !unary.left && !unary.right);
        checkLiteral(unary.operand, test);
    }
    for (const NumericCase edge : {
        NumericCase{"1.7976931348623157e308", FLOAT64_LITERAL, 0, (std::numeric_limits<double>::max)()},
        NumericCase{"5e-324", FLOAT64_LITERAL, 0, std::numeric_limits<double>::denorm_min()}
    }) {
        checkLiteral(bindingBody(parse(std::string("let value = ") + edge.source)), edge);
    }
    for (const char* unsupported : {"86y", "86L", "86u", "86n", "86I", "0xF_Fuy", "1.0f", "1.0M"})
        parse(std::string("let value = ") + unsupported, false, true);

    checkInteger(bindingBody(parse("let hex = 0xFFFF_FFFF")), -1);
    checkInteger(bindingBody(parse("let digits = 1__000")), 1000);
    const std::int32_t minimum = (std::numeric_limits<std::int32_t>::min)();
    for (const char* spelling : {"-2147483648", "-2147483648l", "-2_147_483_648l"})
        checkInteger(bindingBody(parse(std::string("let value = ") + spelling)), minimum);
    for (const char* outOfRange : {"-2147483649", "0x100000000"})
        parse(std::string("let outOfRange = ") + outOfRange, false, true);
    parse("let x = 2147483648", false);
    assert(errors.size() == 1 && errors.front().line == 1 && errors.front().column == 9);
    assert(errors.front().message == "integer literal is outside the int32 range");
    reuse();
    Expression* function = bindingBody(parse(
        "let classify = function\n    | -2147483647 -> 1\n    | _ -> 0\n"));
    assert(function->type == ExpressionType::Function);
    const MatchCaseList& matches = function->cases;
    assert(matches.size() == 2 && matches[0]->category == NodeType::MatchCase);
    Pattern* pattern = matches[0]->patternNode;
    assert(pattern->type == PatternType::Literal);
    checkInteger(pattern->literalData, 2147483647, Negative);
    assert(nodeValue(*pattern->literalData) == "int:-2147483647");
    function = bindingBody(parse("let classify = function | -2147483648l -> 1 | _ -> 0"));
    assert(function->type == ExpressionType::Function && function->cases.size() == 2);
    pattern = function->cases[0]->patternNode;
    assert(pattern->type == PatternType::Literal);
    checkInteger(pattern->literalData, minimum);

    Program* root = parse("type Limits =\n    | Minimum = -2147483647\n"
                        "    | Maximum = 2147483647\n"
                        "    | Int32Minimum = -2147483648l\n");
    const DeclarationList& types = declarations(root);
    assert(types.size() == 1 && types[0]->category == NodeType::TypeDeclaration);
    assert(types[0]->type == DeclarationType::Type);
    TypeNode* definition = static_cast<TypeDeclaration*>(types[0])->definition;
    assert(definition->type == TypeKind::EnumType);
    const MemberList& enums = definition->enumCases;
    assert(enums.size() == 3 && enums[0]->type == MemberType::EnumCase);
    assert(enums[1]->type == MemberType::EnumCase);
    checkInteger(enums[0]->body, 2147483647, Negative);
    checkInteger(enums[1]->body, 2147483647);
    assert(enums[2]->type == MemberType::EnumCase);
    checkInteger(enums[2]->body, minimum);

    Expression* sum = bindingBody(parse("let sum = 1 + 2\n"));
    assert(sum->type == ExpressionType::Binary);
    const Expression& binary = *sum;
    assert(binary.binaryOp == BinaryOperation::Add && !binary.operand);
    checkInteger(binary.left, 1);
    checkInteger(binary.right, 2);

    // Передача значений обоих числовых токенов подмножества
    const NumericCase payloads[] = {
        {"42", INT_LITERAL, 42},
        {"1.25", FLOAT64_LITERAL, 0, 1.25}
    };
    const std::string all = "[|42; 1.25|]";
    for (const NumericCase& test : payloads) {
        Expression* interpolated = bindingBody(parse(std::string("let text = $\"a={") + test.source + "}b\"\n"));
        assert(interpolated->type == ExpressionType::Binary && interpolated->binaryOp == BinaryOperation::Add);
        assert(nodeValue(*interpolated->right) == "string:b");
        const Expression* first = interpolated->left;
        assert(first->type == ExpressionType::Binary && first->binaryOp == BinaryOperation::Add);
        assert(nodeValue(*first->left) == "string:a=");
        const Expression* call = first->right;
        assert(call->type == ExpressionType::Application);
        assert(call->arguments.size() == 1 && call->arguments[0]->type == ExpressionType::Unit);
        assert(call->callee->type == ExpressionType::MemberAccess && call->callee->nameText == "ToString");
        checkLiteral(call->callee->receiver, test, Parenthesized);

        // После exception требуется имя, поэтому число отклоняется
        parse(std::string("exception ") + test.source + "\n", false);
        const std::string terminal = tokenName(test.terminal);
        assert(errors.front().message.find("unexpected " + terminal) != std::string::npos);
        reuse();

        resetLexer();
        const std::string source = std::string("let pending = [|") + test.source + "; " + all + "|]\n";
        yy_buffer_state* buffer = yy_scan_string(source.c_str());
        Token returned;
        for (int terminal; (terminal = yylex()) != 0;) {
            assert(terminal != YYerror);
            Token token{terminal, yylval, yylloc};
            yylval = {};
            if (terminal == test.terminal) {
                returned = takeToken(token);
                break;
            }
            destroyToken(token);
        }
        assert(returned.kind == test.terminal);
        std::ostringstream before;
        printToken(returned, before);
        // Сброс очищает очередь, не меняя уже выданный токен
        resetLexer();
        std::ostringstream after;
        printToken(returned, after);
        assert(!before.str().empty() && after.str() == before.str());
        destroyToken(returned);
        assert(returned.kind == 0 && returned.semanticValue.integer == nullptr);
        yy_delete_buffer(buffer);
        reuse();
    }

    const std::string failures[] = {
        // Все виды значений присутствуют как среди выданных токенов, так и в буферизованном вводе
        "let buffered = " + all + "\nlet broken =\n" + all + "\n",
        "let buffered = " + all + "\nlet broken = 1e+\n"
    };
    for (const auto& failure : failures) {
        parse(failure, false, true);
        assert(errors.empty());
        reuse();
    }

    // Снятое с парсера дерево не зависит от следующего разбора
    parse("let saved x y = [|x; y; 42|]\n");
    Program* retainedRoot = takeProgram();
    assert(retainedRoot && !programRoot);
    reuse();
    assert(programRoot != retainedRoot);
    BindingGroup* retainedGroup = static_cast<BindingGroup*>(retainedRoot->declarations.at(0));
    Binding* retainedBinding = retainedGroup->bindings.at(0);
    assert(retainedBinding->nameText == "saved" && retainedBinding->parameters.size() == 2);
    assert(retainedBinding->parameters[0]->nameText == "x");
    assert(retainedBinding->parameters[1]->nameText == "y");
    assert(retainedBinding->body->type == ExpressionType::Array);
    assert(retainedBinding->body->elements.size() == 3);
    checkInteger(retainedBinding->body->elements[2], 42);

    delete retainedRoot;
    resetParser();
    resetLexer();
    yylex_destroy();
    std::cout << "Parser numeric contract: PASS\n";
}
