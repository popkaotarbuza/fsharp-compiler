#include "Token.h"

#include <cstdio>
#include <exception>
#include <iostream>

extern FILE* yyin;
int yylex();
int yylex_destroy();
void reset_lexer();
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
        for (int kind; (kind = yylex()) != 0;) {
            Token token = Token::adopt(kind, yylval, yylloc);
            try { print_token(token, std::cout); }
            catch (...) { destroy_token(token); throw; }
            destroy_token(token);
            yylval = {};
        }
    } catch (const std::exception& error) {
        std::fprintf(stderr, "ERROR: %s\n", error.what());
        result = 1;
    }
    if (argc == 2) std::fclose(yyin);
    reset_lexer();
    yylex_destroy();
    return result;
}
