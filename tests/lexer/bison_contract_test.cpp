#include "../../src/parser/grammar.tab.h"
#include "../../src/parser/grammar_handler.hpp"
#include "../../src/parser/ast_output.hpp"
#include "../../src/lexer/Literals.h"
#include "../../src/lexer/Token.h"

#include <cassert>
#include <clocale>
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <initializer_list>
#include <sstream>
#include <type_traits>
#include <stdexcept>
#include <utility>
#include <variant>

struct yy_buffer_state;
yy_buffer_state* yy_scan_string(const char* text);
yy_buffer_state* yy_create_buffer(std::FILE* file, int size);
void yy_switch_to_buffer(yy_buffer_state* buffer);
void yy_delete_buffer(yy_buffer_state* buffer);
int yylex();
int yylex_destroy();
void reset_lexer();
extern int yylineno;
extern parse_context context;

static void check_location(YYLTYPE expected) {
    assert(yylloc.first_line == expected.first_line);
    assert(yylloc.first_column == expected.first_column);
    assert(yylloc.last_line == expected.last_line);
    assert(yylloc.last_column == expected.last_column);
}

struct LocatedToken {
    int kind;
    YYLTYPE location;
    const char* text = nullptr;
};

static void check_tokens(const char* source, std::initializer_list<LocatedToken> expected) {
    reset_lexer();
    yy_buffer_state* located_buffer = yy_scan_string(source);
    for (const LocatedToken& test : expected) {
        const int terminal = yylex();
        assert(terminal == test.kind);
        check_location(test.location);
        Token token{terminal, yylval, yylloc};
        if (test.text) {
            assert(terminal == IDENTIFIER || terminal == STRING_LITERAL || terminal == CHAR_LITERAL);
            assert(*(terminal == IDENTIFIER ? yylval.Id : yylval.text) == test.text);
        }
        destroy_token(token);
    }
    yy_delete_buffer(located_buffer);
}

