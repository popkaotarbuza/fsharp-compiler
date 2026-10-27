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
    #include "nodes.hpp"
    #include "../lexer/Literals.h"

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
    KW_AS = 260,                   /* KW_AS  */
    KW_ASSERT = 261,               /* KW_ASSERT  */
    KW_BASE = 262,                 /* KW_BASE  */
    KW_BEGIN = 263,                /* KW_BEGIN  */
    KW_CLASS = 264,                /* KW_CLASS  */
    KW_DEFAULT = 265,              /* KW_DEFAULT  */
    KW_DELEGATE = 266,             /* KW_DELEGATE  */
    KW_DO = 267,                   /* KW_DO  */
    KW_DONE = 268,                 /* KW_DONE  */
    KW_DOWNCAST = 269,             /* KW_DOWNCAST  */
    KW_DOWNTO = 270,               /* KW_DOWNTO  */
    KW_ELIF = 271,                 /* KW_ELIF  */
    KW_ELSE = 272,                 /* KW_ELSE  */
    KW_END = 273,                  /* KW_END  */
    KW_EXCEPTION = 274,            /* KW_EXCEPTION  */
    KW_EXTERN = 275,               /* KW_EXTERN  */
    KW_FINALLY = 276,              /* KW_FINALLY  */
    KW_FIXED = 277,                /* KW_FIXED  */
    KW_FOR = 278,                  /* KW_FOR  */
    KW_FUN = 279,                  /* KW_FUN  */
    KW_FUNCTION = 280,             /* KW_FUNCTION  */
    KW_GLOBAL = 281,               /* KW_GLOBAL  */
    KW_IF = 282,                   /* KW_IF  */
    KW_IN = 283,                   /* KW_IN  */
    KW_INHERIT = 284,              /* KW_INHERIT  */
    KW_INLINE = 285,               /* KW_INLINE  */
    KW_INTERFACE = 286,            /* KW_INTERFACE  */
    KW_INTERNAL = 287,             /* KW_INTERNAL  */
    KW_LAZY = 288,                 /* KW_LAZY  */
    KW_LET = 289,                  /* KW_LET  */
    KW_MATCH = 290,                /* KW_MATCH  */
    KW_MEMBER = 291,               /* KW_MEMBER  */
    KW_MODULE = 292,               /* KW_MODULE  */
    KW_MUTABLE = 293,              /* KW_MUTABLE  */
    KW_NAMESPACE = 294,            /* KW_NAMESPACE  */
    KW_NEW = 295,                  /* KW_NEW  */
    KW_NULL = 296,                 /* KW_NULL  */
    KW_OF = 297,                   /* KW_OF  */
    KW_OPEN = 298,                 /* KW_OPEN  */
    KW_OR = 299,                   /* KW_OR  */
    KW_OVERRIDE = 300,             /* KW_OVERRIDE  */
    KW_PRIVATE = 301,              /* KW_PRIVATE  */
    KW_PUBLIC = 302,               /* KW_PUBLIC  */
    KW_REC = 303,                  /* KW_REC  */
    KW_RETURN = 304,               /* KW_RETURN  */
    KW_RETURN_BANG = 305,          /* KW_RETURN_BANG  */
    KW_SELECT = 306,               /* KW_SELECT  */
    KW_STATIC = 307,               /* KW_STATIC  */
    KW_STRUCT = 308,               /* KW_STRUCT  */
    KW_THEN = 309,                 /* KW_THEN  */
    KW_TO = 310,                   /* KW_TO  */
    KW_TRY = 311,                  /* KW_TRY  */
    KW_TYPE = 312,                 /* KW_TYPE  */
    KW_UPCAST = 313,               /* KW_UPCAST  */
    KW_USE = 314,                  /* KW_USE  */
    KW_USE_BANG = 315,             /* KW_USE_BANG  */
    KW_VAL = 316,                  /* KW_VAL  */
    KW_VOID = 317,                 /* KW_VOID  */
    KW_WHEN = 318,                 /* KW_WHEN  */
    KW_WHILE = 319,                /* KW_WHILE  */
    KW_WITH = 320,                 /* KW_WITH  */
    KW_YIELD = 321,                /* KW_YIELD  */
    KW_YIELD_BANG = 322,           /* KW_YIELD_BANG  */
    BOOL_TRUE = 323,               /* BOOL_TRUE  */
    BOOL_FALSE = 324,              /* BOOL_FALSE  */
    WILDCARD = 325,                /* WILDCARD  */
    INT_LITERAL = 326,             /* INT_LITERAL  */
    FLOAT32_LITERAL = 327,         /* FLOAT32_LITERAL  */
    FLOAT64_LITERAL = 328,         /* FLOAT64_LITERAL  */
    DECIMAL_LITERAL = 329,         /* DECIMAL_LITERAL  */
    IDENTIFIER = 330,              /* IDENTIFIER  */
    STRING_LITERAL = 331,          /* STRING_LITERAL  */
    BYTE_STRING_LITERAL = 332,     /* BYTE_STRING_LITERAL  */
    CHAR_LITERAL = 333,            /* CHAR_LITERAL  */
    INTERP_TEXT = 334,             /* INTERP_TEXT  */
    OP_PLUS = 335,                 /* OP_PLUS  */
    OP_MINUS = 336,                /* OP_MINUS  */
    OP_MUL = 337,                  /* OP_MUL  */
    OP_DIV = 338,                  /* OP_DIV  */
    OP_MOD = 339,                  /* OP_MOD  */
    OP_EQUAL_OR_EQUALS_SIGN = 340, /* OP_EQUAL_OR_EQUALS_SIGN  */
    OP_NOT_EQUAL = 341,            /* OP_NOT_EQUAL  */
    OP_LT = 342,                   /* OP_LT  */
    OP_LE = 343,                   /* OP_LE  */
    OP_GT = 344,                   /* OP_GT  */
    OP_GE = 345,                   /* OP_GE  */
    OP_ASSIGN = 346,               /* OP_ASSIGN  */
    OP_BOOL_AND = 347,             /* OP_BOOL_AND  */
    OP_BOOL_OR = 348,              /* OP_BOOL_OR  */
    OP_CONS = 349,                 /* OP_CONS  */
    ARROW = 350,                   /* ARROW  */
    DOT = 351,                     /* DOT  */
    RANGE = 352,                   /* RANGE  */
    COLON = 353,                   /* COLON  */
    LPAREN = 354,                  /* LPAREN  */
    RPAREN = 355,                  /* RPAREN  */
    LBRACKET = 356,                /* LBRACKET  */
    RBRACKET = 357,                /* RBRACKET  */
    ARRAY_START = 358,             /* ARRAY_START  */
    ARRAY_END = 359,               /* ARRAY_END  */
    LBRACE = 360,                  /* LBRACE  */
    RBRACE = 361,                  /* RBRACE  */
    COMMA = 362,                   /* COMMA  */
    SEMICOLON = 363,               /* SEMICOLON  */
    BAR = 364,                     /* BAR  */
    NEWLINE = 365,                 /* NEWLINE  */
    INTERP_START = 366,            /* INTERP_START  */
    INTERP_EXPR_START = 367,       /* INTERP_EXPR_START  */
    INTERP_EXPR_END = 368,         /* INTERP_EXPR_END  */
    INTERP_END = 369,              /* INTERP_END  */
    OBLOCKBEGIN = 370,             /* "$begin"  */
    OBLOCKEND = 371,               /* "$end"  */
    OBLOCKSEP = 372,               /* "$sep"  */
    ODECLEND = 373,                /* "$in"  */
    ODONE = 374,                   /* "$done"  */
    HIGH_PRECEDENCE_APP = 375,     /* "$app"  */
    HIGH_PRECEDENCE_TYAPP = 376,   /* "$tyapp"  */
    TYPE_PARAMETER = 377,          /* TYPE_PARAMETER  */
    KEYWORD_EXPR = 378,            /* KEYWORD_EXPR  */
    UNARY = 379                    /* UNARY  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 44 "src/parser/grammar.y"

    std::string* Id;
    std::string* text;

    IntLiteral* integer;
    FloatLiteral* floating;
    DecimalLiteral* decimal;

    Program* program;
    Expression* expr;
    Pattern* pattern;
    TypeNode* type;
    Declaration* declaration;
    Binding* binding;
    Parameter* parameter;
    BindingGroup* binding_group;
    Member* member;
    TypeDeclaration* type_declaration;
    MatchCase* match_case;

    declaration_list* declarations;
    binding_list* bindings;
    parameter_list* parameters;
    expression_list* expressions;
    type_list* types;
    pattern_list* patterns;
    member_list* members;
    match_case_list* cases;
    sequence_list* sequence;
    std::vector<std::string>* names;

    struct member_body member_body;
    unsigned flags;

#line 231 "src/parser/grammar.tab.h"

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

    extern parse_context context;
    extern Program* program;
    extern bool hasSyntaxErrors;
    void yyerror(const char* message);

#line 267 "src/parser/grammar.tab.h"

#endif /* !YY_YY_SRC_PARSER_GRAMMAR_TAB_H_INCLUDED  */
