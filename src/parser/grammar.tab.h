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
    KW_BASE = 259,                 /* KW_BASE  */
    KW_BEGIN = 260,                /* "begin"  */
    KW_CLASS = 261,                /* "class"  */
    KW_DEFAULT = 262,              /* KW_DEFAULT  */
    KW_DO = 263,                   /* KW_DO  */
    KW_DONE = 264,                 /* "done"  */
    KW_ELIF = 265,                 /* KW_ELIF  */
    KW_ELSE = 266,                 /* KW_ELSE  */
    KW_END = 267,                  /* "end"  */
    KW_FOR = 268,                  /* KW_FOR  */
    KW_IF = 269,                   /* KW_IF  */
    KW_IN = 270,                   /* KW_IN  */
    KW_INHERIT = 271,              /* KW_INHERIT  */
    KW_LET = 272,                  /* KW_LET  */
    KW_MEMBER = 273,               /* KW_MEMBER  */
    KW_MUTABLE = 274,              /* KW_MUTABLE  */
    KW_NEW = 275,                  /* KW_NEW  */
    KW_OVERRIDE = 276,             /* KW_OVERRIDE  */
    KW_PRIVATE = 277,              /* KW_PRIVATE  */
    KW_PUBLIC = 278,               /* KW_PUBLIC  */
    KW_REC = 279,                  /* KW_REC  */
    KW_THEN = 280,                 /* KW_THEN  */
    KW_TYPE = 281,                 /* KW_TYPE  */
    KW_WHILE = 282,                /* KW_WHILE  */
    BOOL_TRUE = 283,               /* BOOL_TRUE  */
    BOOL_FALSE = 284,              /* BOOL_FALSE  */
    WILDCARD = 285,                /* "_"  */
    INT_LITERAL = 286,             /* INT_LITERAL  */
    FLOAT64_LITERAL = 287,         /* FLOAT64_LITERAL  */
    IDENTIFIER = 288,              /* IDENTIFIER  */
    STRING_LITERAL = 289,          /* STRING_LITERAL  */
    CHAR_LITERAL = 290,            /* CHAR_LITERAL  */
    RESERVED_WORD = 291,           /* RESERVED_WORD  */
    OP_PLUS = 292,                 /* "+"  */
    OP_MINUS = 293,                /* "-"  */
    OP_MUL = 294,                  /* "*"  */
    OP_DIV = 295,                  /* "/"  */
    OP_EQUAL_OR_EQUALS_SIGN = 296, /* "="  */
    OP_NOT_EQUAL = 297,            /* "<>"  */
    OP_LT = 298,                   /* "<"  */
    OP_LE = 299,                   /* "<="  */
    OP_GT = 300,                   /* ">"  */
    OP_GE = 301,                   /* ">="  */
    OP_ASSIGN = 302,               /* "<-"  */
    OP_BOOL_AND = 303,             /* "&&"  */
    OP_BOOL_OR = 304,              /* "||"  */
    ARROW = 305,                   /* "->"  */
    DOT = 306,                     /* "."  */
    RANGE = 307,                   /* ".."  */
    COLON = 308,                   /* ":"  */
    LPAREN = 309,                  /* "("  */
    CALL_LPAREN = 310,             /* "adjacent ("  */
    RPAREN = 311,                  /* ")"  */
    LBRACKET = 312,                /* "["  */
    RBRACKET = 313,                /* "]"  */
    ARRAY_START = 314,             /* "[|"  */
    ARRAY_END = 315,               /* "|]"  */
    COMMA = 316,                   /* ","  */
    SEMICOLON = 317,               /* ";"  */
    DOUBLE_SEMICOLON = 318,        /* ";;"  */
    BAR = 319,                     /* "|"  */
    OPEN_BRANCHES = 320,           /* OPEN_BRANCHES  */
    UNARY = 321                    /* UNARY  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 56 "src/parser/grammar.y"

    std::string* id;
    std::string* text;
    char character;

    IntLiteral integer;
    double floating;

    Expression* exprValue;
    TypeNode* typeValue;
    Declaration* declarationValue;
    Parameter* parameterValue;
    BindingGroup* bindingGroupValue;
    Member* memberValue;
    TypeDeclaration* typeDeclarationValue;

    DeclarationList* declarationsValue;
    ParameterList* parametersValue;
    ExpressionList* expressionsValue;
    MemberList* membersValue;
    SequenceList* sequenceValue;

    unsigned flags;

#line 163 "src/parser/grammar.tab.h"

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

#line 201 "src/parser/grammar.tab.h"

#endif /* !YY_YY_SRC_PARSER_GRAMMAR_TAB_H_INCLUDED  */
