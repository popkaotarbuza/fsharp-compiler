/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_PARSER_GRAMMAR_TAB_H_INCLUDED
# define YY_YY_SRC_PARSER_GRAMMAR_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 1
#endif
#if YYDEBUG
extern int yydebug;
#endif
/* "%code requires" blocks.  */
#line 6 "src/parser/grammar.y"

    #include <string>
    #include <vector>
    #include "nodes.hpp"

#line 55 "src/parser/grammar.tab.h"

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    KW_ABSTRACT = 258,             /* KW_ABSTRACT  */
    KW_AND = 259,                  /* KW_AND  */
    KW_BASE = 260,                 /* KW_BASE  */
    KW_DEFAULT = 261,              /* KW_DEFAULT  */
    KW_DO = 262,                   /* KW_DO  */
    KW_DOWNTO = 263,               /* KW_DOWNTO  */
    KW_ELIF = 264,                 /* KW_ELIF  */
    KW_ELSE = 265,                 /* KW_ELSE  */
    KW_EXCEPTION = 266,            /* KW_EXCEPTION  */
    KW_FINALLY = 267,              /* KW_FINALLY  */
    KW_FOR = 268,                  /* KW_FOR  */
    KW_FUN = 269,                  /* KW_FUN  */
    KW_FUNCTION = 270,             /* KW_FUNCTION  */
    KW_IF = 271,                   /* KW_IF  */
    KW_IN = 272,                   /* KW_IN  */
    KW_INHERIT = 273,              /* KW_INHERIT  */
    KW_LET = 274,                  /* KW_LET  */
    KW_MATCH = 275,                /* KW_MATCH  */
    KW_MEMBER = 276,               /* KW_MEMBER  */
    KW_MUTABLE = 277,              /* KW_MUTABLE  */
    KW_NEW = 278,                  /* KW_NEW  */
    KW_OVERRIDE = 279,             /* KW_OVERRIDE  */
    KW_PRIVATE = 280,              /* KW_PRIVATE  */
    KW_PUBLIC = 281,               /* KW_PUBLIC  */
    KW_REC = 282,                  /* KW_REC  */
    KW_THEN = 283,                 /* KW_THEN  */
    KW_TO = 284,                   /* KW_TO  */
    KW_TRY = 285,                  /* KW_TRY  */
    KW_TYPE = 286,                 /* KW_TYPE  */
    KW_USE = 287,                  /* KW_USE  */
    KW_WHEN = 288,                 /* KW_WHEN  */
    KW_WHILE = 289,                /* KW_WHILE  */
    KW_WITH = 290,                 /* KW_WITH  */
    BOOL_TRUE = 291,               /* BOOL_TRUE  */
    BOOL_FALSE = 292,              /* BOOL_FALSE  */
    NEWLINE = 293,                 /* NEWLINE  */
    WILDCARD = 294,                /* "_"  */
    INT_LITERAL = 295,             /* INT_LITERAL  */
    FLOAT64_LITERAL = 296,         /* FLOAT64_LITERAL  */
    IDENTIFIER = 297,              /* IDENTIFIER  */
    STRING_LITERAL = 298,          /* STRING_LITERAL  */
    CHAR_LITERAL = 299,            /* CHAR_LITERAL  */
    RESERVED_WORD = 300,           /* RESERVED_WORD  */
    OP_PLUS = 301,                 /* "+"  */
    OP_MINUS = 302,                /* "-"  */
    OP_MUL = 303,                  /* "*"  */
    OP_DIV = 304,                  /* "/"  */
    OP_MOD = 305,                  /* "%"  */
    OP_EQUAL_OR_EQUALS_SIGN = 306, /* "="  */
    OP_NOT_EQUAL = 307,            /* "<>"  */
    OP_LT = 308,                   /* "<"  */
    OP_LE = 309,                   /* "<="  */
    OP_GT = 310,                   /* ">"  */
    OP_GE = 311,                   /* ">="  */
    OP_ASSIGN = 312,               /* "<-"  */
    OP_BOOL_AND = 313,             /* "&&"  */
    OP_BOOL_OR = 314,              /* "||"  */
    ARG_PLUS = 315,                /* ARG_PLUS  */
    ARG_MINUS = 316,               /* ARG_MINUS  */
    ARROW = 317,                   /* "->"  */
    DOT = 318,                     /* "."  */
    RANGE = 319,                   /* ".."  */
    COLON = 320,                   /* ":"  */
    LPAREN = 321,                  /* "("  */
    RPAREN = 322,                  /* ")"  */
    LBRACKET = 323,                /* "["  */
    RBRACKET = 324,                /* "]"  */
    ARRAY_START = 325,             /* "[|"  */
    ARRAY_END = 326,               /* "|]"  */
    COMMA = 327,                   /* ","  */
    SEMICOLON = 328,               /* ";"  */
    BAR = 329,                     /* "|"  */
    OBLOCKBEGIN = 330,             /* "$begin"  */
    OBLOCKEND = 331,               /* "$end"  */
    OBLOCKSEP = 332,               /* "$sep"  */
    ODECLEND = 333,                /* "$in"  */
    ODONE = 334,                   /* "$done"  */
    HIGH_PRECEDENCE_APP = 335,     /* "$app"  */
    UNARY = 336                    /* UNARY  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 37 "src/parser/grammar.y"

    std::string* id;
    std::string* text;
    char character;

    IntLiteral* integer;
    FloatLiteral* floating;

    Expression* exprValue;
    Pattern* patternValue;
    TypeNode* typeValue;
    Declaration* declarationValue;
    Binding* bindingValue;
    Parameter* parameterValue;
    BindingGroup* bindingGroupValue;
    Member* memberValue;
    TypeDeclaration* typeDeclarationValue;
    MatchCase* matchCaseValue;

    DeclarationList* declarationsValue;
    BindingList* bindingsValue;
    ParameterList* parametersValue;
    ExpressionList* expressionsValue;
    MemberList* membersValue;
    MatchCaseList* casesValue;
    SequenceList* sequenceValue;
    SequenceItem sequenceItemValue;

    unsigned flags;

#line 184 "src/parser/grammar.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


extern YYSTYPE yylval;
extern YYLTYPE yylloc;

int yyparse (void);

/* "%code provides" blocks.  */
#line 12 "src/parser/grammar.y"

    extern Program* programRoot;
    extern bool hasSyntaxErrors;
    extern std::vector<Error> errors;

    void resetParser();
    Program* takeProgram();

#line 222 "src/parser/grammar.tab.h"

#endif /* !YY_YY_SRC_PARSER_GRAMMAR_TAB_H_INCLUDED  */
