#include "grammar.tab.h"
#include "ast_output.hpp"
#include "../lexer/lexer.hpp"
#include "../lexer/Token.h"

#include <cstdio>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>

extern FILE* yyin;
int yylex_destroy();
void reset_lexer();

int main(int argc, char** argv)
{
    const bool tokens = argc >= 3 && std::string(argv[2]) == "--tokens";
    const bool trace = argc == 4 && std::string(argv[3]) == "--trace";
    const bool outputFile = argc == 4 && !trace;
    if (argc < 2 || argc > 4 || (tokens && outputFile)) {
        std::cerr << "Usage: parser source.fs [--dot|--xml [output-file|--trace]|--tokens [--trace]]\n";
        return 2;
    }
    const std::string format = argc >= 3 ? argv[2] : "--dot";
    if (!tokens && format != "--dot" && format != "--xml") {
        std::cerr << "Expected --dot or --xml\n";
        return 2;
    }
    FILE* source = nullptr;
    int result = 1;
    try {
        source = std::fopen(argv[1], "rb");
        if (!source) throw std::runtime_error("cannot open source: " + std::string(argv[1]));
        yyin = source;
        reset_lexer();
        yydebug = trace;
        if (tokens) {
            Token token;
            while (next_layout_token(token)) {
                const auto loc = token.location;
                std::cout << loc.first_line << ':' << loc.first_column << '-'
                    << loc.last_line << ':' << loc.last_column
                    << (token.is_virtual ? " virtual " : " raw ");
                print_token(token, std::cout);
                destroy_token(token);
            }
            result = 0;
        } else {
            program = nullptr;
            context.Reset();
            hasSyntaxErrors = false;
            if (yyparse() == 0 && !hasSyntaxErrors && program) {
                std::ofstream file;
                if (outputFile) {
                    file.open(argv[3], std::ios::binary);
                    if (!file) throw std::runtime_error("cannot open output: " + std::string(argv[3]));
                }
                std::ostream& out = outputFile ? file : std::cout;
                if (format == "--xml") print_ast_xml(program, out);
                else print_ast_dot(program, out);
                out.flush();
                if (!out) throw std::runtime_error("failed to write AST");
                result = 0;
            }
        }
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
    } catch (...) {
        std::cerr << "unknown compiler failure\n";
    }
    reset_lexer();
    yylex_destroy();
    program = nullptr;
    context.Reset();
    if (source) std::fclose(source);
    yyin = nullptr;
    return result;
}
