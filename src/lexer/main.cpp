#include "lexer.hpp"

#include <cstdio>
#include <exception>
#include <iostream>

extern FILE* yyin;
int yylex_destroy();
YYSTYPE yylval{};
YYLTYPE yylloc{1, 1, 1, 1};

int main(int argc, char* argv[])
{
    if (argc > 2) {
        std::fprintf(stderr, "Usage: %s [input_file]\n", argv[0]);
        return 1;
    }
    if (argc == 2 && fopen_s(&yyin, argv[1], "rb") != 0) {
        std::perror("fopen_s");
        return 1;
    }
    int result = 0;

    try {
        for (;;) {
            const int kind = yylex();
            if (kind == 0) break;
            if (kind == YYerror) {
                result = 1;
                break;
            }
            Token token = takeLexerToken(kind);

            const YYLTYPE& loc = token.location;
            std::cout << loc.first_line << ':' << loc.first_column << '-'
                      << loc.last_line << ':' << loc.last_column
                      << (token.isVirtual ? " virtual " : " raw ");

            printToken(token, std::cout);
        }
    } catch (const std::exception& error) {
        std::fprintf(stderr, "ERROR: %s\n", error.what());
        result = 1;
    }
    if (argc == 2) std::fclose(yyin);
    resetLexer();
    yylex_destroy();
    return result;
}