int main()
{
    static_assert(std::is_aggregate_v<Token>);
    static_assert(std::is_aggregate_v<IntLiteral>);
    static_assert(std::is_aggregate_v<FloatLiteral>);
    static_assert(std::is_aggregate_v<DecimalLiteral>);
    static_assert(std::is_same_v<decltype(IntLiteral{}.value), unsigned long long>);
    static_assert(std::is_same_v<decltype(std::declval<Expression>().literal),
                  std::variant<std::string, IntLiteral, FloatLiteral, DecimalLiteral, bool>>);
    Token defaults;
    assert(defaults.kind == 0 && defaults.semantic_value.integer == nullptr);
    static_assert(std::is_same_v<decltype(defaults.location), YYLTYPE>);
    assert(defaults.location.first_line == 1 && defaults.location.first_column == 1);
    assert(defaults.location.last_line == 1 && defaults.location.last_column == 1);
    IntLiteral integer_defaults;
    FloatLiteral floating_defaults;
    DecimalLiteral decimal_defaults;
    assert(integer_defaults.value == 0 && integer_defaults.type == IntType::Int32);
    assert(!integer_defaults.isUnsigned && integer_defaults.bigDigits.empty());
    assert(floating_defaults.type == FloatType::Float64);
    assert(floating_defaults.singleValue == 0 && floating_defaults.doubleValue == 0);
    assert(decimal_defaults.text.empty());

    FloatLiteral single_value{FloatType::Float32, 1.23456789f};
    FloatLiteral double_value{FloatType::Float64, 0, 1.2345678901234567};
    IntLiteral bigint_value{0, IntType::BigInt, false, "123456789012345678901234567890"};
    DecimalLiteral decimal_value{"1234567890.123456789"};
    Token single_token{FLOAT32_LITERAL}, double_token{FLOAT64_LITERAL};
    Token bigint_token{INT_LITERAL}, decimal_token{DECIMAL_LITERAL};
    single_token.semantic_value.floating = &single_value;
    double_token.semantic_value.floating = &double_value;
    bigint_token.semantic_value.integer = &bigint_value;
    decimal_token.semantic_value.decimal = &decimal_value;
    std::ostringstream values;
    values << std::fixed << std::setprecision(2);
    print_token(single_token, values);
    print_token(double_token, values);
    print_token(bigint_token, values);
    print_token(decimal_token, values);
    print_token(Token{BOOL_TRUE}, values);
    print_token(Token{BOOL_FALSE}, values);
    print_token(Token{LPAREN}, values);
    assert(values.str() == "FLOAT32_LITERAL: 1.23456788\n"
                           "FLOAT64_LITERAL: 1.2345678901234567\n"
                           "INT_LITERAL: 123456789012345678901234567890I\n"
                           "DECIMAL_LITERAL: 1234567890.123456789M\n"
                           "BOOL_TRUE: true\nBOOL_FALSE: false\nLPAREN\n");
    assert(values.precision() == 2 && (values.flags() & std::ios_base::fixed));

    reset_lexer();
    yy_buffer_state* integer_buffer = yy_scan_string("18446744073709551615UL");
    assert(yylex() == INT_LITERAL);
    check_location({1, 1, 1, 23});
    IntLiteral* saved = yylval.integer;
    assert(saved->type == IntType::Int64 && saved->isUnsigned);
    assert(saved->value == 18446744073709551615ULL && saved->bigDigits.empty());
    std::ostringstream printed;
    printed << std::hex << std::fixed << std::setprecision(2);
    const std::ios_base::fmtflags flags = printed.flags();
    Token saved_token{INT_LITERAL};
    saved_token.semantic_value.integer = saved;
    print_token(saved_token, printed);
    assert(printed.str() == "INT_LITERAL: 18446744073709551615UL\n");
    assert(printed.flags() == flags && printed.precision() == 2);
    assert(yylex() == 0);
    check_location({1, 23, 1, 23});
    yy_delete_buffer(integer_buffer);

    parse_context context;
    assert(node_value(*Expression::IntVal(context, *saved)) ==
           "int:18446744073709551615UL");
    delete saved;
    saved = nullptr;

    reset_lexer();
    yy_buffer_state* buffer = yy_scan_string(
        "123456789012345678901234567890I 1.23456789f 1.2345678901234567 "
        "1234567890.123456789M name \"text\" 'x' $\"a={42}b\"");
    assert(yylex() == INT_LITERAL);
    saved = yylval.integer;
    assert(saved->bigDigits == "123456789012345678901234567890");
    assert(saved->type == IntType::BigInt && !saved->isUnsigned && saved->value == 0);
    assert(yylex() == FLOAT32_LITERAL);
    assert(yylval.floating->type == FloatType::Float32);
    assert(yylval.floating->singleValue == 1.23456789f);
    assert(node_value(*Expression::IntVal(context, *saved)) ==
           "int:123456789012345678901234567890I");
    delete saved;
    saved = nullptr;
    Expression* single = Expression::FloatVal(context, *yylval.floating);
    delete yylval.floating;
    assert(node_value(*single) == "float32:1.23456788f");
    assert(std::get<FloatLiteral>(single->literal).singleValue ==
           1.23456789f);
    assert(yylex() == FLOAT64_LITERAL);
    assert(yylval.floating->type == FloatType::Float64);
    assert(yylval.floating->doubleValue == 1.2345678901234567);
    Expression* real = Expression::FloatVal(context, *yylval.floating);
    delete yylval.floating;
    assert(node_value(*real) == "float64:1.2345678901234567");
    assert(yylex() == DECIMAL_LITERAL);
    assert(yylval.decimal->text == "1234567890.123456789");
    assert(node_value(*Expression::DecimalVal(context, *yylval.decimal)) ==
           "decimal:1234567890.123456789M");
    delete yylval.decimal;

    const int text_terminals[] = {IDENTIFIER, STRING_LITERAL, CHAR_LITERAL};
    const char* text_values[] = {"name", "text", "x"};
    for (int i = 0; i < 3; ++i) {
        assert(yylex() == text_terminals[i]);
        std::string* text = text_terminals[i] == IDENTIFIER ? yylval.Id : yylval.text;
        assert(*text == text_values[i]);
        delete text;
    }

    const int interpolation[] = {
        LPAREN, STRING_LITERAL, OP_PLUS, LPAREN, INT_LITERAL, RPAREN,
        DOT, IDENTIFIER, LPAREN, RPAREN, OP_PLUS, STRING_LITERAL, RPAREN
    };
    std::string* first_text = nullptr;
    for (int terminal : interpolation) {
        assert(yylex() == terminal);
        if (terminal == STRING_LITERAL || terminal == IDENTIFIER) {
            std::string* text = terminal == IDENTIFIER ? yylval.Id : yylval.text;
            if (terminal == IDENTIFIER) {
                assert(*text == "ToString");
            } else if (!first_text) {
                first_text = std::exchange(text, nullptr);
            } else {
                assert(*first_text == "a=" && *text == "b");
            }
            delete text;
        } else if (terminal == INT_LITERAL) {
            assert(node_value(*Expression::IntVal(context, *yylval.integer)) == "int:42");
            delete yylval.integer;
        }
    }
    delete first_text;
    assert(yylex() == 0);
    yy_delete_buffer(buffer);

    struct IntegerCase {
        const char* source;
        unsigned long long value;
        IntType type;
        bool isUnsigned;
        const char* canonical;
    };
    const IntegerCase integers[] = {
        {"86", 86, IntType::Int32, false, "86"},
        {"86l", 86, IntType::Int32, false, "86"},
        {"86y", 86, IntType::Int8, false, "86y"},
        {"86uy", 86, IntType::Int8, true, "86uy"},
        {"86s", 86, IntType::Int16, false, "86s"},
        {"86us", 86, IntType::Int16, true, "86us"},
        {"86u", 86, IntType::Int32, true, "86u"},
        {"86ul", 86, IntType::Int32, true, "86u"},
        {"86L", 86, IntType::Int64, false, "86L"},
        {"86UL", 86, IntType::Int64, true, "86UL"},
        {"86uL", 86, IntType::Int64, true, "86UL"},
        {"86n", 86, IntType::NativeInt, false, "86n"},
        {"86un", 86, IntType::NativeInt, true, "86un"},
        {"0", 0, IntType::Int32, false, "0"},
        {"123_456_789", 123456789, IntType::Int32, false, "123456789"},
        {"0xF_Fuy", 255, IntType::Int8, true, "255uy"},
        // Границы целевого типа проверяются на последующем этапе семантического анализа
        {"256uy", 256, IntType::Int8, true, "256uy"},
        {"0X22_1f", 8735, IntType::Int32, false, "8735"},
        {"0o7_7s", 63, IntType::Int16, false, "63s"},
        {"0O123_456", 42798, IntType::Int32, false, "42798"},
        {"0b10_10u", 10, IntType::Int32, true, "10u"},
        {"0B1111_0000", 240, IntType::Int32, false, "240"},
        {"18446744073709551615UL", 18446744073709551615ULL, IntType::Int64, true,
         "18446744073709551615UL"},
        {"0xFFFF_FFFF_FFFF_FFFFUL", 18446744073709551615ULL, IntType::Int64, true,
         "18446744073709551615UL"},
        {"9223372036854775808L", 9223372036854775808ULL, IntType::Int64, false,
         "9223372036854775808L"}
    };
    for (const IntegerCase& test : integers) {
        reset_lexer();
        buffer = yy_scan_string(test.source);
        assert(yylex() == INT_LITERAL);
        IntLiteral* value = yylval.integer;
        assert(value->value == test.value && value->type == test.type);
        assert(value->isUnsigned == test.isUnsigned && value->bigDigits.empty());
        Token token{INT_LITERAL};
        token.semantic_value.integer = value;
        std::ostringstream out;
        print_token(token, out);
        assert(out.str() == std::string("INT_LITERAL: ") + test.canonical + "\n");
        Expression* node = Expression::IntVal(context, *value);
        delete value;
        const IntLiteral& payload = std::get<IntLiteral>(node->literal);
        assert(payload.value == test.value && payload.type == test.type);
        assert(payload.isUnsigned == test.isUnsigned && payload.bigDigits.empty());
        assert(node_value(*node) == std::string("int:") + test.canonical);
        assert(yylex() == 0);
        yy_delete_buffer(buffer);
    }

    reset_lexer();
    buffer = yy_scan_string("-9223372036854775808L 1..10");
    assert(yylex() == OP_MINUS);
    check_location({1, 1, 1, 2});
    assert(yylex() == INT_LITERAL);
    check_location({1, 2, 1, 22});
    assert(yylval.integer->value == 9223372036854775808ULL);
    assert(yylval.integer->type == IntType::Int64 && !yylval.integer->isUnsigned);
    delete yylval.integer;
    assert(yylex() == INT_LITERAL && yylval.integer->value == 1);
    check_location({1, 23, 1, 24});
    delete yylval.integer;
    assert(yylex() == RANGE);
    check_location({1, 24, 1, 26});
    assert(yylex() == INT_LITERAL && yylval.integer->value == 10);
    check_location({1, 26, 1, 28});
    delete yylval.integer;
    assert(yylex() == 0);
    check_location({1, 28, 1, 28});
    yy_delete_buffer(buffer);

    struct FloatCase {
        const char* source;
        FloatType type;
        float singleValue;
        double doubleValue;
    };
    const FloatCase floats[] = {
        {"3f", FloatType::Float32, 3.0f, 0},
        {"1.f", FloatType::Float32, 1.0f, 0},
        {"1.F", FloatType::Float32, 1.0f, 0},
        {"3.14F", FloatType::Float32, 3.14f, 0},
        {"1_234.5e-2f", FloatType::Float32, 12.345f, 0},
        // Значение чуть выше середины между числами float округлилось бы иначе при преобразовании через double
        {"1.000000059604644775390625000001f", FloatType::Float32, 0x1.000002p0f, 0},
        {"3.14", FloatType::Float64, 0, 3.14},
        {"10.", FloatType::Float64, 0, 10.0},
        {"1.", FloatType::Float64, 0, 1.0},
        {"1.e2", FloatType::Float64, 0, 100.0},
        {"1.E+2", FloatType::Float64, 0, 100.0},
        {"1.e-2f", FloatType::Float32, 0.01f, 0},
        {"1e3", FloatType::Float64, 0, 1000.0},
        {"1.25e-2", FloatType::Float64, 0, 0.0125},
        {"1_234.5E+2", FloatType::Float64, 0, 123450.0},
        {"1.2345678901234567", FloatType::Float64, 0, 1.2345678901234567}
    };
    for (const FloatCase& test : floats) {
        reset_lexer();
        buffer = yy_scan_string(test.source);
        assert(yylex() == (test.type == FloatType::Float32 ? FLOAT32_LITERAL : FLOAT64_LITERAL));
        FloatLiteral* value = yylval.floating;
        assert(value->type == test.type);
        if (test.type == FloatType::Float32) assert(value->singleValue == test.singleValue);
        else assert(value->doubleValue == test.doubleValue);
        Expression* node = Expression::FloatVal(context, *value);
        delete value;
        const FloatLiteral& payload = std::get<FloatLiteral>(node->literal);
        assert(payload.type == test.type);
        if (test.type == FloatType::Float32) assert(payload.singleValue == test.singleValue);
        else assert(payload.doubleValue == test.doubleValue);
        assert(yylex() == 0);
        yy_delete_buffer(buffer);
    }

    // Всегда проверяем локаль C и дополнительно проверяем доступные локали с другими настройками
    const std::string original_numeric_locale = std::setlocale(LC_NUMERIC, nullptr);
    for (const char* locale : {"C", "", "de_DE.UTF-8", "fr_FR.UTF-8",
                               "German_Germany.1252", "French_France.1252"}) {
        if (!std::setlocale(LC_NUMERIC, locale)) continue;
        reset_lexer();
        buffer = yy_scan_string("1.25 1.25f 1. 1.e2 1.e2f 1.250M");
        const double expected_values[] = {1.25, 1.25, 1.0, 100.0, 100.0};
        int index = 0;
        for (int terminal : {FLOAT64_LITERAL, FLOAT32_LITERAL, FLOAT64_LITERAL,
                             FLOAT64_LITERAL, FLOAT32_LITERAL, DECIMAL_LITERAL}) {
            assert(yylex() == terminal);
            if (terminal == DECIMAL_LITERAL) assert(yylval.decimal->text == "1.250");
            else if (terminal == FLOAT32_LITERAL)
                assert(yylval.floating->singleValue == static_cast<float>(expected_values[index]));
            else assert(yylval.floating->doubleValue == expected_values[index]);
            ++index;
            Token token{terminal, yylval, yylloc};
            destroy_token(token);
        }
        assert(yylex() == 0);
        yy_delete_buffer(buffer);
    }
    const char* restored_numeric_locale = std::setlocale(LC_NUMERIC, original_numeric_locale.c_str());
    assert(restored_numeric_locale);

    const std::string huge_digits =
        "12345678901234567890123456789012345678901234567890123456789012345678901234567890";
    const std::string bigint_source = "123_45678901234567890123456789012345678901234567890123456789012345678901234567890I";
    reset_lexer();
    buffer = yy_scan_string(bigint_source.c_str());
    assert(yylex() == INT_LITERAL);
    assert(yylval.integer->type == IntType::BigInt && !yylval.integer->isUnsigned);
    assert(yylval.integer->value == 0 && yylval.integer->bigDigits == huge_digits);
    Expression* huge = Expression::IntVal(context, *yylval.integer);
    delete yylval.integer;
    assert(std::get<IntLiteral>(huge->literal).bigDigits == huge_digits);
    assert(node_value(*huge) == "int:" + huge_digits + "I");
    assert(yylex() == 0);
    yy_delete_buffer(buffer);

    const char* decimals[][2] = {
        {"100m", "100"},
        {"1_234.567890123456789012345678901234567890M",
         "1234.567890123456789012345678901234567890"},
        {"1_234.567_890e+1_2m", "1234.567890e+12"},
        {"9.876543210987654321E-123M", "9.876543210987654321E-123"}
    };
    for (const char* const (&test)[2] : decimals) {
        reset_lexer();
        buffer = yy_scan_string(test[0]);
        assert(yylex() == DECIMAL_LITERAL);
        assert(yylval.decimal->text == test[1]);
        Token token{DECIMAL_LITERAL, yylval, yylloc};
        std::ostringstream out;
        print_token(token, out);
        assert(out.str() == std::string("DECIMAL_LITERAL: ") + test[1] + "M\n");
        Expression* node = Expression::DecimalVal(context, *yylval.decimal);
        delete yylval.decimal;
        assert(std::get<DecimalLiteral>(node->literal).text == test[1]);
        assert(node_value(*node) == std::string("decimal:") + test[1] + "M");
        assert(yylex() == 0);
        yy_delete_buffer(buffer);
    }

    // Проверяем каждую некорректную запись отдельно, чтобы первая ошибка не скрывала остальные
    const char* invalid_numbers[] = {
        "0b102", "0o89", "0xZ", "0x", "0o", "0b", "0x_1", "0o_7", "0b_1",
        "1__2", "123_", "0xFF_", "1_.0", "1._0", "1e_2", "1e2_",
        "123abc", "3.14xyz", "123Q", "123'", "123'name", "0x1'name", "1.5f'name", "1M'name",
        "1.5'x'", "1.5'name",
        "86Y", "86UY", "86S", "86US", "86U", "86Ul", "86LU", "86N", "86UN", "86i",
        "1ff", "1MM", "1.0L", "0x1I", "0o7I", "0b1I",
        "0x3f800000lf", "0x3ff0000000000000LF",
        "1e", "1e+", "1e-", "1.2E+", "1e+-2", "1e-+2", "1e++2", "1e--2"
    };
    for (const char* source : invalid_numbers) {
        reset_lexer();
        buffer = yy_scan_string(source);
        bool failed = false;
        try {
            const int terminal = yylex();
            Token token{terminal, yylval, yylloc};
            destroy_token(token);
        } catch (const std::runtime_error& error) {
            failed = true;
            assert(std::string(error.what()).find("invalid numeric literal") != std::string::npos);
        }
        assert(failed);
        reset_lexer();
        yy_delete_buffer(buffer);
    }

    const char* range_errors[][2] = {
        {"18446744073709551616", "integer overflow"},
        {"18446744073709551616UL", "integer overflow"},
        {"0x10000000000000000UL", "integer overflow"},
        {"1e9999", "floating-point value out of range"},
        {"1e-9999", "floating-point value out of range"},
        {"1e9999f", "floating-point value out of range"},
        {"1e-9999F", "floating-point value out of range"},
        {"3.5e38f", "floating-point value out of range"},
        {"1.8e308", "floating-point value out of range"}
    };
    for (const char* const (&test)[2] : range_errors) {
        reset_lexer();
        buffer = yy_scan_string(test[0]);
        bool failed = false;
        try {
            const int terminal = yylex();
            Token token{terminal, yylval, yylloc};
            destroy_token(token);
        } catch (const std::runtime_error& error) {
            failed = true;
            assert(std::string(error.what()).find(test[1]) != std::string::npos);
        }
        assert(failed);
        reset_lexer();
        yy_delete_buffer(buffer);
    }

    reset_lexer();
    buffer = yy_scan_string("1.ToString() 1.5.ToString() 1.f 1.foo 1.method 1.Foo 1.Map");
    const int member_tokens[] = {INT_LITERAL, DOT, IDENTIFIER, LPAREN, RPAREN,
                                FLOAT64_LITERAL, DOT, IDENTIFIER, LPAREN, RPAREN,
                                FLOAT32_LITERAL,
                                INT_LITERAL, DOT, IDENTIFIER, INT_LITERAL, DOT, IDENTIFIER,
                                INT_LITERAL, DOT, IDENTIFIER, INT_LITERAL, DOT, IDENTIFIER};
    for (int terminal : member_tokens) {
        assert(yylex() == terminal);
        Token token{terminal, yylval, yylloc};
        destroy_token(token);
    }
    assert(yylex() == 0);
    yy_delete_buffer(buffer);

    // Превышаем размер входного буфера Flex при сканировании из памяти и из пополняемого буфера
    const std::string long_identifier(128 * 1024, 'f');
    const std::string long_text(128 * 1024, 's');
    const std::string long_digits(128 * 1024, '9');
    const std::string long_source = long_identifier + " 1." + long_identifier +
        " \"" + long_text + "\" " + long_digits + "I";
    for (bool file_backed : {false, true}) {
        reset_lexer();
        std::FILE* file = nullptr;
        if (file_backed) {
            file = std::tmpfile();
            assert(file);
            const size_t written = std::fwrite(long_source.data(), 1, long_source.size(), file);
            assert(written == long_source.size());
            std::rewind(file);
            buffer = yy_create_buffer(file, 16384);
            yy_switch_to_buffer(buffer);
        } else {
            buffer = yy_scan_string(long_source.c_str());
        }
        assert(yylex() == IDENTIFIER && *yylval.Id == long_identifier);
        delete yylval.Id;
        assert(yylex() == INT_LITERAL && yylval.integer->value == 1);
        delete yylval.integer;
        assert(yylex() == DOT);
        assert(yylex() == IDENTIFIER && *yylval.Id == long_identifier);
        delete yylval.Id;
        assert(yylex() == STRING_LITERAL && *yylval.text == long_text);
        delete yylval.text;
        assert(yylex() == INT_LITERAL && yylval.integer->type == IntType::BigInt);
        assert(yylval.integer->bigDigits == long_digits);
        delete yylval.integer;
        assert(yylex() == 0);
        yy_delete_buffer(buffer);
        if (file) std::fclose(file);
    }

    reset_lexer();
    buffer = yy_scan_string("  \"a\r\nb\" name\rnext\nlast");
    assert(yylex() == STRING_LITERAL);
    check_location({1, 3, 2, 3});
    delete yylval.text;
    assert(yylex() == IDENTIFIER);
    check_location({2, 4, 2, 8});
    delete yylval.Id;
    assert(yylex() == NEWLINE && yylineno == 3);
    check_location({2, 8, 3, 1});
    assert(yylex() == IDENTIFIER);
    check_location({3, 1, 3, 5});
    delete yylval.Id;
    assert(yylex() == NEWLINE && yylineno == 4);
    check_location({3, 5, 4, 1});
    assert(yylex() == IDENTIFIER);
    check_location({4, 1, 4, 5});
    delete yylval.Id;
    assert(yylex() == 0);
    check_location({4, 5, 4, 5});
    yy_delete_buffer(buffer);

    // Останавливаемся, пока синтетический идентификатор с данными в куче ещё в очереди, затем сбрасываем состояние
    reset_lexer();
    buffer = yy_scan_string("$\"a={42}b\"");
    assert(yylex() == LPAREN);
    check_location({1, 1, 1, 1});
    assert(yylex() == STRING_LITERAL);
    check_location({1, 1, 1, 5});
    delete yylval.text;
    assert(yylex() == OP_PLUS);
    check_location({1, 5, 1, 5});
    assert(yylex() == LPAREN);
    check_location({1, 5, 1, 5});
    assert(yylex() == INT_LITERAL);
    check_location({1, 6, 1, 8});
    IntLiteral* retained = yylval.integer;
    assert(yylex() == RPAREN);
    check_location({1, 8, 1, 8});
    reset_lexer();
    assert(retained->value == 42); // Возвращёнными значениями по-прежнему владеет вызывающая сторона
    delete retained;
    yy_delete_buffer(buffer);
    buffer = yy_scan_string("fresh");
    assert(yylex() == IDENTIFIER);
    assert(*yylval.Id == "fresh");
    check_location({1, 1, 1, 6});
    delete yylval.Id;
    assert(yylex() == 0);
    check_location({1, 6, 1, 6});
    yy_delete_buffer(buffer);


    // Диапазоны полуоткрытые, CRLF считается одним переводом строки, а колонки измеряются в байтах
    check_tokens("name 42 + 'x' \"ok\"\r\nnext\rthird\nlast ", {
        {IDENTIFIER, {1, 1, 1, 5}, "name"},
        {INT_LITERAL, {1, 6, 1, 8}},
        {OP_PLUS, {1, 9, 1, 10}},
        {CHAR_LITERAL, {1, 11, 1, 14}, "x"},
        {STRING_LITERAL, {1, 15, 1, 19}, "ok"},
        {NEWLINE, {1, 19, 2, 1}},
        {IDENTIFIER, {2, 1, 2, 5}, "next"},
        {NEWLINE, {2, 5, 3, 1}},
        {IDENTIFIER, {3, 1, 3, 6}, "third"},
        {NEWLINE, {3, 6, 4, 1}},
        {IDENTIFIER, {4, 1, 4, 5}, "last"},
        {0, {4, 6, 4, 6}}
    });
    check_tokens("", {{0, {1, 1, 1, 1}}});
    check_tokens("use! return! yield! use return yield useful returnValue yieldValue", {
        {KW_USE_BANG, {1, 1, 1, 5}}, {KW_RETURN_BANG, {1, 6, 1, 13}},
        {KW_YIELD_BANG, {1, 14, 1, 20}}, {KW_USE, {1, 21, 1, 24}},
        {KW_RETURN, {1, 25, 1, 31}}, {KW_YIELD, {1, 32, 1, 37}},
        {IDENTIFIER, {1, 38, 1, 44}, "useful"},
        {IDENTIFIER, {1, 45, 1, 56}, "returnValue"},
        {IDENTIFIER, {1, 57, 1, 67}, "yieldValue"}, {0, {1, 67, 1, 67}}
    });
    std::ostringstream bang_names;
    for (int terminal : {KW_USE_BANG, KW_RETURN_BANG, KW_YIELD_BANG})
        print_token(Token{terminal}, bang_names);
    assert(bang_names.str() == "KW_USE_BANG: use!\nKW_RETURN_BANG: return!\nKW_YIELD_BANG: yield!\n");
    check_tokens("\"\"", {
        {STRING_LITERAL, {1, 1, 1, 3}, ""}, {0, {1, 3, 1, 3}}
    });
    check_tokens("\"a\r\nb\rc\n\xC3\xA9\" z", {
        {STRING_LITERAL, {1, 1, 4, 4}, "a\r\nb\rc\n\xC3\xA9"},
        {IDENTIFIER, {4, 5, 4, 6}, "z"}, {0, {4, 6, 4, 6}}
    });
    check_tokens("\"a\\\r\n  b\" z", {
        {STRING_LITERAL, {1, 1, 2, 5}, "ab"},
        {IDENTIFIER, {2, 6, 2, 7}, "z"}, {0, {2, 7, 2, 7}}
    });
    check_tokens("\"a\"(*\"x\"*)\"b\"", {
        {STRING_LITERAL, {1, 1, 1, 4}, "a"},
        {STRING_LITERAL, {1, 11, 1, 14}, "b"}, {0, {1, 14, 1, 14}}
    });
    // Вложенность комментариев сохраняется после выдачи NEWLINE, включая закрывающие маркеры в кавычках
    check_tokens("(*\n(* \"*)\" *)\n*) \"ok\"", {
        {NEWLINE, {1, 3, 2, 1}}, {NEWLINE, {2, 11, 3, 1}},
        {STRING_LITERAL, {3, 4, 3, 8}, "ok"}, {0, {3, 8, 3, 8}}
    });
    check_tokens("(* '\"' *)x", {
        {IDENTIFIER, {1, 10, 1, 11}, "x"}, {0, {1, 11, 1, 11}}
    });
    check_tokens("(*text'\"'*)x", {
        {IDENTIFIER, {1, 12, 1, 13}, "x"}, {0, {1, 13, 1, 13}}
    });
    check_tokens("(* \"a\r\nb\rc\n*)\" *)x", {
        {NEWLINE, {1, 6, 2, 1}}, {NEWLINE, {2, 2, 3, 1}},
        {NEWLINE, {3, 2, 4, 1}}, {IDENTIFIER, {4, 7, 4, 8}, "x"},
        {0, {4, 8, 4, 8}}
    });
    check_tokens("(* // \"*)\" *)x", {
        {IDENTIFIER, {1, 14, 1, 15}, "x"}, {0, {1, 15, 1, 15}}
    });
    check_tokens("(* \"a\\\"*)\r\nb\" *)x", {
        {NEWLINE, {1, 10, 2, 1}}, {IDENTIFIER, {2, 6, 2, 7}, "x"},
        {0, {2, 7, 2, 7}}
    });
    check_tokens("(* \"a\\\r\nb\" *)x", {
        {NEWLINE, {1, 6, 2, 1}}, {IDENTIFIER, {2, 6, 2, 7}, "x"},
        {0, {2, 7, 2, 7}}
    });

    reset_lexer();
    buffer = yy_scan_string("(*\n(*\n\"not returned\"");
    assert(yylex() == NEWLINE);
    assert(yylex() == NEWLINE);
    reset_lexer();
    yy_delete_buffer(buffer);
    buffer = yy_scan_string("\"fresh\"");
    assert(yylex() == STRING_LITERAL && *yylval.text == "fresh");
    check_location({1, 1, 1, 8});
    delete yylval.text;
    assert(yylex() == 0);
    check_location({1, 8, 1, 8});
    yy_delete_buffer(buffer);

    // Диапазон первого сегмента включает $\", но текстовые значения сегментов не содержат разделителей
    check_tokens("$\"\"", {
        {LPAREN, {1, 1, 1, 1}},
        {STRING_LITERAL, {1, 1, 1, 3}, ""},
        {RPAREN, {1, 3, 1, 3}}, {0, {1, 4, 1, 4}}
    });
    check_tokens("$\"{{\\n}}\"", {
        {LPAREN, {1, 1, 1, 1}},
        {STRING_LITERAL, {1, 1, 1, 9}, "{\n}"},
        {RPAREN, {1, 9, 1, 9}}, {0, {1, 10, 1, 10}}
    });
    const char* empty_holes[] = {
        "$\"{}\"", "$\"{ \t\r\n }\"", "$\"{(* comment *)}\"", "$\"{// comment\n}\"",
        "$\"{(* \"text\n*)\" (* nested *) *)}\"", "$\"{1}{}\"",
        "$\"{$\"{}\"}\"", "$\"{$\"{(* '\"' *)}\"}\""
    };
    for (const char* source : empty_holes) {
        reset_lexer();
        buffer = yy_scan_string(source);
        bool failed = false;
        try {
            for (int terminal; (terminal = yylex()) != 0;) {
                Token token{terminal, yylval, yylloc};
                destroy_token(token);
            }
        } catch (const std::runtime_error& error) {
            failed = true;
            assert(std::string(error.what()).find("empty interpolation expression") != std::string::npos);
        }
        assert(failed);
        reset_lexer();
        yy_delete_buffer(buffer);
    }
    for (const char* source : {"$\"{\"\"}\"", "$\"{$\"\"}\"", "$\"{(* comment *)42}\"",
                               "$\"{$\"{1}\"(* trailing *)}\"", "$\"{ { } }\""}) {
        reset_lexer();
        buffer = yy_scan_string(source);
        for (int terminal; (terminal = yylex()) != 0;) {
            Token token{terminal, yylval, yylloc};
            destroy_token(token);
        }
        yy_delete_buffer(buffer);
    }
    check_tokens("$\"{1}{2}\"", {
        {LPAREN, {1, 1, 1, 1}},
        {STRING_LITERAL, {1, 1, 1, 3}, ""},
        {OP_PLUS, {1, 3, 1, 3}}, {LPAREN, {1, 3, 1, 3}},
        {INT_LITERAL, {1, 4, 1, 5}},
        {RPAREN, {1, 5, 1, 5}}, {DOT, {1, 5, 1, 5}},
        {IDENTIFIER, {1, 5, 1, 5}, "ToString"},
        {LPAREN, {1, 5, 1, 5}}, {RPAREN, {1, 5, 1, 5}}, {OP_PLUS, {1, 5, 1, 5}},
        {STRING_LITERAL, {1, 6, 1, 6}, ""},
        {OP_PLUS, {1, 6, 1, 6}}, {LPAREN, {1, 6, 1, 6}},
        {INT_LITERAL, {1, 7, 1, 8}},
        {RPAREN, {1, 8, 1, 8}}, {DOT, {1, 8, 1, 8}},
        {IDENTIFIER, {1, 8, 1, 8}, "ToString"},
        {LPAREN, {1, 8, 1, 8}}, {RPAREN, {1, 8, 1, 8}}, {OP_PLUS, {1, 8, 1, 8}},
        {STRING_LITERAL, {1, 9, 1, 9}, ""},
        {RPAREN, {1, 9, 1, 9}}, {0, {1, 10, 1, 10}}
    });
    check_tokens("$\"a{$\"b{1}c\"}d\" z", {
        {LPAREN, {1, 1, 1, 1}}, {STRING_LITERAL, {1, 1, 1, 4}, "a"},
        {OP_PLUS, {1, 4, 1, 4}}, {LPAREN, {1, 4, 1, 4}},
        {LPAREN, {1, 5, 1, 5}}, {STRING_LITERAL, {1, 5, 1, 8}, "b"},
        {OP_PLUS, {1, 8, 1, 8}}, {LPAREN, {1, 8, 1, 8}},
        {INT_LITERAL, {1, 9, 1, 10}},
        {RPAREN, {1, 10, 1, 10}}, {DOT, {1, 10, 1, 10}},
        {IDENTIFIER, {1, 10, 1, 10}, "ToString"},
        {LPAREN, {1, 10, 1, 10}}, {RPAREN, {1, 10, 1, 10}}, {OP_PLUS, {1, 10, 1, 10}},
        {STRING_LITERAL, {1, 11, 1, 12}, "c"}, {RPAREN, {1, 12, 1, 12}},
        {RPAREN, {1, 13, 1, 13}}, {DOT, {1, 13, 1, 13}},
        {IDENTIFIER, {1, 13, 1, 13}, "ToString"},
        {LPAREN, {1, 13, 1, 13}}, {RPAREN, {1, 13, 1, 13}}, {OP_PLUS, {1, 13, 1, 13}},
        {STRING_LITERAL, {1, 14, 1, 15}, "d"}, {RPAREN, {1, 15, 1, 15}},
        {IDENTIFIER, {1, 17, 1, 18}, "z"}, {0, {1, 18, 1, 18}}
    });
    check_tokens("$\"{\"x\"}\"", {
        {LPAREN, {1, 1, 1, 1}}, {STRING_LITERAL, {1, 1, 1, 3}, ""},
        {OP_PLUS, {1, 3, 1, 3}}, {LPAREN, {1, 3, 1, 3}},
        {STRING_LITERAL, {1, 4, 1, 7}, "x"},
        {RPAREN, {1, 7, 1, 7}}, {DOT, {1, 7, 1, 7}},
        {IDENTIFIER, {1, 7, 1, 7}, "ToString"},
        {LPAREN, {1, 7, 1, 7}}, {RPAREN, {1, 7, 1, 7}}, {OP_PLUS, {1, 7, 1, 7}},
        {STRING_LITERAL, {1, 8, 1, 8}, ""},
        {RPAREN, {1, 8, 1, 8}}, {0, {1, 9, 1, 9}}
    });
    // Закрытие комментария восстанавливает состояние INTERPOLATION_EXPR
    check_tokens("$\"{(*\"*)\"*)\"x\"}\"", {
        {LPAREN, {1, 1, 1, 1}}, {STRING_LITERAL, {1, 1, 1, 3}, ""},
        {OP_PLUS, {1, 3, 1, 3}}, {LPAREN, {1, 3, 1, 3}},
        {STRING_LITERAL, {1, 12, 1, 15}, "x"},
        {RPAREN, {1, 15, 1, 15}}, {DOT, {1, 15, 1, 15}},
        {IDENTIFIER, {1, 15, 1, 15}, "ToString"},
        {LPAREN, {1, 15, 1, 15}}, {RPAREN, {1, 15, 1, 15}}, {OP_PLUS, {1, 15, 1, 15}},
        {STRING_LITERAL, {1, 16, 1, 16}, ""},
        {RPAREN, {1, 16, 1, 16}}, {0, {1, 17, 1, 17}}
    });
    check_tokens("$\"{ { x = 1 } }\"", {
        {LPAREN, {1, 1, 1, 1}}, {STRING_LITERAL, {1, 1, 1, 3}, ""},
        {OP_PLUS, {1, 3, 1, 3}}, {LPAREN, {1, 3, 1, 3}},
        {LBRACE, {1, 5, 1, 6}}, {IDENTIFIER, {1, 7, 1, 8}, "x"},
        {OP_EQUAL_OR_EQUALS_SIGN, {1, 9, 1, 10}}, {INT_LITERAL, {1, 11, 1, 12}},
        {RBRACE, {1, 13, 1, 14}},
        {RPAREN, {1, 15, 1, 15}}, {DOT, {1, 15, 1, 15}},
        {IDENTIFIER, {1, 15, 1, 15}, "ToString"},
        {LPAREN, {1, 15, 1, 15}}, {RPAREN, {1, 15, 1, 15}}, {OP_PLUS, {1, 15, 1, 15}},
        {STRING_LITERAL, {1, 16, 1, 16}, ""},
        {RPAREN, {1, 16, 1, 16}}, {0, {1, 17, 1, 17}}
    });
    check_tokens("$\"\xC3\xA9\r\nx{1}\ry\nz\" tail", {
        {LPAREN, {1, 1, 1, 1}},
        {STRING_LITERAL, {1, 1, 2, 2}, "\xC3\xA9\r\nx"},
        {OP_PLUS, {2, 2, 2, 2}}, {LPAREN, {2, 2, 2, 2}},
        {INT_LITERAL, {2, 3, 2, 4}},
        {RPAREN, {2, 4, 2, 4}}, {DOT, {2, 4, 2, 4}},
        {IDENTIFIER, {2, 4, 2, 4}, "ToString"},
        {LPAREN, {2, 4, 2, 4}}, {RPAREN, {2, 4, 2, 4}}, {OP_PLUS, {2, 4, 2, 4}},
        {STRING_LITERAL, {2, 5, 4, 2}, "\ry\nz"},
        {RPAREN, {4, 2, 4, 2}},
        {IDENTIFIER, {4, 4, 4, 8}, "tail"}, {0, {4, 8, 4, 8}}
    });

    const char* numeric_inserts[] = {
        "$\"{42}\"", "$\"{123456789012345678901234567890I}\"",
        "$\"{1.25f}\"", "$\"{1.25}\"", "$\"{1.2500M}\""
    };
    const int insert_terminals[] = {
        INT_LITERAL, INT_LITERAL, FLOAT32_LITERAL, FLOAT64_LITERAL, DECIMAL_LITERAL
    };
    const char* insert_values[] = {
        "INT_LITERAL: 42\n", "INT_LITERAL: 123456789012345678901234567890I\n",
        "FLOAT32_LITERAL: 1.25\n", "FLOAT64_LITERAL: 1.25\n", "DECIMAL_LITERAL: 1.2500M\n"
    };
    for (int i = 0; i < 5; ++i) {
        reset_lexer();
        buffer = yy_scan_string(numeric_inserts[i]);
        int inserts = 0;
        int conversions = 0;
        for (int terminal; (terminal = yylex()) != 0;) {
            Token token{terminal, yylval, yylloc};
            if (terminal == insert_terminals[i]) {
                std::ostringstream before;
                print_token(token, before);
                assert(before.str() == insert_values[i]);
                ++inserts;
            } else if (terminal == IDENTIFIER) {
                assert(*yylval.Id == "ToString");
                ++conversions;
            }
            destroy_token(token);
            assert(token.kind == 0 && token.semantic_value.integer == nullptr);
        }
        assert(inserts == 1 && conversions == 1);
        yy_delete_buffer(buffer);

        // Сброс освобождает значения в очереди, сохраняя уже переданные вызывающей стороне значения
        reset_lexer();
        buffer = yy_scan_string(numeric_inserts[i]);
        Token returned;
        for (int terminal; (terminal = yylex()) != 0;) {
            Token token{terminal, yylval, yylloc};
            if (terminal == insert_terminals[i]) {
                returned = token;
                break;
            }
            destroy_token(token);
        }
        assert(returned.kind == insert_terminals[i]);
        reset_lexer();
        std::ostringstream after;
        print_token(returned, after);
        assert(after.str() == insert_values[i]);
        destroy_token(returned);
        yy_delete_buffer(buffer);

        // Останавливаемся до сканирования числового выражения и сбрасываем состояние интерполяции
        buffer = yy_scan_string(numeric_inserts[i]);
        assert(yylex() == LPAREN);
        check_location({1, 1, 1, 1});
        reset_lexer();
        yy_delete_buffer(buffer);
        buffer = yy_scan_string(numeric_inserts[i]);
        assert(yylex() == LPAREN);
        check_location({1, 1, 1, 1});
        yy_delete_buffer(buffer);
        yylex_destroy();
        reset_lexer();
        buffer = yy_scan_string("fresh");
        assert(yylex() == IDENTIFIER && *yylval.Id == "fresh");
        check_location({1, 1, 1, 6});
        delete yylval.Id;
        assert(yylex() == 0);
        check_location({1, 6, 1, 6});
        yy_delete_buffer(buffer);
    }

    // Текст UTF-8 сохраняется побайтно без классификации символов Unicode
    const std::string russian = "\xD0\x9F\xD1\x80\xD0\xB8\xD0\xB2\xD0\xB5\xD1\x82";
    check_tokens(("\"" + russian + "\" name").c_str(), {
        {STRING_LITERAL, {1, 1, 1, 15}, russian.c_str()},
        {IDENTIFIER, {1, 16, 1, 20}, "name"}, {0, {1, 20, 1, 20}}
    });
    check_tokens(("$\"" + russian + "{1}" + russian + "\" tail").c_str(), {
        {LPAREN, {1, 1, 1, 1}}, {STRING_LITERAL, {1, 1, 1, 15}, russian.c_str()},
        {OP_PLUS, {1, 15, 1, 15}}, {LPAREN, {1, 15, 1, 15}},
        {INT_LITERAL, {1, 16, 1, 17}},
        {RPAREN, {1, 17, 1, 17}}, {DOT, {1, 17, 1, 17}},
        {IDENTIFIER, {1, 17, 1, 17}, "ToString"},
        {LPAREN, {1, 17, 1, 17}}, {RPAREN, {1, 17, 1, 17}}, {OP_PLUS, {1, 17, 1, 17}},
        {STRING_LITERAL, {1, 18, 1, 30}, russian.c_str()},
        {RPAREN, {1, 30, 1, 30}},
        {IDENTIFIER, {1, 32, 1, 36}, "tail"}, {0, {1, 36, 1, 36}}
    });
    const std::string russian_source = "// " + russian + "\n(* \"" + russian +
        "\" (* " + russian + " *) *) \"" + russian + "\" $\"" + russian + "{1}" + russian + "\"";
    reset_lexer();
    buffer = yy_scan_string(russian_source.c_str());
    assert(yylex() == NEWLINE);
    assert(yylex() == STRING_LITERAL);
    assert(*yylval.text == russian);
    delete yylval.text;
    assert(yylex() == LPAREN);
    int russian_parts = 0;
    int to_string_calls = 0;
    for (int terminal; (terminal = yylex()) != 0;) {
        if (terminal == STRING_LITERAL) {
            assert(*yylval.text == russian);
            ++russian_parts;
        } else if (terminal == IDENTIFIER) {
            assert(*yylval.Id == "ToString");
            ++to_string_calls;
        }
        Token token{terminal, yylval, yylloc};
        destroy_token(token);
    }
    assert(russian_parts == 2 && to_string_calls == 1);
    yy_delete_buffer(buffer);

    const std::string non_ascii_sources[] = {
        russian, "name" + russian, "'" + russian + "'", std::string("'\xFF'"), "''", "'ab'"
    };
    for (const std::string& source : non_ascii_sources) {
        reset_lexer();
        buffer = yy_scan_string(source.c_str());
        bool failed = false;
        try {
            for (int terminal; (terminal = yylex()) != 0;) {
                Token token{terminal, yylval, yylloc};
                destroy_token(token);
            }
        } catch (const std::runtime_error&) {
            failed = true;
        }
        assert(failed);
        reset_lexer();
        yy_delete_buffer(buffer);
    }

    const char* incomplete[] = {
        "(* unfinished", "(* (* unfinished", "\"unfinished", "$\"{(* unfinished",
        "(* \"unfinished", "(* // \" *)", "(* \"bad\\q\" *)"
    };
    for (const char* source : incomplete) {
        reset_lexer();
        buffer = yy_scan_string(source);
        bool failed = false;
        try {
            for (int terminal; (terminal = yylex()) != 0;) {
                Token token{terminal, yylval, yylloc};
                destroy_token(token);
            }
        } catch (const std::runtime_error&) {
            failed = true;
        }
        assert(failed);
        reset_lexer();
        yy_delete_buffer(buffer);
        buffer = yy_scan_string("1");
        assert(yylex() == INT_LITERAL);
        check_location({1, 1, 1, 2});
        delete yylval.integer;
        assert(yylex() == 0);
        check_location({1, 2, 1, 2});
        yy_delete_buffer(buffer);
    }

    struct UnterminatedCase {
        const char* source;
        YYLTYPE location;
        const char* message = "unterminated string literal";
    };
    const UnterminatedCase unterminated[] = {
        {"  \"", {1, 3, 1, 4}},
        {"(* \"a\r\nb", {1, 4, 2, 2}},
        {"  \"a\r\nb\rc\n\xC3\xA9", {1, 3, 4, 3}},
        {"  $\"", {1, 3, 1, 5}},
        {"  $\"a{1}tail", {1, 3, 1, 13}},
        {" \n $\"a\r\n{1}b\rc\n\xC3\xA9", {2, 2, 5, 3}},
        {"$\"{1", {1, 1, 1, 5}, "unterminated interpolation expression"},
        {" $\"{\"x", {1, 5, 1, 7}},
        {"$\"{$\"x", {1, 4, 1, 7}},
        {"$\"{$\"x\"", {1, 1, 1, 8}, "unterminated interpolation expression"},
        {"$\"{$\"x\"}tail", {1, 1, 1, 13}}
    };
    for (const UnterminatedCase& test : unterminated) {
        reset_lexer();
        buffer = yy_scan_string(test.source);
        bool failed = false;
        try {
            for (int terminal; (terminal = yylex()) != 0;) {
                Token token{terminal, yylval, yylloc};
                destroy_token(token);
            }
        } catch (const std::runtime_error& error) {
            failed = true;
            assert(std::string(error.what()).find(test.message) != std::string::npos);
            check_location(test.location);
        }
        assert(failed);
        reset_lexer();
        yy_delete_buffer(buffer);
        check_tokens("fresh\r\nraw", {
            {IDENTIFIER, {1, 1, 1, 6}, "fresh"},
            {NEWLINE, {1, 6, 2, 1}},
            {IDENTIFIER, {2, 1, 2, 4}, "raw"}, {0, {2, 4, 2, 4}}
        });
    }

    reset_lexer();
    buffer = yy_scan_string("");
    assert(yyparse() == 0 && program && !hasSyntaxErrors);
    std::ostringstream ast;
    print_ast(program, ast);
    assert(ast.str() == "Program value=\"\" flags=0\n"
                        "  Declarations value=\"\" flags=0\n");
    yy_delete_buffer(buffer);

    reset_lexer();
    // Эта программа проверяет интерфейс между исходным сканером Flex и Bison без обработки отступов
    buffer = yy_scan_string(")");
    assert(yyparse() != 0 && hasSyntaxErrors && !program);
    assert(yylineno == 1);
    assert(!::context.result.success && !::context.result.root);
    assert(::context.result.diagnostics.size() == 1);
    assert(::context.result.diagnostics.front().line == 1);
    assert(::context.result.diagnostics.front().message.find("unexpected RPAREN") != std::string::npos);
    yy_delete_buffer(buffer);
    reset_lexer();
    yylex_destroy();
    std::cout << "Bison contract: PASS\n";
}
