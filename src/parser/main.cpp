#include "nodes.hpp"
#include "grammar.tab.h"
#include "ast_output.hpp"
#include "../lexer/lexer.hpp"

#include <cstdio>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>

extern FILE* yyin;
extern Program* programRoot;
int yylex_destroy();
void resetParser();

int main(int argc, char** argv)
{
    const bool trace = argc == 4 && std::string(argv[3]) == "--trace";
    const bool outputFile = argc == 4 && !trace;
    if (argc < 2 || argc > 4) {
        std::cerr << "Usage: parser source.fs [--dot|--xml [output-file|--trace]]\n";
        return 2;
    }
    const std::string format = argc >= 3 ? argv[2] : "--dot";
    if (format != "--dot" && format != "--xml") {
        std::cerr << "Expected --dot or --xml\n";
        return 2;
    }
    FILE* source = nullptr;
    int result = 1;
    try {
        source = std::fopen(argv[1], "rb");
        if (!source) throw std::runtime_error("cannot open source: " + std::string(argv[1]));
        yyin = source;
        resetLexer();
        yydebug = trace;
        if (yyparse() == 0 && programRoot) {
            std::ofstream file;
            if (outputFile) {
                file.open(argv[3], std::ios::binary);
                if (!file) throw std::runtime_error("cannot open output: " + std::string(argv[3]));
            }
            std::ostream& out = outputFile ? file : std::cout;
            if (format == "--xml") printAstXml(programRoot, out);
            else printAstDot(programRoot, out);
            out.flush();
            if (!out) throw std::runtime_error("failed to write AST");
            result = 0;
        }
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
    } catch (...) {
        std::cerr << "unknown compiler failure\n";
    }
    resetLexer();
    yylex_destroy();
    resetParser();
    if (source) std::fclose(source);
    yyin = nullptr;
    return result;
}
