/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1





# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "grammar.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_KW_ABSTRACT = 3,                /* KW_ABSTRACT  */
  YYSYMBOL_KW_AND = 4,                     /* KW_AND  */
  YYSYMBOL_KW_AS = 5,                      /* KW_AS  */
  YYSYMBOL_KW_ASSERT = 6,                  /* KW_ASSERT  */
  YYSYMBOL_KW_BASE = 7,                    /* KW_BASE  */
  YYSYMBOL_KW_BEGIN = 8,                   /* KW_BEGIN  */
  YYSYMBOL_KW_CLASS = 9,                   /* KW_CLASS  */
  YYSYMBOL_KW_DEFAULT = 10,                /* KW_DEFAULT  */
  YYSYMBOL_KW_DELEGATE = 11,               /* KW_DELEGATE  */
  YYSYMBOL_KW_DO = 12,                     /* KW_DO  */
  YYSYMBOL_KW_DONE = 13,                   /* KW_DONE  */
  YYSYMBOL_KW_DOWNCAST = 14,               /* KW_DOWNCAST  */
  YYSYMBOL_KW_DOWNTO = 15,                 /* KW_DOWNTO  */
  YYSYMBOL_KW_ELIF = 16,                   /* KW_ELIF  */
  YYSYMBOL_KW_ELSE = 17,                   /* KW_ELSE  */
  YYSYMBOL_KW_END = 18,                    /* KW_END  */
  YYSYMBOL_KW_EXCEPTION = 19,              /* KW_EXCEPTION  */
  YYSYMBOL_KW_EXTERN = 20,                 /* KW_EXTERN  */
  YYSYMBOL_KW_FINALLY = 21,                /* KW_FINALLY  */
  YYSYMBOL_KW_FIXED = 22,                  /* KW_FIXED  */
  YYSYMBOL_KW_FOR = 23,                    /* KW_FOR  */
  YYSYMBOL_KW_FUN = 24,                    /* KW_FUN  */
  YYSYMBOL_KW_FUNCTION = 25,               /* KW_FUNCTION  */
  YYSYMBOL_KW_GLOBAL = 26,                 /* KW_GLOBAL  */
  YYSYMBOL_KW_IF = 27,                     /* KW_IF  */
  YYSYMBOL_KW_IN = 28,                     /* KW_IN  */
  YYSYMBOL_KW_INHERIT = 29,                /* KW_INHERIT  */
  YYSYMBOL_KW_INLINE = 30,                 /* KW_INLINE  */
  YYSYMBOL_KW_INTERFACE = 31,              /* KW_INTERFACE  */
  YYSYMBOL_KW_INTERNAL = 32,               /* KW_INTERNAL  */
  YYSYMBOL_KW_LAZY = 33,                   /* KW_LAZY  */
  YYSYMBOL_KW_LET = 34,                    /* KW_LET  */
  YYSYMBOL_KW_MATCH = 35,                  /* KW_MATCH  */
  YYSYMBOL_KW_MEMBER = 36,                 /* KW_MEMBER  */
  YYSYMBOL_KW_MODULE = 37,                 /* KW_MODULE  */
  YYSYMBOL_KW_MUTABLE = 38,                /* KW_MUTABLE  */
  YYSYMBOL_KW_NAMESPACE = 39,              /* KW_NAMESPACE  */
  YYSYMBOL_KW_NEW = 40,                    /* KW_NEW  */
  YYSYMBOL_KW_NULL = 41,                   /* KW_NULL  */
  YYSYMBOL_KW_OF = 42,                     /* KW_OF  */
  YYSYMBOL_KW_OPEN = 43,                   /* KW_OPEN  */
  YYSYMBOL_KW_OR = 44,                     /* KW_OR  */
  YYSYMBOL_KW_OVERRIDE = 45,               /* KW_OVERRIDE  */
  YYSYMBOL_KW_PRIVATE = 46,                /* KW_PRIVATE  */
  YYSYMBOL_KW_PUBLIC = 47,                 /* KW_PUBLIC  */
  YYSYMBOL_KW_REC = 48,                    /* KW_REC  */
  YYSYMBOL_KW_RETURN = 49,                 /* KW_RETURN  */
  YYSYMBOL_KW_RETURN_BANG = 50,            /* KW_RETURN_BANG  */
  YYSYMBOL_KW_SELECT = 51,                 /* KW_SELECT  */
  YYSYMBOL_KW_STATIC = 52,                 /* KW_STATIC  */
  YYSYMBOL_KW_STRUCT = 53,                 /* KW_STRUCT  */
  YYSYMBOL_KW_THEN = 54,                   /* KW_THEN  */
  YYSYMBOL_KW_TO = 55,                     /* KW_TO  */
  YYSYMBOL_KW_TRY = 56,                    /* KW_TRY  */
  YYSYMBOL_KW_TYPE = 57,                   /* KW_TYPE  */
  YYSYMBOL_KW_UPCAST = 58,                 /* KW_UPCAST  */
  YYSYMBOL_KW_USE = 59,                    /* KW_USE  */
  YYSYMBOL_KW_USE_BANG = 60,               /* KW_USE_BANG  */
  YYSYMBOL_KW_VAL = 61,                    /* KW_VAL  */
  YYSYMBOL_KW_VOID = 62,                   /* KW_VOID  */
  YYSYMBOL_KW_WHEN = 63,                   /* KW_WHEN  */
  YYSYMBOL_KW_WHILE = 64,                  /* KW_WHILE  */
  YYSYMBOL_KW_WITH = 65,                   /* KW_WITH  */
  YYSYMBOL_KW_YIELD = 66,                  /* KW_YIELD  */
  YYSYMBOL_KW_YIELD_BANG = 67,             /* KW_YIELD_BANG  */
  YYSYMBOL_BOOL_TRUE = 68,                 /* BOOL_TRUE  */
  YYSYMBOL_BOOL_FALSE = 69,                /* BOOL_FALSE  */
  YYSYMBOL_WILDCARD = 70,                  /* WILDCARD  */
  YYSYMBOL_INT_LITERAL = 71,               /* INT_LITERAL  */
  YYSYMBOL_FLOAT32_LITERAL = 72,           /* FLOAT32_LITERAL  */
  YYSYMBOL_FLOAT64_LITERAL = 73,           /* FLOAT64_LITERAL  */
  YYSYMBOL_DECIMAL_LITERAL = 74,           /* DECIMAL_LITERAL  */
  YYSYMBOL_IDENTIFIER = 75,                /* IDENTIFIER  */
  YYSYMBOL_STRING_LITERAL = 76,            /* STRING_LITERAL  */
  YYSYMBOL_BYTE_STRING_LITERAL = 77,       /* BYTE_STRING_LITERAL  */
  YYSYMBOL_CHAR_LITERAL = 78,              /* CHAR_LITERAL  */
  YYSYMBOL_INTERP_TEXT = 79,               /* INTERP_TEXT  */
  YYSYMBOL_OP_PLUS = 80,                   /* OP_PLUS  */
  YYSYMBOL_OP_MINUS = 81,                  /* OP_MINUS  */
  YYSYMBOL_OP_MUL = 82,                    /* OP_MUL  */
  YYSYMBOL_OP_DIV = 83,                    /* OP_DIV  */
  YYSYMBOL_OP_MOD = 84,                    /* OP_MOD  */
  YYSYMBOL_OP_EQUAL_OR_EQUALS_SIGN = 85,   /* OP_EQUAL_OR_EQUALS_SIGN  */
  YYSYMBOL_OP_NOT_EQUAL = 86,              /* OP_NOT_EQUAL  */
  YYSYMBOL_OP_LT = 87,                     /* OP_LT  */
  YYSYMBOL_OP_LE = 88,                     /* OP_LE  */
  YYSYMBOL_OP_GT = 89,                     /* OP_GT  */
  YYSYMBOL_OP_GE = 90,                     /* OP_GE  */
  YYSYMBOL_OP_ASSIGN = 91,                 /* OP_ASSIGN  */
  YYSYMBOL_OP_BOOL_AND = 92,               /* OP_BOOL_AND  */
  YYSYMBOL_OP_BOOL_OR = 93,                /* OP_BOOL_OR  */
  YYSYMBOL_OP_CONS = 94,                   /* OP_CONS  */
  YYSYMBOL_ARROW = 95,                     /* ARROW  */
  YYSYMBOL_DOT = 96,                       /* DOT  */
  YYSYMBOL_RANGE = 97,                     /* RANGE  */
  YYSYMBOL_COLON = 98,                     /* COLON  */
  YYSYMBOL_LPAREN = 99,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 100,                   /* RPAREN  */
  YYSYMBOL_LBRACKET = 101,                 /* LBRACKET  */
  YYSYMBOL_RBRACKET = 102,                 /* RBRACKET  */
  YYSYMBOL_ARRAY_START = 103,              /* ARRAY_START  */
  YYSYMBOL_ARRAY_END = 104,                /* ARRAY_END  */
  YYSYMBOL_LBRACE = 105,                   /* LBRACE  */
  YYSYMBOL_RBRACE = 106,                   /* RBRACE  */
  YYSYMBOL_COMMA = 107,                    /* COMMA  */
  YYSYMBOL_SEMICOLON = 108,                /* SEMICOLON  */
  YYSYMBOL_BAR = 109,                      /* BAR  */
  YYSYMBOL_NEWLINE = 110,                  /* NEWLINE  */
  YYSYMBOL_INTERP_START = 111,             /* INTERP_START  */
  YYSYMBOL_INTERP_EXPR_START = 112,        /* INTERP_EXPR_START  */
  YYSYMBOL_INTERP_EXPR_END = 113,          /* INTERP_EXPR_END  */
  YYSYMBOL_INTERP_END = 114,               /* INTERP_END  */
  YYSYMBOL_OBLOCKBEGIN = 115,              /* "$begin"  */
  YYSYMBOL_OBLOCKEND = 116,                /* "$end"  */
  YYSYMBOL_OBLOCKSEP = 117,                /* "$sep"  */
  YYSYMBOL_ODECLEND = 118,                 /* "$in"  */
  YYSYMBOL_ODONE = 119,                    /* "$done"  */
  YYSYMBOL_HIGH_PRECEDENCE_APP = 120,      /* "$app"  */
  YYSYMBOL_HIGH_PRECEDENCE_TYAPP = 121,    /* "$tyapp"  */
  YYSYMBOL_TYPE_PARAMETER = 122,           /* TYPE_PARAMETER  */
  YYSYMBOL_KEYWORD_EXPR = 123,             /* KEYWORD_EXPR  */
  YYSYMBOL_UNARY = 124,                    /* UNARY  */
  YYSYMBOL_YYACCEPT = 125,                 /* $accept  */
  YYSYMBOL_program = 126,                  /* program  */
  YYSYMBOL_declarations = 127,             /* declarations  */
  YYSYMBOL_declaration_items = 128,        /* declaration_items  */
  YYSYMBOL_declaration = 129,              /* declaration  */
  YYSYMBOL_qualified_name = 130,           /* qualified_name  */
  YYSYMBOL_access_opt = 131,               /* access_opt  */
  YYSYMBOL_binding_group = 132,            /* binding_group  */
  YYSYMBOL_rec_opt = 133,                  /* rec_opt  */
  YYSYMBOL_bindings = 134,                 /* bindings  */
  YYSYMBOL_binding = 135,                  /* binding  */
  YYSYMBOL_resource_binding = 136,         /* resource_binding  */
  YYSYMBOL_binding_modifiers = 137,        /* binding_modifiers  */
  YYSYMBOL_parameters_opt = 138,           /* parameters_opt  */
  YYSYMBOL_parameters = 139,               /* parameters  */
  YYSYMBOL_parameter = 140,                /* parameter  */
  YYSYMBOL_parameter_fields = 141,         /* parameter_fields  */
  YYSYMBOL_parameter_field = 142,          /* parameter_field  */
  YYSYMBOL_result_type_opt = 143,          /* result_type_opt  */
  YYSYMBOL_resource_keyword = 144,         /* resource_keyword  */
  YYSYMBOL_expr = 145,                     /* expr  */
  YYSYMBOL_application_expr = 146,         /* application_expr  */
  YYSYMBOL_postfix_expr = 147,             /* postfix_expr  */
  YYSYMBOL_atom_expr = 148,                /* atom_expr  */
  YYSYMBOL_literal = 149,                  /* literal  */
  YYSYMBOL_numeric_literal = 150,          /* numeric_literal  */
  YYSYMBOL_interpolation = 151,            /* interpolation  */
  YYSYMBOL_interpolation_parts = 152,      /* interpolation_parts  */
  YYSYMBOL_interpolation_part = 153,       /* interpolation_part  */
  YYSYMBOL_conditional_expr = 154,         /* conditional_expr  */
  YYSYMBOL_else_opt = 155,                 /* else_opt  */
  YYSYMBOL_lambda_expr = 156,              /* lambda_expr  */
  YYSYMBOL_match_expr = 157,               /* match_expr  */
  YYSYMBOL_function_expr = 158,            /* function_expr  */
  YYSYMBOL_match_cases = 159,              /* match_cases  */
  YYSYMBOL_match_case = 160,               /* match_case  */
  YYSYMBOL_guard_opt = 161,                /* guard_opt  */
  YYSYMBOL_while_expr = 162,               /* while_expr  */
  YYSYMBOL_for_expr = 163,                 /* for_expr  */
  YYSYMBOL_direction = 164,                /* direction  */
  YYSYMBOL_done_opt = 165,                 /* done_opt  */
  YYSYMBOL_try_expr = 166,                 /* try_expr  */
  YYSYMBOL_body = 167,                     /* body  */
  YYSYMBOL_body_item = 168,                /* body_item  */
  YYSYMBOL_reserved_keyword = 169,         /* reserved_keyword  */
  YYSYMBOL_sequence_expr = 170,            /* sequence_expr  */
  YYSYMBOL_sequence_prefix = 171,          /* sequence_prefix  */
  YYSYMBOL_elements = 172,                 /* elements  */
  YYSYMBOL_elements_opt = 173,             /* elements_opt  */
  YYSYMBOL_elements_args_opt = 174,        /* elements_args_opt  */
  YYSYMBOL_constructor_call_open = 175,    /* constructor_call_open  */
  YYSYMBOL_call_argument = 176,            /* call_argument  */
  YYSYMBOL_pattern = 177,                  /* pattern  */
  YYSYMBOL_cons_pattern = 178,             /* cons_pattern  */
  YYSYMBOL_pattern_application = 179,      /* pattern_application  */
  YYSYMBOL_atomic_pattern = 180,           /* atomic_pattern  */
  YYSYMBOL_patterns_opt = 181,             /* patterns_opt  */
  YYSYMBOL_patterns = 182,                 /* patterns  */
  YYSYMBOL_type_expr = 183,                /* type_expr  */
  YYSYMBOL_tuple_type = 184,               /* tuple_type  */
  YYSYMBOL_postfix_type = 185,             /* postfix_type  */
  YYSYMBOL_atomic_type = 186,              /* atomic_type  */
  YYSYMBOL_type_application_open = 187,    /* type_application_open  */
  YYSYMBOL_type_arguments_opt = 188,       /* type_arguments_opt  */
  YYSYMBOL_type_arguments = 189,           /* type_arguments  */
  YYSYMBOL_type_declaration = 190,         /* type_declaration  */
  YYSYMBOL_type_definition = 191,          /* type_definition  */
  YYSYMBOL_record_fields = 192,            /* record_fields  */
  YYSYMBOL_record_field = 193,             /* record_field  */
  YYSYMBOL_union_cases = 194,              /* union_cases  */
  YYSYMBOL_union_case = 195,               /* union_case  */
  YYSYMBOL_union_payload = 196,            /* union_payload  */
  YYSYMBOL_union_field = 197,              /* union_field  */
  YYSYMBOL_constructor_opt = 198,          /* constructor_opt  */
  YYSYMBOL_constructor_parameters = 199,   /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 200,       /* constructor_fields  */
  YYSYMBOL_constructor_field = 201,        /* constructor_field  */
  YYSYMBOL_self_opt = 202,                 /* self_opt  */
  YYSYMBOL_class_members_opt = 203,        /* class_members_opt  */
  YYSYMBOL_class_members = 204,            /* class_members  */
  YYSYMBOL_class_member = 205,             /* class_member  */
  YYSYMBOL_constructor_body = 206,         /* constructor_body  */
  YYSYMBOL_signature_accessors_opt = 207,  /* signature_accessors_opt  */
  YYSYMBOL_signature_accessors = 208,      /* signature_accessors  */
  YYSYMBOL_member_modifier = 209,          /* member_modifier  */
  YYSYMBOL_member_name = 210,              /* member_name  */
  YYSYMBOL_member_definition = 211,        /* member_definition  */
  YYSYMBOL_member_body = 212,              /* member_body  */
  YYSYMBOL_accessor_list = 213,            /* accessor_list  */
  YYSYMBOL_accessor = 214,                 /* accessor  */
  YYSYMBOL_accessor_name = 215,            /* accessor_name  */
  YYSYMBOL_extern_declaration = 216,       /* extern_declaration  */
  YYSYMBOL_extern_type = 217,              /* extern_type  */
  YYSYMBOL_extern_parameters_opt = 218,    /* extern_parameters_opt  */
  YYSYMBOL_extern_parameters = 219,        /* extern_parameters  */
  YYSYMBOL_extern_parameter = 220          /* extern_parameter  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;



/* Unqualified %code blocks.  */
#line 19 "src/parser/grammar.y"

    #include "grammar_handler.hpp"
    #include <cstdio>
    #include <exception>
    #include "../lexer/lexer.hpp"

    extern FILE* yyin;
    int yylex();
    void yyerror(const char* message);

    // Драйвер очищает состояние непосредственно перед каждым вызовом yyparse().
    parse_context context;
    Program* program = nullptr;
    bool hasSyntaxErrors = false;

    static bool validate_binding_group(const binding_list& bindings, unsigned flags, const YYLTYPE& opening) {
        if (bindings.size() <= 1 || (flags & Recursive)) return true;
        const std::string message = "Bindings joined by 'and' require 'let rec' at line " +
            std::to_string(opening.first_line) + ", column " + std::to_string(opening.first_column);
        yyerror(message.c_str());
        return false;
    }


#line 349 "src/parser/grammar.tab.cpp"

#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
# define YYCOPY_NEEDED 1
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  131
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1552

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  125
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  96
/* YYNRULES -- Number of rules.  */
#define YYNRULES  289
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  541

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   379


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   162,   162,   173,   176,   180,   183,   187,   195,   198,
     201,   204,   207,   210,   213,   216,   219,   222,   225,   231,
     234,   238,   246,   249,   252,   255,   261,   268,   271,   277,
     280,   287,   293,   299,   302,   305,   308,   311,   314,   320,
     323,   329,   332,   339,   342,   345,   348,   355,   358,   364,
     367,   370,   376,   379,   385,   388,   398,   401,   404,   407,
     410,   413,   416,   419,   422,   425,   428,   431,   434,   437,
     446,   449,   452,   455,   458,   461,   464,   467,   470,   473,
     476,   479,   485,   488,   494,   497,   500,   503,   506,   512,
     515,   518,   521,   524,   527,   531,   534,   537,   540,   544,
     547,   550,   553,   559,   562,   567,   572,   577,   580,   583,
     589,   594,   599,   604,   612,   618,   621,   628,   631,   639,
     645,   648,   651,   657,   663,   669,   675,   678,   685,   691,
     694,   700,   706,   709,   715,   718,   724,   725,   729,   732,
     743,   746,   753,   756,   759,   762,   765,   768,   771,   774,
     777,   780,   783,   786,   789,   792,   795,   801,   809,   810,
     813,   819,   822,   825,   828,   831,   835,   839,   843,   850,
     853,   857,   864,   867,   873,   876,   882,   883,   887,   890,
     894,   902,   905,   911,   914,   920,   923,   929,   932,   935,
     938,   942,   945,   949,   955,   958,   964,   967,   976,   979,
     985,   988,   994,   997,  1000,  1006,  1009,  1012,  1015,  1018,
    1021,  1030,  1031,  1035,  1036,  1040,  1041,  1047,  1053,  1056,
    1059,  1062,  1065,  1068,  1071,  1074,  1080,  1083,  1087,  1094,
    1100,  1103,  1110,  1113,  1116,  1121,  1129,  1132,  1138,  1141,
    1147,  1150,  1156,  1159,  1165,  1168,  1175,  1181,  1184,  1190,
    1193,  1199,  1202,  1209,  1212,  1216,  1219,  1222,  1225,  1228,
    1231,  1234,  1237,  1243,  1246,  1252,  1255,  1261,  1264,  1271,
    1274,  1277,  1280,  1286,  1289,  1296,  1302,  1305,  1311,  1314,
    1321,  1327,  1342,  1348,  1351,  1357,  1360,  1366,  1369,  1376
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  static const char *const yy_sname[] =
  {
  "end of file", "error", "invalid token", "KW_ABSTRACT", "KW_AND",
  "KW_AS", "KW_ASSERT", "KW_BASE", "KW_BEGIN", "KW_CLASS", "KW_DEFAULT",
  "KW_DELEGATE", "KW_DO", "KW_DONE", "KW_DOWNCAST", "KW_DOWNTO", "KW_ELIF",
  "KW_ELSE", "KW_END", "KW_EXCEPTION", "KW_EXTERN", "KW_FINALLY",
  "KW_FIXED", "KW_FOR", "KW_FUN", "KW_FUNCTION", "KW_GLOBAL", "KW_IF",
  "KW_IN", "KW_INHERIT", "KW_INLINE", "KW_INTERFACE", "KW_INTERNAL",
  "KW_LAZY", "KW_LET", "KW_MATCH", "KW_MEMBER", "KW_MODULE", "KW_MUTABLE",
  "KW_NAMESPACE", "KW_NEW", "KW_NULL", "KW_OF", "KW_OPEN", "KW_OR",
  "KW_OVERRIDE", "KW_PRIVATE", "KW_PUBLIC", "KW_REC", "KW_RETURN",
  "KW_RETURN_BANG", "KW_SELECT", "KW_STATIC", "KW_STRUCT", "KW_THEN",
  "KW_TO", "KW_TRY", "KW_TYPE", "KW_UPCAST", "KW_USE", "KW_USE_BANG",
  "KW_VAL", "KW_VOID", "KW_WHEN", "KW_WHILE", "KW_WITH", "KW_YIELD",
  "KW_YIELD_BANG", "BOOL_TRUE", "BOOL_FALSE", "WILDCARD", "INT_LITERAL",
  "FLOAT32_LITERAL", "FLOAT64_LITERAL", "DECIMAL_LITERAL", "IDENTIFIER",
  "STRING_LITERAL", "BYTE_STRING_LITERAL", "CHAR_LITERAL", "INTERP_TEXT",
  "OP_PLUS", "OP_MINUS", "OP_MUL", "OP_DIV", "OP_MOD",
  "OP_EQUAL_OR_EQUALS_SIGN", "OP_NOT_EQUAL", "OP_LT", "OP_LE", "OP_GT",
  "OP_GE", "OP_ASSIGN", "OP_BOOL_AND", "OP_BOOL_OR", "OP_CONS", "ARROW",
  "DOT", "RANGE", "COLON", "LPAREN", "RPAREN", "LBRACKET", "RBRACKET",
  "ARRAY_START", "ARRAY_END", "LBRACE", "RBRACE", "COMMA", "SEMICOLON",
  "BAR", "NEWLINE", "INTERP_START", "INTERP_EXPR_START", "INTERP_EXPR_END",
  "INTERP_END", "$begin", "$end", "$sep", "$in", "$done", "$app", "$tyapp",
  "TYPE_PARAMETER", "KEYWORD_EXPR", "UNARY", "$accept", "program",
  "declarations", "declaration_items", "declaration", "qualified_name",
  "access_opt", "binding_group", "rec_opt", "bindings", "binding",
  "resource_binding", "binding_modifiers", "parameters_opt", "parameters",
  "parameter", "parameter_fields", "parameter_field", "result_type_opt",
  "resource_keyword", "expr", "application_expr", "postfix_expr",
  "atom_expr", "literal", "numeric_literal", "interpolation",
  "interpolation_parts", "interpolation_part", "conditional_expr",
  "else_opt", "lambda_expr", "match_expr", "function_expr", "match_cases",
  "match_case", "guard_opt", "while_expr", "for_expr", "direction",
  "done_opt", "try_expr", "body", "body_item", "reserved_keyword",
  "sequence_expr", "sequence_prefix", "elements", "elements_opt",
  "elements_args_opt", "constructor_call_open", "call_argument", "pattern",
  "cons_pattern", "pattern_application", "atomic_pattern", "patterns_opt",
  "patterns", "type_expr", "tuple_type", "postfix_type", "atomic_type",
  "type_application_open", "type_arguments_opt", "type_arguments",
  "type_declaration", "type_definition", "record_fields", "record_field",
  "union_cases", "union_case", "union_payload", "union_field",
  "constructor_opt", "constructor_parameters", "constructor_fields",
  "constructor_field", "self_opt", "class_members_opt", "class_members",
  "class_member", "constructor_body", "signature_accessors_opt",
  "signature_accessors", "member_modifier", "member_name",
  "member_definition", "member_body", "accessor_list", "accessor",
  "accessor_name", "extern_declaration", "extern_type",
  "extern_parameters_opt", "extern_parameters", "extern_parameter", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-414)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     706,  1028,  -414,   870,   -69,  1028,    26,   189,  1028,    41,
      87,    37,   -46,  1028,  1028,   135,  1028,   189,     7,     7,
    -414,     7,  -414,  1028,  1028,  1028,   -69,   189,  1028,  -414,
    -414,  1028,  1028,  1028,  -414,  -414,  -414,  -414,  -414,  -414,
      90,  -414,  -414,  -414,  1028,  1028,   788,  1028,  1028,  -414,
     223,  -414,   120,  -414,  -414,  -414,   176,  1445,  1072,    48,
    -414,  -414,  -414,  -414,  -414,  -414,  -414,  -414,  -414,  -414,
    -414,  -414,  -414,  -414,  -414,  1445,    -1,   137,   132,   251,
     870,   532,  -414,  -414,   244,  -414,  -414,  -414,     6,  1445,
       1,  -414,  -414,   -39,    66,  -414,  1237,    36,  -414,   214,
    1262,  1445,  -414,  -414,  1333,     7,   199,  -414,   213,    19,
     213,  1445,  1445,  1445,    -2,   236,  -414,  1071,  1445,  1445,
     870,  -414,  -414,  -414,  1361,   217,  1445,   140,   212,   219,
     -12,  -414,   450,   232,  1028,  1028,  1028,  1028,  1028,  1028,
    1028,  1028,  1028,  1028,  1028,   608,  1028,  1028,  1028,  1028,
    1028,    48,    32,   222,   240,   -69,  -414,  -414,  -414,  -414,
    -414,   211,   218,   142,   221,   225,     6,  -414,  -414,     6,
    -414,   -42,  -414,    47,  1028,  1028,  -414,   237,  -414,   118,
    -414,   -69,  -414,  -414,   229,  1223,  1237,   213,  -414,   -43,
    -414,   317,  -414,  -414,  -414,  -414,   -69,   334,  -414,    28,
      37,    74,   270,   272,  -414,  -414,   249,   262,  1028,     6,
     -69,    37,   252,   -69,   248,     6,  -414,  1028,  1028,  -414,
    -414,  -414,   952,  -414,  -414,   238,  -414,     6,   268,   224,
     224,  -414,  -414,  -414,   148,   148,   148,   148,   148,   148,
    1445,  -414,  1185,  1132,   148,   281,   611,  -414,  1028,   870,
       6,  -414,  -414,  -414,  -414,  -414,  -414,  -414,  -414,   -38,
      50,  -414,   256,     6,   260,   264,  1104,   571,     6,  -414,
     -28,  -414,  -414,  -414,   147,   261,   267,   263,  1028,  1237,
     275,  1237,  -414,   161,  -414,  -414,  -414,  -414,  -414,  -414,
      87,   108,   257,  -414,  -414,  -414,  -414,  1445,   273,  -414,
     285,   274,   265,   171,   -41,   370,  -414,     2,  -414,   279,
    1445,  1445,   269,   706,  -414,   -69,  1389,  1417,  -414,   280,
     308,     6,     6,  -414,   297,  -414,   311,     6,  -414,   -69,
    -414,  -414,  1028,  -414,  -414,  -414,  -414,  1237,  1445,  -414,
     -69,  -414,  1028,   -69,  -414,  -414,   232,    87,  -414,   706,
    -414,   -64,     6,  -414,   282,   232,  -414,   184,  -414,   327,
     318,  -414,  -414,  -414,  -414,  -414,  -414,  -414,  -414,     6,
    -414,  -414,    50,  -414,  -414,  -414,    59,   304,   298,  -414,
       2,  1154,   261,  -414,  1303,  -414,   322,   296,  1028,  -414,
    -414,  -414,  -414,   338,  -414,   235,  -414,  -414,  -414,     6,
    -414,   -69,   -69,   -69,  -414,   314,  -414,   305,   377,   309,
     310,  -414,   351,   231,  -414,  -414,   319,  -414,  -414,     2,
     161,  -414,  -414,   231,     6,   231,   231,   117,   -65,  -414,
     -14,   391,   189,   -69,  1072,     6,   189,   189,   189,   157,
    -414,  -414,   158,  -414,    29,  -414,  -414,  -414,  -414,   313,
     315,  -414,   320,   321,   332,  -414,  -414,  -414,    67,   -33,
     189,  -414,  -414,  1072,   366,  -414,   252,  -414,   189,  -414,
     247,  -414,   231,   339,   213,    87,   416,   420,   421,     6,
    -414,  -414,   342,    50,   359,  -414,  -414,   373,   371,   333,
     362,  -414,   352,  -414,   374,   232,  -414,  -414,  -414,  -414,
       6,    67,  -414,   356,   231,   -69,     6,  -414,   102,    50,
    -414,     6,   203,   401,  -414,  -414,   384,   -69,  -414,   395,
    -414,   -69,  -414,    22,  -414,    87,  -414,   384,  -414,  -414,
     384,  -414,    83,   354,  -414,  -414,   378,   384,   -69,  -414,
    -414
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       3,     0,    91,     0,     0,     0,     0,    22,     0,     0,
       0,     0,     0,     0,     0,    27,     0,    22,     0,     0,
     109,     0,   157,     0,     0,     0,     0,    22,     0,    54,
      55,     0,     0,     0,   107,   108,   110,   111,   112,   113,
      89,   104,   106,   105,     0,     0,     0,   172,   172,   115,
       0,     2,     4,     5,     8,     9,     0,   142,    56,    82,
      84,    92,   103,   102,   144,   145,   146,   147,   148,   149,
     150,    18,   156,    14,    15,    77,     0,     0,   158,     0,
       0,     0,   143,    80,    16,    25,    23,    24,     0,    81,
       0,    44,    43,     0,     0,    41,     0,     0,   126,     0,
       0,    78,    28,    33,     0,     0,     0,    19,    13,     0,
      10,   153,   154,   155,     0,     0,    79,     0,   151,   152,
       0,    76,    75,    93,   142,     0,   169,   173,     0,     0,
       0,     1,     0,    52,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    83,     0,     0,     0,     0,   163,   164,   162,   161,
      98,     0,     0,   159,     0,     0,     0,   206,   207,     0,
     208,   205,   283,     0,     0,     0,    51,    49,    45,     0,
      47,     0,    42,   188,     0,     0,   194,   187,   189,   129,
     181,   183,   185,   125,   127,    90,     0,    26,    29,     0,
       0,    11,     0,     0,   212,   176,     0,     0,   174,   213,
       0,     0,   240,     0,     0,     0,    94,     0,     0,    96,
      97,   117,     0,   114,   116,     0,     6,     0,     0,    70,
      71,    72,    73,    74,    62,    63,    64,    65,    66,    67,
      58,    59,    61,    60,    68,    69,    57,    87,     0,   178,
     213,   160,   167,   168,   166,   165,   141,   140,    17,   198,
     200,   202,     0,   213,     0,     0,     0,     0,     0,    46,
       0,   123,   190,   191,     0,   196,     0,   195,     0,     0,
       0,     0,   186,   120,    33,    35,    38,    34,    36,    37,
      39,     0,     0,    20,    21,   177,   211,   175,     0,   215,
       0,   214,     0,     0,     0,   247,   241,     0,    99,     0,
     170,   171,     0,     0,    53,     0,     0,   142,   179,     0,
       0,     0,     0,   203,     0,   210,     0,   285,   284,     0,
     135,   134,     0,    50,    48,   192,   193,     0,   130,   182,
       0,   184,     0,     0,   119,    30,    52,    40,   124,     3,
     100,     0,     0,   139,     0,    52,   242,     0,   244,     0,
       0,   137,   136,   131,    95,   118,     7,    32,    88,     0,
      85,    86,   201,   199,   204,   209,     0,     0,   286,   287,
       0,     0,   197,   128,     0,   121,     0,     0,   174,   216,
     138,   246,   243,     0,   248,     0,   180,   289,   282,     0,
     133,     0,     0,     0,    12,     0,   245,     0,     0,     0,
       0,    33,     0,     0,   218,   217,   220,   230,   288,     0,
     120,    31,   101,   249,     0,   249,   249,     0,     0,   226,
     232,     0,    22,     0,     0,     0,    22,    22,    22,     0,
      33,   253,     0,   251,     0,   255,   231,   132,   122,     0,
     250,   225,     0,     0,     0,   219,    33,    33,     0,     0,
      22,   271,   256,   257,   258,   269,     0,   270,    22,   254,
       0,   221,     0,     0,   273,    39,     0,     0,     0,     0,
     228,   227,    19,   238,   233,   236,   234,     0,     0,     0,
       0,   272,     0,   252,     0,    52,   222,   224,   223,   229,
       0,     0,   235,     0,     0,     0,     0,   274,     0,   239,
     237,     0,     0,   263,   260,   262,     0,     0,   275,   265,
     259,     0,   281,     0,   278,     0,   276,     0,   261,   264,
       0,   277,    52,   266,   267,   279,     0,     0,     0,   268,
     280
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -414,  -414,   116,  -414,  -119,   -11,   -15,     3,  -414,  -414,
     182,    18,   -94,    -8,   -10,   -89,  -414,   198,  -316,  -414,
      64,    44,   -54,  -414,   -59,   287,  -414,  -414,  -414,  -414,
      61,  -414,  -414,  -414,   -27,   -76,  -414,  -414,  -414,  -414,
    -357,  -414,   -25,    11,  -414,   -30,  -414,  -414,   431,    94,
     144,  -414,  -161,    17,  -414,   295,  -414,  -414,   -96,  -414,
    -304,   -74,   326,  -210,  -414,  -414,  -414,  -414,  -193,  -414,
      72,  -414,    -3,  -414,    38,  -414,   109,  -414,   -93,  -391,
      31,  -414,  -414,  -414,  -414,  -414,  -414,  -414,  -414,   -19,
    -413,  -414,   417,  -414,  -414,   113
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    50,    51,    52,    53,   171,    88,   441,   103,   197,
     198,    77,   427,   346,   347,    95,   179,   180,   228,    56,
      57,    58,    59,    60,    61,    62,    63,   130,   224,    64,
     344,    65,    66,    67,    97,    98,   280,    68,    69,   332,
     363,    70,    82,    78,    72,    79,    80,   127,   128,   298,
     208,   319,   189,   190,   191,   192,   276,   277,   299,   259,
     260,   261,   209,   300,   301,    73,   415,   428,   429,   416,
     417,   484,   485,   305,   306,   357,   358,   360,   449,   450,
     443,   514,   528,   533,   444,   475,   445,   518,   523,   524,
     525,    74,   376,   377,   378,   379
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      94,   114,   105,    54,   151,   182,    76,   108,   109,   199,
     110,    71,   115,   226,   172,   361,   125,   372,    55,   210,
     278,   194,   442,   400,   274,   275,   530,   155,   458,   174,
     386,   176,   106,   106,   355,   205,   177,   188,   486,   391,
     320,   455,   176,   456,   321,   204,    81,   177,   487,    76,
      99,   165,   457,   326,   203,   106,   206,   322,   285,   356,
     286,   178,   447,   211,   279,    75,   287,   221,   167,    83,
     258,   459,    89,   262,   288,   289,   168,   100,   101,   207,
     104,   107,   107,   161,    76,   187,   175,   111,   112,   113,
     214,   163,   116,   106,   201,   117,   118,   119,   162,   473,
     222,    84,   223,   290,   107,   169,   204,   247,   121,   122,
     124,   126,   126,   512,   534,   203,    90,   156,   205,   309,
     241,   362,   264,    76,   539,   323,   188,   188,   170,   167,
     251,   314,   188,   248,   397,    54,    91,   168,   531,   206,
     207,    92,   482,    71,   152,    96,    96,   285,   265,   286,
      55,   324,   193,    91,   483,   287,   271,    91,    92,   292,
     265,   181,    92,   288,   289,    93,   169,   516,   153,   154,
     203,   283,   333,   291,   187,   187,   382,   342,   343,   508,
     187,   227,    93,   102,   303,   302,    93,   517,   307,   170,
     199,    15,   454,   468,   366,   120,   509,   483,   229,   230,
     231,   232,   233,   234,   235,   236,   237,   238,   239,   240,
     242,   243,   244,   245,   246,   194,   536,    96,   269,   318,
     188,    85,   188,   131,   348,   270,   373,   194,   134,   135,
     136,   137,   138,   312,   431,    86,    87,   132,   266,   267,
     158,   432,   148,   433,   407,   149,   408,   335,   217,   159,
     254,   133,    76,   172,   279,   157,   389,   218,   182,   255,
     434,   106,   435,   480,   481,    15,   409,   436,   187,   160,
     187,   437,   297,   396,   471,   472,   438,   285,   188,   286,
      96,   310,   311,   439,   392,   287,   166,   354,   410,   195,
     367,   393,   440,   288,   289,   202,   339,   167,   341,   414,
      36,    37,    38,    39,   380,   168,   136,   137,   138,   203,
     107,   212,   316,   317,   219,   383,    54,   216,   385,   520,
     472,   249,   492,   220,    71,   172,   187,   250,   451,   252,
     227,    55,   452,   453,   169,   268,   253,   256,   284,   464,
     411,   257,   338,   106,   412,   293,   470,   294,   295,   296,
     413,   304,    54,   315,   308,   313,   325,   170,    20,   327,
      71,   134,   135,   136,   137,   138,   328,    55,   279,   336,
     340,   337,   349,   350,   351,   359,   419,   420,   421,   364,
     370,   352,   365,   499,   353,    34,    35,   183,    36,    37,
      38,    39,   107,    41,    42,    43,   381,   371,   184,   374,
     375,   390,   394,   395,   398,   399,   384,   403,   462,   151,
     515,   281,   404,   355,   422,   519,   185,   461,   186,   424,
     423,   465,   466,   467,   425,   426,   430,   460,   412,   476,
     479,   489,   472,   474,   496,   494,   477,   478,   497,   498,
     500,   501,   469,   182,   502,   488,   503,   505,   504,   507,
     506,   225,   297,   491,   511,   521,     1,     2,     3,   522,
     527,   537,     4,   538,     5,   387,   345,   495,   334,     6,
       7,   272,     8,     9,    10,    11,    12,    13,   463,   129,
     513,   448,   405,    14,    15,    16,   282,    17,   446,    18,
      19,    20,   526,    21,    22,   388,   529,   263,   510,    23,
      24,    25,   406,   493,   490,   173,    26,    27,    28,    29,
      30,   535,   418,   540,    31,   532,    32,    33,    34,    35,
       0,    36,    37,    38,    39,    40,    41,    42,    43,     0,
      44,    45,     0,   164,     0,     0,     0,     0,     1,     2,
       3,     0,     0,     0,     4,     0,     5,     0,     0,    46,
       0,    47,     0,    48,     8,     9,    10,    11,    12,    13,
       0,    49,     0,     0,     0,    14,    15,    16,     0,     0,
       0,     0,    19,    20,     0,     0,    22,     0,     0,     0,
       0,    23,    24,    25,     0,     0,   330,     0,    26,     0,
      28,    29,    30,     0,     0,     0,    31,     0,    32,    33,
      34,    35,     0,    36,    37,    38,    39,    40,    41,    42,
      43,     0,    44,    45,     1,     2,     3,     0,     0,     0,
       0,     0,     5,     0,     0,     0,   331,     0,     0,     0,
       8,    46,     0,    47,    12,    48,     0,     0,     0,     0,
       0,    14,     0,    49,     0,     0,     0,     0,    19,    20,
       0,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,    28,     0,   149,     0,
       0,     0,     0,     0,     0,     0,    34,    35,   150,    36,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
       0,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,     0,   146,   147,   148,     0,    46,   149,    47,
       0,    48,     1,     2,     3,     0,     0,     0,     4,    49,
       5,     0,     0,    81,     0,     6,     7,     0,     8,     9,
      10,    11,    12,    13,     0,     0,     0,     0,     0,    14,
      15,    16,     0,    17,     0,    18,    19,    20,     0,    21,
      22,     0,     0,     0,     0,    23,    24,    25,     0,     0,
       0,     0,    26,    27,    28,    29,    30,     0,     0,     0,
      31,     0,    32,    33,    34,    35,     0,    36,    37,    38,
      39,    40,    41,    42,    43,     0,    44,    45,     0,     0,
       0,     0,     0,     0,     1,     2,     3,     0,     0,     0,
       4,     0,     5,     0,     0,    46,     0,    47,     0,    48,
       8,     9,    10,    11,    12,    13,     0,    49,     0,     0,
       0,    14,    15,    16,     0,     0,     0,     0,    19,    20,
       0,     0,    22,     0,     0,     0,     0,    23,    24,    25,
       0,     0,     0,     0,    26,     0,    28,    29,    30,     0,
       0,     0,    31,     0,    32,    33,    34,    35,     0,    36,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
       0,     0,     0,     0,     0,     0,     1,     2,     3,     0,
       0,     0,     4,     0,     5,     0,     0,    46,   123,    47,
       0,    48,     8,     9,    10,    11,    12,    13,     0,    49,
       0,     0,     0,    14,    15,    16,     0,     0,     0,     0,
      19,    20,     0,     0,    22,     0,     0,     0,     0,    23,
      24,    25,     0,     0,     0,     0,    26,     0,    28,    29,
      30,     0,     0,     0,    31,     0,    32,    33,    34,    35,
       0,    36,    37,    38,    39,    40,    41,    42,    43,     0,
      44,    45,     0,     0,     0,     0,     0,     0,     1,     2,
       3,     0,     0,     0,     4,     0,     5,     0,     0,    46,
       0,    47,     0,    48,     8,     9,    10,    11,    12,    13,
       0,    49,     0,     0,     0,    14,     0,    16,     0,     0,
       0,     0,    19,    20,     0,     0,    22,     0,     0,     0,
       0,    23,    24,    25,     0,     0,     0,     0,    26,     0,
      28,     0,     0,     0,     0,     0,    31,     0,    32,    33,
      34,    35,     0,    36,    37,    38,    39,    40,    41,    42,
      43,     0,    44,    45,     1,     2,     3,     0,     0,     0,
       0,     0,     5,     0,     0,     0,     0,     0,     0,     0,
       8,    46,     0,    47,    12,    48,     0,     0,     0,     0,
       0,    14,     0,    49,     0,     0,     0,     0,    19,    20,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     2,
       3,     0,     0,   213,     0,     0,    28,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    34,    35,    12,    36,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
       0,     0,    19,    20,     0,     0,   329,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    46,     0,    47,
       0,    48,     0,     0,     0,     0,     0,     0,     0,    49,
      34,    35,     0,    36,    37,    38,    39,    40,    41,    42,
      43,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   401,     0,   149,     0,
       0,    46,     0,    47,     0,    48,     0,     0,   150,     0,
       0,     0,     0,    49,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,     0,
       0,   149,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   150,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,     0,   146,     0,   148,     0,     0,   149,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,   106,
       0,   149,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   150,     0,   106,    20,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   144,     0,     0,    20,   148,
       0,     0,   149,     0,     0,     0,     0,     0,     0,     0,
       0,    34,    35,   183,    36,    37,    38,    39,   107,    41,
      42,    43,     0,     0,   184,    34,    35,   183,    36,    37,
      38,    39,   107,    41,    42,    43,   196,     0,   184,     0,
       0,     0,   185,   273,   186,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   185,     0,   186,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   402,     0,   149,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   150,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   200,     0,
     149,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     150,     0,     0,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,     0,     0,
     149,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     150,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,     0,     0,   149,   215,
       0,     0,     0,     0,     0,     0,     0,     0,   150,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,     0,     0,   149,     0,     0,     0,
       0,   368,     0,     0,     0,     0,   150,   134,   135,   136,
     137,   138,   139,   140,   141,   142,   143,   144,   145,   146,
     147,   148,     0,     0,   149,   369,     0,     0,     0,     0,
       0,     0,     0,     0,   150,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
       0,     0,   149,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   150
};

static const yytype_int16 yycheck[] =
{
      10,    26,    17,     0,    58,    94,     3,    18,    19,   103,
      21,     0,    27,   132,    88,    13,    46,   321,     0,    21,
      63,    97,   413,   380,   185,   186,     4,    28,    42,    28,
     346,    70,    26,    26,    75,    99,    75,    96,    71,   355,
     250,   106,    70,   108,    82,    87,   115,    75,    81,    46,
      96,    81,   117,   263,    96,    26,   120,    95,    30,   100,
      32,   100,   419,    65,   107,     1,    38,    79,    62,     5,
     166,    85,     8,   169,    46,    47,    70,    13,    14,   121,
      16,    75,    75,    80,    81,    96,    85,    23,    24,    25,
     120,    80,    28,    26,   105,    31,    32,    33,    80,    70,
     112,    75,   114,    75,    75,    99,    87,    75,    44,    45,
      46,    47,    48,   504,   527,    96,    75,   118,    99,   215,
     145,   119,    75,   120,   537,    75,   185,   186,   122,    62,
     155,   227,   191,   101,    75,   132,    70,    70,   116,   120,
     121,    75,    75,   132,    96,   109,   109,    30,   101,    32,
     132,   101,   116,    70,   458,    38,   181,    70,    75,    85,
     101,    95,    75,    46,    47,    99,    99,    65,   120,   121,
      96,   196,   268,   200,   185,   186,   337,    16,    17,   495,
     191,    98,    99,    48,   211,   210,    99,    85,   213,   122,
     284,    34,    75,    36,   313,   105,   500,   501,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   144,   145,
     146,   147,   148,   149,   150,   291,   532,   109,   100,   249,
     279,    32,   281,     0,   116,   107,   322,   303,    80,    81,
      82,    83,    84,   222,     3,    46,    47,   117,   174,   175,
     108,    10,    94,    12,     9,    97,    11,   100,   108,   117,
     108,    75,   249,   327,   107,   118,   352,   117,   347,   117,
      29,    26,    31,   456,   457,    34,    31,    36,   279,    18,
     281,    40,   208,   369,   116,   117,    45,    30,   337,    32,
     109,   217,   218,    52,   100,    38,    42,   116,    53,    75,
     315,   107,    61,    46,    47,    96,   279,    62,   281,   395,
      71,    72,    73,    74,   329,    70,    82,    83,    84,    96,
      75,    75,   248,   249,   102,   340,   313,   100,   343,   116,
     117,    99,    75,   104,   313,   399,   337,    87,   424,   118,
      98,   313,   425,   426,    99,    98,   118,   116,     4,   435,
     105,   116,   278,    26,   109,    75,   440,    75,    99,    87,
     115,    99,   349,    85,   106,   117,   100,   122,    41,    99,
     349,    80,    81,    82,    83,    84,   102,   349,   107,   102,
      95,   108,   115,   100,    89,     5,   401,   402,   403,   100,
     100,   107,   113,   479,   119,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,   332,    89,    81,   102,
      89,   119,    75,    85,   100,   107,   342,    85,   433,   463,
     506,    94,   116,    75,   100,   511,    99,   432,   101,    42,
     115,   436,   437,   438,   115,   115,    75,    36,   109,   116,
      98,    65,   117,   444,    18,    96,   116,   116,    18,    18,
      98,    82,   439,   532,    71,   460,    75,    85,   115,    75,
      98,     1,   388,   468,    98,    54,     6,     7,     8,    75,
      65,   107,    12,    85,    14,   349,   284,   475,   270,    19,
      20,   184,    22,    23,    24,    25,    26,    27,   434,    48,
     505,   420,   388,    33,    34,    35,   191,    37,   416,    39,
      40,    41,   517,    43,    44,   351,   521,   171,   501,    49,
      50,    51,   393,   472,   466,    88,    56,    57,    58,    59,
      60,   530,   399,   538,    64,   525,    66,    67,    68,    69,
      -1,    71,    72,    73,    74,    75,    76,    77,    78,    -1,
      80,    81,    -1,     1,    -1,    -1,    -1,    -1,     6,     7,
       8,    -1,    -1,    -1,    12,    -1,    14,    -1,    -1,    99,
      -1,   101,    -1,   103,    22,    23,    24,    25,    26,    27,
      -1,   111,    -1,    -1,    -1,    33,    34,    35,    -1,    -1,
      -1,    -1,    40,    41,    -1,    -1,    44,    -1,    -1,    -1,
      -1,    49,    50,    51,    -1,    -1,    15,    -1,    56,    -1,
      58,    59,    60,    -1,    -1,    -1,    64,    -1,    66,    67,
      68,    69,    -1,    71,    72,    73,    74,    75,    76,    77,
      78,    -1,    80,    81,     6,     7,     8,    -1,    -1,    -1,
      -1,    -1,    14,    -1,    -1,    -1,    55,    -1,    -1,    -1,
      22,    99,    -1,   101,    26,   103,    -1,    -1,    -1,    -1,
      -1,    33,    -1,   111,    -1,    -1,    -1,    -1,    40,    41,
      -1,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    58,    -1,    97,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    68,    69,   107,    71,
      72,    73,    74,    75,    76,    77,    78,    -1,    80,    81,
      -1,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    -1,    92,    93,    94,    -1,    99,    97,   101,
      -1,   103,     6,     7,     8,    -1,    -1,    -1,    12,   111,
      14,    -1,    -1,   115,    -1,    19,    20,    -1,    22,    23,
      24,    25,    26,    27,    -1,    -1,    -1,    -1,    -1,    33,
      34,    35,    -1,    37,    -1,    39,    40,    41,    -1,    43,
      44,    -1,    -1,    -1,    -1,    49,    50,    51,    -1,    -1,
      -1,    -1,    56,    57,    58,    59,    60,    -1,    -1,    -1,
      64,    -1,    66,    67,    68,    69,    -1,    71,    72,    73,
      74,    75,    76,    77,    78,    -1,    80,    81,    -1,    -1,
      -1,    -1,    -1,    -1,     6,     7,     8,    -1,    -1,    -1,
      12,    -1,    14,    -1,    -1,    99,    -1,   101,    -1,   103,
      22,    23,    24,    25,    26,    27,    -1,   111,    -1,    -1,
      -1,    33,    34,    35,    -1,    -1,    -1,    -1,    40,    41,
      -1,    -1,    44,    -1,    -1,    -1,    -1,    49,    50,    51,
      -1,    -1,    -1,    -1,    56,    -1,    58,    59,    60,    -1,
      -1,    -1,    64,    -1,    66,    67,    68,    69,    -1,    71,
      72,    73,    74,    75,    76,    77,    78,    -1,    80,    81,
      -1,    -1,    -1,    -1,    -1,    -1,     6,     7,     8,    -1,
      -1,    -1,    12,    -1,    14,    -1,    -1,    99,   100,   101,
      -1,   103,    22,    23,    24,    25,    26,    27,    -1,   111,
      -1,    -1,    -1,    33,    34,    35,    -1,    -1,    -1,    -1,
      40,    41,    -1,    -1,    44,    -1,    -1,    -1,    -1,    49,
      50,    51,    -1,    -1,    -1,    -1,    56,    -1,    58,    59,
      60,    -1,    -1,    -1,    64,    -1,    66,    67,    68,    69,
      -1,    71,    72,    73,    74,    75,    76,    77,    78,    -1,
      80,    81,    -1,    -1,    -1,    -1,    -1,    -1,     6,     7,
       8,    -1,    -1,    -1,    12,    -1,    14,    -1,    -1,    99,
      -1,   101,    -1,   103,    22,    23,    24,    25,    26,    27,
      -1,   111,    -1,    -1,    -1,    33,    -1,    35,    -1,    -1,
      -1,    -1,    40,    41,    -1,    -1,    44,    -1,    -1,    -1,
      -1,    49,    50,    51,    -1,    -1,    -1,    -1,    56,    -1,
      58,    -1,    -1,    -1,    -1,    -1,    64,    -1,    66,    67,
      68,    69,    -1,    71,    72,    73,    74,    75,    76,    77,
      78,    -1,    80,    81,     6,     7,     8,    -1,    -1,    -1,
      -1,    -1,    14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      22,    99,    -1,   101,    26,   103,    -1,    -1,    -1,    -1,
      -1,    33,    -1,   111,    -1,    -1,    -1,    -1,    40,    41,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     7,
       8,    -1,    -1,    12,    -1,    -1,    58,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    68,    69,    26,    71,
      72,    73,    74,    75,    76,    77,    78,    -1,    80,    81,
      -1,    -1,    40,    41,    -1,    -1,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    99,    -1,   101,
      -1,   103,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   111,
      68,    69,    -1,    71,    72,    73,    74,    75,    76,    77,
      78,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    12,    -1,    97,    -1,
      -1,    99,    -1,   101,    -1,   103,    -1,    -1,   107,    -1,
      -1,    -1,    -1,   111,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    -1,
      -1,    97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   107,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    -1,    92,    -1,    94,    -1,    -1,    97,
      -1,    -1,    -1,    -1,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    26,
      -1,    97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   107,    -1,    26,    41,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    -1,    -1,    41,    94,
      -1,    -1,    97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    -1,    -1,    81,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    54,    -1,    81,    -1,
      -1,    -1,    99,   100,   101,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    99,    -1,   101,    -1,
      -1,    -1,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    54,    -1,    97,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    80,    81,    82,    83,    84,    85,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    65,    -1,
      97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     107,    -1,    -1,    80,    81,    82,    83,    84,    85,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    -1,    -1,
      97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     107,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    -1,    -1,    97,    98,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   107,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    -1,    -1,    97,    -1,    -1,    -1,
      -1,   102,    -1,    -1,    -1,    -1,   107,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    -1,    -1,    97,    98,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   107,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      -1,    -1,    97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   107
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     6,     7,     8,    12,    14,    19,    20,    22,    23,
      24,    25,    26,    27,    33,    34,    35,    37,    39,    40,
      41,    43,    44,    49,    50,    51,    56,    57,    58,    59,
      60,    64,    66,    67,    68,    69,    71,    72,    73,    74,
      75,    76,    77,    78,    80,    81,    99,   101,   103,   111,
     126,   127,   128,   129,   132,   136,   144,   145,   146,   147,
     148,   149,   150,   151,   154,   156,   157,   158,   162,   163,
     166,   168,   169,   190,   216,   145,   132,   136,   168,   170,
     171,   115,   167,   145,    75,    32,    46,    47,   131,   145,
      75,    70,    75,    99,   139,   140,   109,   159,   160,    96,
     145,   145,    48,   133,   145,   131,    26,    75,   130,   130,
     130,   145,   145,   145,   167,   131,   145,   145,   145,   145,
     105,   145,   145,   100,   145,   170,   145,   172,   173,   173,
     152,     0,   117,    75,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    97,
     107,   147,    96,   120,   121,    28,   118,   118,   108,   117,
      18,   132,   136,   168,     1,   170,    42,    62,    70,    99,
     122,   130,   186,   217,    28,    85,    70,    75,   100,   141,
     142,    95,   140,    70,    81,    99,   101,   130,   149,   177,
     178,   179,   180,   116,   160,    75,    54,   134,   135,   137,
      65,   130,    96,    96,    87,    99,   120,   121,   175,   187,
      21,    65,    75,    12,   170,    98,   100,   108,   117,   102,
     104,    79,   112,   114,   153,     1,   129,    98,   143,   145,
     145,   145,   145,   145,   145,   145,   145,   145,   145,   145,
     145,   167,   145,   145,   145,   145,   145,    75,   101,    99,
      87,   167,   118,   118,   108,   117,   116,   116,   183,   184,
     185,   186,   183,   187,    75,   101,   145,   145,    98,   100,
     107,   167,   150,   100,   177,   177,   181,   182,    63,   107,
     161,    94,   180,   167,     4,    30,    32,    38,    46,    47,
      75,   159,    85,    75,    75,    99,    87,   145,   174,   183,
     188,   189,   167,   159,    99,   198,   199,   167,   106,   183,
     145,   145,   168,   117,   183,    85,   145,   145,   170,   176,
     188,    82,    95,    75,   101,   100,   188,    99,   102,    12,
      15,    55,   164,   183,   142,   100,   102,   108,   145,   178,
      95,   178,    16,    17,   155,   135,   138,   139,   116,   115,
     100,    89,   107,   119,   116,    75,   100,   200,   201,     5,
     202,    13,   119,   165,   100,   113,   129,   167,   102,    98,
     100,    89,   185,   183,   102,    89,   217,   218,   219,   220,
     167,   145,   177,   167,   145,   167,   143,   127,   175,   183,
     119,   143,   100,   107,    75,    85,   183,    75,   100,   107,
     165,    12,    54,    85,   116,   174,   201,     9,    11,    31,
      53,   105,   109,   115,   183,   191,   194,   195,   220,   167,
     167,   167,   100,   115,    42,   115,   115,   137,   192,   193,
      75,     3,    10,    12,    29,    31,    36,    40,    45,    52,
      61,   132,   204,   205,   209,   211,   195,   165,   155,   203,
     204,   183,   203,   203,    75,   106,   108,   117,    42,    85,
      36,   131,   167,   146,   183,   131,   131,   131,    36,   132,
     137,   116,   117,    70,   130,   210,   116,   116,   116,    98,
     193,   193,    75,   185,   196,   197,    71,    81,   131,    65,
     199,   131,    75,   205,    96,   138,    18,    18,    18,   183,
      98,    82,    71,    75,   115,    85,    98,    75,   143,   185,
     197,    98,   204,   167,   206,   183,    65,    85,   212,   183,
     116,    54,    75,   213,   214,   215,   167,    65,   207,   167,
       4,   116,   139,   208,   215,   214,   143,   107,    85,   215,
     167
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   125,   126,   127,   127,   128,   128,   128,   129,   129,
     129,   129,   129,   129,   129,   129,   129,   129,   129,   130,
     130,   130,   131,   131,   131,   131,   132,   133,   133,   134,
     134,   135,   136,   137,   137,   137,   137,   137,   137,   138,
     138,   139,   139,   140,   140,   140,   140,   141,   141,   142,
     142,   142,   143,   143,   144,   144,   145,   145,   145,   145,
     145,   145,   145,   145,   145,   145,   145,   145,   145,   145,
     145,   145,   145,   145,   145,   145,   145,   145,   145,   145,
     145,   145,   146,   146,   147,   147,   147,   147,   147,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   148,   148,   149,   149,   149,   149,   149,   149,   149,
     150,   150,   150,   150,   151,   152,   152,   153,   153,   154,
     155,   155,   155,   156,   157,   158,   159,   159,   160,   161,
     161,   162,   163,   163,   164,   164,   165,   165,   166,   166,
     167,   167,   168,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   169,   170,   170,
     170,   171,   171,   171,   171,   171,   171,   171,   171,   172,
     172,   172,   173,   173,   174,   174,   175,   175,   176,   176,
     176,   177,   177,   178,   178,   179,   179,   180,   180,   180,
     180,   180,   180,   180,   181,   181,   182,   182,   183,   183,
     184,   184,   185,   185,   185,   186,   186,   186,   186,   186,
     186,   187,   187,   188,   188,   189,   189,   190,   191,   191,
     191,   191,   191,   191,   191,   191,   192,   192,   192,   193,
     194,   194,   195,   195,   195,   195,   196,   196,   197,   197,
     198,   198,   199,   199,   200,   200,   201,   202,   202,   203,
     203,   204,   204,   205,   205,   205,   205,   205,   205,   205,
     205,   205,   205,   206,   206,   207,   207,   208,   208,   209,
     209,   209,   209,   210,   210,   211,   212,   212,   213,   213,
     214,   215,   216,   217,   217,   218,   218,   219,   219,   220
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     1,     1,     3,     5,     1,     1,
       2,     3,     7,     2,     1,     1,     2,     4,     1,     1,
       3,     3,     0,     1,     1,     1,     3,     0,     1,     1,
       3,     6,     5,     0,     2,     2,     2,     2,     2,     0,
       1,     1,     2,     1,     1,     2,     3,     1,     3,     1,
       3,     1,     0,     2,     1,     1,     1,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     2,     2,     2,     2,     2,
       2,     2,     1,     2,     1,     5,     5,     3,     5,     1,
       3,     1,     1,     2,     3,     5,     3,     3,     3,     4,
       5,     8,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     3,     0,     2,     1,     3,     5,
       0,     2,     5,     4,     5,     3,     1,     2,     5,     0,
       2,     5,     9,     7,     1,     1,     1,     1,     6,     5,
       3,     3,     1,     2,     1,     1,     1,     1,     1,     1,
       1,     2,     2,     2,     2,     2,     1,     1,     1,     2,
       3,     2,     2,     2,     2,     3,     3,     3,     3,     1,
       3,     3,     0,     1,     0,     1,     1,     2,     0,     1,
       3,     1,     3,     1,     3,     1,     2,     1,     1,     1,
       2,     2,     3,     3,     0,     1,     1,     3,     1,     3,
       1,     3,     1,     2,     3,     1,     1,     1,     1,     4,
       3,     2,     1,     0,     1,     1,     3,     7,     1,     3,
       1,     3,     5,     5,     5,     3,     1,     3,     3,     4,
       1,     2,     2,     4,     4,     5,     1,     3,     1,     3,
       0,     1,     2,     3,     1,     3,     2,     0,     2,     0,
       1,     1,     3,     1,     2,     1,     2,     2,     2,     6,
       5,     7,     5,     1,     3,     0,     2,     1,     3,     2,
       2,     2,     3,     1,     3,     5,     2,     3,     1,     3,
       5,     1,     7,     1,     3,     0,     1,     1,     3,     2
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        YY_LAC_DISCARD ("YYBACKUP");                              \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Given a state stack such that *YYBOTTOM is its bottom, such that
   *YYTOP is either its top or is YYTOP_EMPTY to indicate an empty
   stack, and such that *YYCAPACITY is the maximum number of elements it
   can hold without a reallocation, make sure there is enough room to
   store YYADD more elements.  If not, allocate a new stack using
   YYSTACK_ALLOC, copy the existing elements, and adjust *YYBOTTOM,
   *YYTOP, and *YYCAPACITY to reflect the new capacity and memory
   location.  If *YYBOTTOM != YYBOTTOM_NO_FREE, then free the old stack
   using YYSTACK_FREE.  Return 0 if successful or if no reallocation is
   required.  Return YYENOMEM if memory is exhausted.  */
static int
yy_lac_stack_realloc (YYPTRDIFF_T *yycapacity, YYPTRDIFF_T yyadd,
#if YYDEBUG
                      char const *yydebug_prefix,
                      char const *yydebug_suffix,
#endif
                      yy_state_t **yybottom,
                      yy_state_t *yybottom_no_free,
                      yy_state_t **yytop, yy_state_t *yytop_empty)
{
  YYPTRDIFF_T yysize_old =
    *yytop == yytop_empty ? 0 : *yytop - *yybottom + 1;
  YYPTRDIFF_T yysize_new = yysize_old + yyadd;
  if (*yycapacity < yysize_new)
    {
      YYPTRDIFF_T yyalloc = 2 * yysize_new;
      yy_state_t *yybottom_new;
      /* Use YYMAXDEPTH for maximum stack size given that the stack
         should never need to grow larger than the main state stack
         needs to grow without LAC.  */
      if (YYMAXDEPTH < yysize_new)
        {
          YYDPRINTF ((stderr, "%smax size exceeded%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (YYMAXDEPTH < yyalloc)
        yyalloc = YYMAXDEPTH;
      yybottom_new =
        YY_CAST (yy_state_t *,
                 YYSTACK_ALLOC (YY_CAST (YYSIZE_T,
                                         yyalloc * YYSIZEOF (*yybottom_new))));
      if (!yybottom_new)
        {
          YYDPRINTF ((stderr, "%srealloc failed%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (*yytop != yytop_empty)
        {
          YYCOPY (yybottom_new, *yybottom, yysize_old);
          *yytop = yybottom_new + (yysize_old - 1);
        }
      if (*yybottom != yybottom_no_free)
        YYSTACK_FREE (*yybottom);
      *yybottom = yybottom_new;
      *yycapacity = yyalloc;
    }
  return 0;
}

/* Establish the initial context for the current lookahead if no initial
   context is currently established.

   We define a context as a snapshot of the parser stacks.  We define
   the initial context for a lookahead as the context in which the
   parser initially examines that lookahead in order to select a
   syntactic action.  Thus, if the lookahead eventually proves
   syntactically unacceptable (possibly in a later context reached via a
   series of reductions), the initial context can be used to determine
   the exact set of tokens that would be syntactically acceptable in the
   lookahead's place.  Moreover, it is the context after which any
   further semantic actions would be erroneous because they would be
   determined by a syntactically unacceptable token.

   YY_LAC_ESTABLISH should be invoked when a reduction is about to be
   performed in an inconsistent state (which, for the purposes of LAC,
   includes consistent states that don't know they're consistent because
   their default reductions have been disabled).  Iff there is a
   lookahead token, it should also be invoked before reporting a syntax
   error.  This latter case is for the sake of the debugging output.

   For parse.lac=full, the implementation of YY_LAC_ESTABLISH is as
   follows.  If no initial context is currently established for the
   current lookahead, then check if that lookahead can eventually be
   shifted if syntactic actions continue from the current context.
   Report a syntax error if it cannot.  */
#define YY_LAC_ESTABLISH                                                \
do {                                                                    \
  if (!yy_lac_established)                                              \
    {                                                                   \
      YYDPRINTF ((stderr,                                               \
                  "LAC: initial context established for %s\n",          \
                  yysymbol_name (yytoken)));                            \
      yy_lac_established = 1;                                           \
      switch (yy_lac (yyesa, &yyes, &yyes_capacity, yyssp, yytoken))    \
        {                                                               \
        case YYENOMEM:                                                  \
          YYNOMEM;                                                      \
        case 1:                                                         \
          goto yyerrlab;                                                \
        }                                                               \
    }                                                                   \
} while (0)

/* Discard any previous initial lookahead context because of Event,
   which may be a lookahead change or an invalidation of the currently
   established initial context for the current lookahead.

   The most common example of a lookahead change is a shift.  An example
   of both cases is syntax error recovery.  That is, a syntax error
   occurs when the lookahead is syntactically erroneous for the
   currently established initial context, so error recovery manipulates
   the parser stacks to try to find a new initial context in which the
   current lookahead is syntactically acceptable.  If it fails to find
   such a context, it discards the lookahead.  */
#if YYDEBUG
# define YY_LAC_DISCARD(Event)                                           \
do {                                                                     \
  if (yy_lac_established)                                                \
    {                                                                    \
      YYDPRINTF ((stderr, "LAC: initial context discarded due to "       \
                  Event "\n"));                                          \
      yy_lac_established = 0;                                            \
    }                                                                    \
} while (0)
#else
# define YY_LAC_DISCARD(Event) yy_lac_established = 0
#endif

/* Given the stack whose top is *YYSSP, return 0 iff YYTOKEN can
   eventually (after perhaps some reductions) be shifted, return 1 if
   not, or return YYENOMEM if memory is exhausted.  As preconditions and
   postconditions: *YYES_CAPACITY is the allocated size of the array to
   which *YYES points, and either *YYES = YYESA or *YYES points to an
   array allocated with YYSTACK_ALLOC.  yy_lac may overwrite the
   contents of either array, alter *YYES and *YYES_CAPACITY, and free
   any old *YYES other than YYESA.  */
static int
yy_lac (yy_state_t *yyesa, yy_state_t **yyes,
        YYPTRDIFF_T *yyes_capacity, yy_state_t *yyssp, yysymbol_kind_t yytoken)
{
  yy_state_t *yyes_prev = yyssp;
  yy_state_t *yyesp = yyes_prev;
  /* Reduce until we encounter a shift and thereby accept the token.  */
  YYDPRINTF ((stderr, "LAC: checking lookahead %s:", yysymbol_name (yytoken)));
  if (yytoken == YYSYMBOL_YYUNDEF)
    {
      YYDPRINTF ((stderr, " Always Err\n"));
      return 1;
    }
  while (1)
    {
      int yyrule = yypact[+*yyesp];
      if (yypact_value_is_default (yyrule)
          || (yyrule += yytoken) < 0 || YYLAST < yyrule
          || yycheck[yyrule] != yytoken)
        {
          /* Use the default action.  */
          yyrule = yydefact[+*yyesp];
          if (yyrule == 0)
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
        }
      else
        {
          /* Use the action from yytable.  */
          yyrule = yytable[yyrule];
          if (yytable_value_is_error (yyrule))
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
          if (0 < yyrule)
            {
              YYDPRINTF ((stderr, " S%d\n", yyrule));
              return 0;
            }
          yyrule = -yyrule;
        }
      /* By now we know we have to simulate a reduce.  */
      YYDPRINTF ((stderr, " R%d", yyrule - 1));
      {
        /* Pop the corresponding number of values from the stack.  */
        YYPTRDIFF_T yylen = yyr2[yyrule];
        /* First pop from the LAC stack as many tokens as possible.  */
        if (yyesp != yyes_prev)
          {
            YYPTRDIFF_T yysize = yyesp - *yyes + 1;
            if (yylen < yysize)
              {
                yyesp -= yylen;
                yylen = 0;
              }
            else
              {
                yyesp = yyes_prev;
                yylen -= yysize;
              }
          }
        /* Only afterwards look at the main stack.  */
        if (yylen)
          yyesp = yyes_prev -= yylen;
      }
      /* Push the resulting state of the reduction.  */
      {
        yy_state_fast_t yystate;
        {
          const int yylhs = yyr1[yyrule] - YYNTOKENS;
          const int yyi = yypgoto[yylhs] + *yyesp;
          yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyesp
                     ? yytable[yyi]
                     : yydefgoto[yylhs]);
        }
        if (yyesp == yyes_prev)
          {
            yyesp = *yyes;
            YY_IGNORE_USELESS_CAST_BEGIN
            *yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        else
          {
            if (yy_lac_stack_realloc (yyes_capacity, 1,
#if YYDEBUG
                                      " (", ")",
#endif
                                      yyes, yyesa, &yyesp, yyes_prev))
              {
                YYDPRINTF ((stderr, "\n"));
                return YYENOMEM;
              }
            YY_IGNORE_USELESS_CAST_BEGIN
            *++yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        YYDPRINTF ((stderr, " G%d", yystate));
      }
    }
}

/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yy_state_t *yyesa;
  yy_state_t **yyes;
  YYPTRDIFF_T *yyes_capacity;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;

  int yyx;
  for (yyx = 0; yyx < YYNTOKENS; ++yyx)
    {
      yysymbol_kind_t yysym = YY_CAST (yysymbol_kind_t, yyx);
      if (yysym != YYSYMBOL_YYerror && yysym != YYSYMBOL_YYUNDEF)
        switch (yy_lac (yyctx->yyesa, yyctx->yyes, yyctx->yyes_capacity, yyctx->yyssp, yysym))
          {
          case YYENOMEM:
            return YYENOMEM;
          case 1:
            continue;
          default:
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = yysym;
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif



static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
       In the first two cases, it might appear that the current syntax
       error should have been detected in the previous state when yy_lac
       was invoked.  However, at that time, there might have been a
       different syntax error that discarded a different initial context
       during error recovery, leaving behind the current lookahead.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      YYDPRINTF ((stderr, "Constructing syntax error message\n"));
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else if (yyn == 0)
        YYDPRINTF ((stderr, "No expected tokens.\n"));
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.  In order to see if a particular token T is a
   valid looakhead, invoke yy_lac (YYESA, YYES, YYES_CAPACITY, YYSSP, T).

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store or if
   yy_lac returned YYENOMEM.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yystrlen (yysymbol_name (yyarg[yyi]));
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp = yystpcpy (yyp, yysymbol_name (yyarg[yyi++]));
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  switch (yykind)
    {
    case YYSYMBOL_INT_LITERAL: /* INT_LITERAL  */
#line 152 "src/parser/grammar.y"
            { delete ((*yyvaluep).integer); }
#line 2191 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_FLOAT32_LITERAL: /* FLOAT32_LITERAL  */
#line 152 "src/parser/grammar.y"
            { delete ((*yyvaluep).floating); }
#line 2197 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_FLOAT64_LITERAL: /* FLOAT64_LITERAL  */
#line 152 "src/parser/grammar.y"
            { delete ((*yyvaluep).floating); }
#line 2203 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_DECIMAL_LITERAL: /* DECIMAL_LITERAL  */
#line 152 "src/parser/grammar.y"
            { delete ((*yyvaluep).decimal); }
#line 2209 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_IDENTIFIER: /* IDENTIFIER  */
#line 151 "src/parser/grammar.y"
            { delete ((*yyvaluep).Id); }
#line 2215 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2221 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_BYTE_STRING_LITERAL: /* BYTE_STRING_LITERAL  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2227 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_CHAR_LITERAL: /* CHAR_LITERAL  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2233 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_INTERP_TEXT: /* INTERP_TEXT  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2239 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_TYPE_PARAMETER: /* TYPE_PARAMETER  */
#line 151 "src/parser/grammar.y"
            { delete ((*yyvaluep).Id); }
#line 2245 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2251 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_self_opt: /* self_opt  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2257 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2263 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_accessor_name: /* accessor_name  */
#line 150 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2269 "src/parser/grammar.tab.cpp"
        break;

      default:
        break;
    }
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

    yy_state_t yyesa[20];
    yy_state_t *yyes = yyesa;
    YYPTRDIFF_T yyes_capacity = 20 < YYMAXDEPTH ? 20 : YYMAXDEPTH;

  /* Whether LAC context is established.  A Boolean.  */
  int yy_lac_established = 0;
  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */


/* User initialization code.  */
#line 155 "src/parser/grammar.y"
{ set_lexer_error_handler(yyerror); }

#line 2367 "src/parser/grammar.tab.cpp"

  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    {
      YY_LAC_ESTABLISH;
      goto yydefault;
    }
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      YY_LAC_ESTABLISH;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  YY_LAC_DISCARD ("shift");
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  {
    int yychar_backup = yychar;
    switch (yyn)
      {
  case 2: /* program: declarations  */
#line 162 "src/parser/grammar.y"
                 {
        (yyval.program) = Program::Create(context, *(yyvsp[0].declarations));
        context.result.root = hasSyntaxErrors ? nullptr : (yyval.program);
        context.result.success = !hasSyntaxErrors;
        program = context.result.root;
    }
#line 2592 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* declarations: %empty  */
#line 173 "src/parser/grammar.y"
           {
        (yyval.declarations) = create_semantic_list<declaration_list>(context);
    }
#line 2600 "src/parser/grammar.tab.cpp"
    break;

  case 4: /* declarations: declaration_items  */
#line 176 "src/parser/grammar.y"
                        { (yyval.declarations) = (yyvsp[0].declarations); }
#line 2606 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* declaration_items: declaration  */
#line 180 "src/parser/grammar.y"
                {
        (yyval.declarations) = create_semantic_list<declaration_list>(context, {(yyvsp[0].declaration)});
    }
#line 2614 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* declaration_items: declaration_items "$sep" declaration  */
#line 183 "src/parser/grammar.y"
                                              {
        (yyvsp[-2].declarations)->push_back((yyvsp[0].declaration));
        (yyval.declarations) = (yyvsp[-2].declarations);
    }
#line 2623 "src/parser/grammar.tab.cpp"
    break;

  case 7: /* declaration_items: declaration_items "$sep" error "$sep" declaration  */
#line 187 "src/parser/grammar.y"
                                                              {
        (yyvsp[-4].declarations)->push_back((yyvsp[0].declaration));
        (yyval.declarations) = (yyvsp[-4].declarations);
        yyerrok;
    }
#line 2633 "src/parser/grammar.tab.cpp"
    break;

  case 8: /* declaration: binding_group  */
#line 195 "src/parser/grammar.y"
                  {
        (yyval.declaration) = (yyvsp[0].binding_group);
    }
#line 2641 "src/parser/grammar.tab.cpp"
    break;

  case 9: /* declaration: resource_binding  */
#line 198 "src/parser/grammar.y"
                       {
        (yyval.declaration) = (yyvsp[0].declaration);
    }
#line 2649 "src/parser/grammar.tab.cpp"
    break;

  case 10: /* declaration: KW_OPEN qualified_name  */
#line 201 "src/parser/grammar.y"
                             {
        (yyval.declaration) = Declaration::Open(context, take_text((yyvsp[0].text)));
    }
#line 2657 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* declaration: KW_MODULE access_opt qualified_name  */
#line 204 "src/parser/grammar.y"
                                          {
        (yyval.declaration) = Declaration::Module(context, take_text((yyvsp[0].text)), nullptr, (yyvsp[-1].flags));
    }
#line 2665 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* declaration: KW_MODULE access_opt qualified_name OP_EQUAL_OR_EQUALS_SIGN "$begin" declarations "$end"  */
#line 207 "src/parser/grammar.y"
                                                                                                     {
        (yyval.declaration) = Declaration::Module(context, take_text((yyvsp[-4].text)), (yyvsp[-1].declarations), (yyvsp[-5].flags));
    }
#line 2673 "src/parser/grammar.tab.cpp"
    break;

  case 13: /* declaration: KW_NAMESPACE qualified_name  */
#line 210 "src/parser/grammar.y"
                                  {
        (yyval.declaration) = Declaration::Namespace(context, take_text((yyvsp[0].text)));
    }
#line 2681 "src/parser/grammar.tab.cpp"
    break;

  case 14: /* declaration: type_declaration  */
#line 213 "src/parser/grammar.y"
                       {
        (yyval.declaration) = (yyvsp[0].type_declaration);
    }
#line 2689 "src/parser/grammar.tab.cpp"
    break;

  case 15: /* declaration: extern_declaration  */
#line 216 "src/parser/grammar.y"
                         {
        (yyval.declaration) = (yyvsp[0].declaration);
    }
#line 2697 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* declaration: KW_EXCEPTION IDENTIFIER  */
#line 219 "src/parser/grammar.y"
                              {
        (yyval.declaration) = Declaration::Exception(context, take_text((yyvsp[0].Id)));
    }
#line 2705 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* declaration: KW_EXCEPTION IDENTIFIER KW_OF type_expr  */
#line 222 "src/parser/grammar.y"
                                              {
        (yyval.declaration) = Declaration::Exception(context, take_text((yyvsp[-2].Id)), (yyvsp[0].type));
    }
#line 2713 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* declaration: body_item  */
#line 225 "src/parser/grammar.y"
                {
        (yyval.declaration) = Declaration::ExpressionDecl(context, (yyvsp[0].expr));
    }
#line 2721 "src/parser/grammar.tab.cpp"
    break;

  case 19: /* qualified_name: IDENTIFIER  */
#line 231 "src/parser/grammar.y"
               {
        (yyval.text) = (yyvsp[0].Id);
    }
#line 2729 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* qualified_name: KW_GLOBAL DOT IDENTIFIER  */
#line 234 "src/parser/grammar.y"
                               {
        (yyval.text) = (yyvsp[0].Id);
        (yyval.text)->insert(0, "global.");
    }
#line 2738 "src/parser/grammar.tab.cpp"
    break;

  case 21: /* qualified_name: qualified_name DOT IDENTIFIER  */
#line 238 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].Id));
        delete (yyvsp[0].Id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2748 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* access_opt: %empty  */
#line 246 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2756 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* access_opt: KW_PRIVATE  */
#line 249 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2764 "src/parser/grammar.tab.cpp"
    break;

  case 24: /* access_opt: KW_PUBLIC  */
#line 252 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2772 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* access_opt: KW_INTERNAL  */
#line 255 "src/parser/grammar.y"
                  {
        (yyval.flags) = Internal;
    }
#line 2780 "src/parser/grammar.tab.cpp"
    break;

  case 26: /* binding_group: KW_LET rec_opt bindings  */
#line 261 "src/parser/grammar.y"
                            {
        if (!validate_binding_group(*(yyvsp[0].bindings), (yyvsp[-1].flags), (yylsp[-2]))) YYERROR;
        (yyval.binding_group) = BindingGroup::Create(context, *(yyvsp[0].bindings), (yyvsp[-1].flags));
    }
#line 2789 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* rec_opt: %empty  */
#line 268 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2797 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* rec_opt: KW_REC  */
#line 271 "src/parser/grammar.y"
             {
        (yyval.flags) = Recursive;
    }
#line 2805 "src/parser/grammar.tab.cpp"
    break;

  case 29: /* bindings: binding  */
#line 277 "src/parser/grammar.y"
            {
        (yyval.bindings) = create_semantic_list<binding_list>(context, {(yyvsp[0].binding)});
    }
#line 2813 "src/parser/grammar.tab.cpp"
    break;

  case 30: /* bindings: bindings KW_AND binding  */
#line 280 "src/parser/grammar.y"
                              {
        (yyvsp[-2].bindings)->push_back((yyvsp[0].binding));
        (yyval.bindings) = (yyvsp[-2].bindings);
    }
#line 2822 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* binding: binding_modifiers IDENTIFIER parameters_opt result_type_opt OP_EQUAL_OR_EQUALS_SIGN body  */
#line 287 "src/parser/grammar.y"
                                                                                             {
        (yyval.binding) = Binding::Create(context, take_text((yyvsp[-4].Id)), *(yyvsp[-3].parameters), (yyvsp[-2].type), (yyvsp[0].expr), (yyvsp[-5].flags));
    }
#line 2830 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* resource_binding: resource_keyword IDENTIFIER result_type_opt OP_EQUAL_OR_EQUALS_SIGN body  */
#line 293 "src/parser/grammar.y"
                                                                             {
        (yyval.declaration) = Declaration::Resource(context, take_text((yyvsp[-3].Id)), (yyvsp[-2].type), (yyvsp[0].expr), (yyvsp[-4].flags));
    }
#line 2838 "src/parser/grammar.tab.cpp"
    break;

  case 33: /* binding_modifiers: %empty  */
#line 299 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2846 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* binding_modifiers: binding_modifiers KW_MUTABLE  */
#line 302 "src/parser/grammar.y"
                                   {
        (yyval.flags) = (yyvsp[-1].flags) | Mutable;
    }
#line 2854 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* binding_modifiers: binding_modifiers KW_INLINE  */
#line 305 "src/parser/grammar.y"
                                  {
        (yyval.flags) = (yyvsp[-1].flags) | Inline;
    }
#line 2862 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* binding_modifiers: binding_modifiers KW_PRIVATE  */
#line 308 "src/parser/grammar.y"
                                   {
        (yyval.flags) = (yyvsp[-1].flags) | Private;
    }
#line 2870 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* binding_modifiers: binding_modifiers KW_PUBLIC  */
#line 311 "src/parser/grammar.y"
                                  {
        (yyval.flags) = (yyvsp[-1].flags) | Public;
    }
#line 2878 "src/parser/grammar.tab.cpp"
    break;

  case 38: /* binding_modifiers: binding_modifiers KW_INTERNAL  */
#line 314 "src/parser/grammar.y"
                                    {
        (yyval.flags) = (yyvsp[-1].flags) | Internal;
    }
#line 2886 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* parameters_opt: %empty  */
#line 320 "src/parser/grammar.y"
           {
        (yyval.parameters) = create_semantic_list<parameter_list>(context);
    }
#line 2894 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* parameters_opt: parameters  */
#line 323 "src/parser/grammar.y"
                 {
        (yyval.parameters) = (yyvsp[0].parameters);
    }
#line 2902 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* parameters: parameter  */
#line 329 "src/parser/grammar.y"
              {
        (yyval.parameters) = create_semantic_list<parameter_list>(context, {(yyvsp[0].parameter)});
    }
#line 2910 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* parameters: parameters parameter  */
#line 332 "src/parser/grammar.y"
                           {
        (yyvsp[-1].parameters)->push_back((yyvsp[0].parameter));
        (yyval.parameters) = (yyvsp[-1].parameters);
    }
#line 2919 "src/parser/grammar.tab.cpp"
    break;

  case 43: /* parameter: IDENTIFIER  */
#line 339 "src/parser/grammar.y"
               {
        (yyval.parameter) = Parameter::Name(context, take_text((yyvsp[0].Id)));
    }
#line 2927 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* parameter: WILDCARD  */
#line 342 "src/parser/grammar.y"
               {
        (yyval.parameter) = Parameter::Wildcard(context);
    }
#line 2935 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* parameter: LPAREN RPAREN  */
#line 345 "src/parser/grammar.y"
                    {
        (yyval.parameter) = Parameter::Unit(context);
    }
#line 2943 "src/parser/grammar.tab.cpp"
    break;

  case 46: /* parameter: LPAREN parameter_fields RPAREN  */
#line 348 "src/parser/grammar.y"
                                     {
        (yyval.parameter) = (yyvsp[-1].parameter);
        (yyval.parameter)->flags |= Parenthesized;
    }
#line 2952 "src/parser/grammar.tab.cpp"
    break;

  case 47: /* parameter_fields: parameter_field  */
#line 355 "src/parser/grammar.y"
                    {
        (yyval.parameter) = (yyvsp[0].parameter);
    }
#line 2960 "src/parser/grammar.tab.cpp"
    break;

  case 48: /* parameter_fields: parameter_fields COMMA parameter_field  */
#line 358 "src/parser/grammar.y"
                                             {
        (yyval.parameter) = Parameter::Tuple(context, (yyvsp[-2].parameter), (yyvsp[0].parameter));
    }
#line 2968 "src/parser/grammar.tab.cpp"
    break;

  case 49: /* parameter_field: IDENTIFIER  */
#line 364 "src/parser/grammar.y"
               {
        (yyval.parameter) = Parameter::Name(context, take_text((yyvsp[0].Id)));
    }
#line 2976 "src/parser/grammar.tab.cpp"
    break;

  case 50: /* parameter_field: IDENTIFIER COLON type_expr  */
#line 367 "src/parser/grammar.y"
                                 {
        (yyval.parameter) = Parameter::Name(context, take_text((yyvsp[-2].Id)), (yyvsp[0].type));
    }
#line 2984 "src/parser/grammar.tab.cpp"
    break;

  case 51: /* parameter_field: WILDCARD  */
#line 370 "src/parser/grammar.y"
               {
        (yyval.parameter) = Parameter::Wildcard(context);
    }
#line 2992 "src/parser/grammar.tab.cpp"
    break;

  case 52: /* result_type_opt: %empty  */
#line 376 "src/parser/grammar.y"
           {
        (yyval.type) = nullptr;
    }
#line 3000 "src/parser/grammar.tab.cpp"
    break;

  case 53: /* result_type_opt: COLON type_expr  */
#line 379 "src/parser/grammar.y"
                      {
        (yyval.type) = (yyvsp[0].type);
    }
#line 3008 "src/parser/grammar.tab.cpp"
    break;

  case 54: /* resource_keyword: KW_USE  */
#line 385 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 3016 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* resource_keyword: KW_USE_BANG  */
#line 388 "src/parser/grammar.y"
                  {
        (yyval.flags) = UseBang;
    }
#line 3024 "src/parser/grammar.tab.cpp"
    break;

  case 56: /* expr: application_expr  */
#line 398 "src/parser/grammar.y"
                     {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3032 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* expr: expr COMMA expr  */
#line 401 "src/parser/grammar.y"
                      {
        (yyval.expr) = Expression::Tuple(context, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3040 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* expr: expr OP_ASSIGN expr  */
#line 404 "src/parser/grammar.y"
                          {
        (yyval.expr) = Expression::Assign(context, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3048 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* expr: expr OP_ASSIGN body  */
#line 407 "src/parser/grammar.y"
                          {
        (yyval.expr) = Expression::Assign(context, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3056 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* expr: expr OP_BOOL_OR expr  */
#line 410 "src/parser/grammar.y"
                           {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::BooleanOr, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3064 "src/parser/grammar.tab.cpp"
    break;

  case 61: /* expr: expr OP_BOOL_AND expr  */
#line 413 "src/parser/grammar.y"
                            {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::BooleanAnd, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3072 "src/parser/grammar.tab.cpp"
    break;

  case 62: /* expr: expr OP_EQUAL_OR_EQUALS_SIGN expr  */
#line 416 "src/parser/grammar.y"
                                        {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Equal, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3080 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* expr: expr OP_NOT_EQUAL expr  */
#line 419 "src/parser/grammar.y"
                             {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::NotEqual, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3088 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* expr: expr OP_LT expr  */
#line 422 "src/parser/grammar.y"
                      {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Less, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3096 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* expr: expr OP_LE expr  */
#line 425 "src/parser/grammar.y"
                      {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::LessEqual, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3104 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* expr: expr OP_GT expr  */
#line 428 "src/parser/grammar.y"
                      {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Greater, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3112 "src/parser/grammar.tab.cpp"
    break;

  case 67: /* expr: expr OP_GE expr  */
#line 431 "src/parser/grammar.y"
                      {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::GreaterEqual, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3120 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* expr: expr OP_CONS expr  */
#line 434 "src/parser/grammar.y"
                        {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Cons, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3128 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* expr: expr RANGE expr  */
#line 437 "src/parser/grammar.y"
                      {
        // Левая ассоциативность допускает обе формы диапазона без неоднозначного
        // правила с тремя операндами; четвёртый компонент всегда недопустим
        (yyval.expr) = Expression::Range(context, (yyvsp[-2].expr), (yyvsp[0].expr));
        if (!(yyval.expr)) {
            yyerror("A range has at most three components");
            YYERROR;
        }
    }
#line 3142 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* expr: expr OP_PLUS expr  */
#line 446 "src/parser/grammar.y"
                        {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Add, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3150 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* expr: expr OP_MINUS expr  */
#line 449 "src/parser/grammar.y"
                         {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Subtract, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3158 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* expr: expr OP_MUL expr  */
#line 452 "src/parser/grammar.y"
                       {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Multiply, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3166 "src/parser/grammar.tab.cpp"
    break;

  case 73: /* expr: expr OP_DIV expr  */
#line 455 "src/parser/grammar.y"
                       {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Divide, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3174 "src/parser/grammar.tab.cpp"
    break;

  case 74: /* expr: expr OP_MOD expr  */
#line 458 "src/parser/grammar.y"
                       {
        (yyval.expr) = Expression::BinOp(context, BinaryOperation::Modulo, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3182 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* expr: OP_MINUS expr  */
#line 461 "src/parser/grammar.y"
                                {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::Negate, (yyvsp[0].expr));
    }
#line 3190 "src/parser/grammar.tab.cpp"
    break;

  case 76: /* expr: OP_PLUS expr  */
#line 464 "src/parser/grammar.y"
                               {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::Positive, (yyvsp[0].expr));
    }
#line 3198 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* expr: KW_ASSERT expr  */
#line 467 "src/parser/grammar.y"
                                        {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::AssertValue, (yyvsp[0].expr));
    }
#line 3206 "src/parser/grammar.tab.cpp"
    break;

  case 78: /* expr: KW_LAZY expr  */
#line 470 "src/parser/grammar.y"
                                      {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::Lazy, (yyvsp[0].expr));
    }
#line 3214 "src/parser/grammar.tab.cpp"
    break;

  case 79: /* expr: KW_UPCAST expr  */
#line 473 "src/parser/grammar.y"
                                 {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::Upcast, (yyvsp[0].expr));
    }
#line 3222 "src/parser/grammar.tab.cpp"
    break;

  case 80: /* expr: KW_DOWNCAST expr  */
#line 476 "src/parser/grammar.y"
                                   {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::Downcast, (yyvsp[0].expr));
    }
#line 3230 "src/parser/grammar.tab.cpp"
    break;

  case 81: /* expr: KW_FIXED expr  */
#line 479 "src/parser/grammar.y"
                                       {
        (yyval.expr) = Expression::UnOp(context, UnaryOperation::Fixed, (yyvsp[0].expr));
    }
#line 3238 "src/parser/grammar.tab.cpp"
    break;

  case 82: /* application_expr: postfix_expr  */
#line 485 "src/parser/grammar.y"
                 {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3246 "src/parser/grammar.tab.cpp"
    break;

  case 83: /* application_expr: application_expr postfix_expr  */
#line 488 "src/parser/grammar.y"
                                    {
        (yyval.expr) = Expression::Apply(context, (yyvsp[-1].expr), (yyvsp[0].expr));
    }
#line 3254 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* postfix_expr: atom_expr  */
#line 494 "src/parser/grammar.y"
              {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3262 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* postfix_expr: postfix_expr "$app" LPAREN call_argument RPAREN  */
#line 497 "src/parser/grammar.y"
                                                                   {
        (yyval.expr) = Expression::Call(context, (yyvsp[-4].expr), (yyvsp[-1].expr));
    }
#line 3270 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* postfix_expr: postfix_expr "$tyapp" OP_LT type_arguments_opt OP_GT  */
#line 500 "src/parser/grammar.y"
                                                                        {
        (yyval.expr) = Expression::TypeApply(context, (yyvsp[-4].expr), *(yyvsp[-1].types));
    }
#line 3278 "src/parser/grammar.tab.cpp"
    break;

  case 87: /* postfix_expr: postfix_expr DOT IDENTIFIER  */
#line 503 "src/parser/grammar.y"
                                  {
        (yyval.expr) = Expression::MemberAccess(context, (yyvsp[-2].expr), take_text((yyvsp[0].Id)));
    }
#line 3286 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* postfix_expr: postfix_expr DOT LBRACKET expr RBRACKET  */
#line 506 "src/parser/grammar.y"
                                              {
        (yyval.expr) = Expression::Index(context, (yyvsp[-4].expr), (yyvsp[-1].expr));
    }
#line 3294 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* atom_expr: IDENTIFIER  */
#line 512 "src/parser/grammar.y"
               {
        (yyval.expr) = Expression::Id(context, take_text((yyvsp[0].Id)));
    }
#line 3302 "src/parser/grammar.tab.cpp"
    break;

  case 90: /* atom_expr: KW_GLOBAL DOT IDENTIFIER  */
#line 515 "src/parser/grammar.y"
                               {
        (yyval.expr) = Expression::GlobalId(context, take_text((yyvsp[0].Id)));
    }
#line 3310 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* atom_expr: KW_BASE  */
#line 518 "src/parser/grammar.y"
              {
        (yyval.expr) = Expression::Id(context, "base");
    }
#line 3318 "src/parser/grammar.tab.cpp"
    break;

  case 92: /* atom_expr: literal  */
#line 521 "src/parser/grammar.y"
              {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3326 "src/parser/grammar.tab.cpp"
    break;

  case 93: /* atom_expr: LPAREN RPAREN  */
#line 524 "src/parser/grammar.y"
                    {
        (yyval.expr) = Expression::Unit(context);
    }
#line 3334 "src/parser/grammar.tab.cpp"
    break;

  case 94: /* atom_expr: LPAREN sequence_expr RPAREN  */
#line 527 "src/parser/grammar.y"
                                  {
        (yyval.expr) = (yyvsp[-1].expr);
        (yyval.expr)->flags |= Parenthesized;
    }
#line 3343 "src/parser/grammar.tab.cpp"
    break;

  case 95: /* atom_expr: LPAREN expr COLON type_expr RPAREN  */
#line 531 "src/parser/grammar.y"
                                         {
        (yyval.expr) = Expression::Annotation(context, (yyvsp[-3].expr), (yyvsp[-1].type));
    }
#line 3351 "src/parser/grammar.tab.cpp"
    break;

  case 96: /* atom_expr: LBRACKET elements_opt RBRACKET  */
#line 534 "src/parser/grammar.y"
                                     {
        (yyval.expr) = Expression::List(context, *(yyvsp[-1].expressions));
    }
#line 3359 "src/parser/grammar.tab.cpp"
    break;

  case 97: /* atom_expr: ARRAY_START elements_opt ARRAY_END  */
#line 537 "src/parser/grammar.y"
                                         {
        (yyval.expr) = Expression::Array(context, *(yyvsp[-1].expressions));
    }
#line 3367 "src/parser/grammar.tab.cpp"
    break;

  case 98: /* atom_expr: KW_BEGIN sequence_expr KW_END  */
#line 540 "src/parser/grammar.y"
                                    {
        (yyval.expr) = (yyvsp[-1].expr);
        (yyval.expr)->flags |= Parenthesized;
    }
#line 3376 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* atom_expr: IDENTIFIER LBRACE sequence_expr RBRACE  */
#line 544 "src/parser/grammar.y"
                                             {
        (yyval.expr) = Expression::Computation(context, take_text((yyvsp[-3].Id)), (yyvsp[-1].expr));
    }
#line 3384 "src/parser/grammar.tab.cpp"
    break;

  case 100: /* atom_expr: KW_NEW qualified_name constructor_call_open elements_args_opt RPAREN  */
#line 547 "src/parser/grammar.y"
                                                                           {
        (yyval.expr) = Expression::New(context, take_text((yyvsp[-3].text)), (yyvsp[-1].expr));
    }
#line 3392 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* atom_expr: KW_NEW qualified_name type_application_open type_arguments_opt OP_GT constructor_call_open elements_args_opt RPAREN  */
#line 550 "src/parser/grammar.y"
                                                                                                                          {
        (yyval.expr) = Expression::NewTyped(context, take_text((yyvsp[-6].text)), *(yyvsp[-4].types), (yyvsp[-1].expr));
    }
#line 3400 "src/parser/grammar.tab.cpp"
    break;

  case 102: /* atom_expr: interpolation  */
#line 553 "src/parser/grammar.y"
                    {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3408 "src/parser/grammar.tab.cpp"
    break;

  case 103: /* literal: numeric_literal  */
#line 559 "src/parser/grammar.y"
                    {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3416 "src/parser/grammar.tab.cpp"
    break;

  case 104: /* literal: STRING_LITERAL  */
#line 562 "src/parser/grammar.y"
                     {
        try { (yyval.expr) = Expression::StringVal(context, *(yyvsp[0].text)); }
        catch (...) { delete (yyvsp[0].text); throw; }
        delete (yyvsp[0].text);
    }
#line 3426 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* literal: CHAR_LITERAL  */
#line 567 "src/parser/grammar.y"
                   {
        try { (yyval.expr) = Expression::CharVal(context, *(yyvsp[0].text)); }
        catch (...) { delete (yyvsp[0].text); throw; }
        delete (yyvsp[0].text);
    }
#line 3436 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* literal: BYTE_STRING_LITERAL  */
#line 572 "src/parser/grammar.y"
                          {
        try { (yyval.expr) = Expression::StringVal(context, *(yyvsp[0].text), true); }
        catch (...) { delete (yyvsp[0].text); throw; }
        delete (yyvsp[0].text);
    }
#line 3446 "src/parser/grammar.tab.cpp"
    break;

  case 107: /* literal: BOOL_TRUE  */
#line 577 "src/parser/grammar.y"
                {
        (yyval.expr) = Expression::BoolVal(context, true);
    }
#line 3454 "src/parser/grammar.tab.cpp"
    break;

  case 108: /* literal: BOOL_FALSE  */
#line 580 "src/parser/grammar.y"
                 {
        (yyval.expr) = Expression::BoolVal(context, false);
    }
#line 3462 "src/parser/grammar.tab.cpp"
    break;

  case 109: /* literal: KW_NULL  */
#line 583 "src/parser/grammar.y"
              {
        (yyval.expr) = Expression::Null(context);
    }
#line 3470 "src/parser/grammar.tab.cpp"
    break;

  case 110: /* numeric_literal: INT_LITERAL  */
#line 589 "src/parser/grammar.y"
                {
        try { (yyval.expr) = Expression::IntVal(context, *(yyvsp[0].integer)); }
        catch (...) { delete (yyvsp[0].integer); throw; }
        delete (yyvsp[0].integer);
    }
#line 3480 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* numeric_literal: FLOAT32_LITERAL  */
#line 594 "src/parser/grammar.y"
                      {
        try { (yyval.expr) = Expression::FloatVal(context, *(yyvsp[0].floating)); }
        catch (...) { delete (yyvsp[0].floating); throw; }
        delete (yyvsp[0].floating);
    }
#line 3490 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* numeric_literal: FLOAT64_LITERAL  */
#line 599 "src/parser/grammar.y"
                      {
        try { (yyval.expr) = Expression::FloatVal(context, *(yyvsp[0].floating)); }
        catch (...) { delete (yyvsp[0].floating); throw; }
        delete (yyvsp[0].floating);
    }
#line 3500 "src/parser/grammar.tab.cpp"
    break;

  case 113: /* numeric_literal: DECIMAL_LITERAL  */
#line 604 "src/parser/grammar.y"
                      {
        try { (yyval.expr) = Expression::DecimalVal(context, *(yyvsp[0].decimal)); }
        catch (...) { delete (yyvsp[0].decimal); throw; }
        delete (yyvsp[0].decimal);
    }
#line 3510 "src/parser/grammar.tab.cpp"
    break;

  case 114: /* interpolation: INTERP_START interpolation_parts INTERP_END  */
#line 612 "src/parser/grammar.y"
                                                {
        (yyval.expr) = create_interpolated_string(context, *(yyvsp[-1].expressions));
    }
#line 3518 "src/parser/grammar.tab.cpp"
    break;

  case 115: /* interpolation_parts: %empty  */
#line 618 "src/parser/grammar.y"
           {
        (yyval.expressions) = create_semantic_list<expression_list>(context);
    }
#line 3526 "src/parser/grammar.tab.cpp"
    break;

  case 116: /* interpolation_parts: interpolation_parts interpolation_part  */
#line 621 "src/parser/grammar.y"
                                             {
        (yyvsp[-1].expressions)->push_back((yyvsp[0].expr));
        (yyval.expressions) = (yyvsp[-1].expressions);
    }
#line 3535 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* interpolation_part: INTERP_TEXT  */
#line 628 "src/parser/grammar.y"
                {
        (yyval.expr) = create_interpolation_text(context, take_text((yyvsp[0].text)));
    }
#line 3543 "src/parser/grammar.tab.cpp"
    break;

  case 118: /* interpolation_part: INTERP_EXPR_START body_item INTERP_EXPR_END  */
#line 631 "src/parser/grammar.y"
                                                  {
        (yyval.expr) = create_interpolation_expression(context, (yyvsp[-1].expr));
    }
#line 3551 "src/parser/grammar.tab.cpp"
    break;

  case 119: /* conditional_expr: KW_IF expr KW_THEN body else_opt  */
#line 639 "src/parser/grammar.y"
                                     {
        (yyval.expr) = Expression::If(context, (yyvsp[-3].expr), (yyvsp[-1].expr), (yyvsp[0].expr));
    }
#line 3559 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* else_opt: %empty  */
#line 645 "src/parser/grammar.y"
           {
        (yyval.expr) = nullptr;
    }
#line 3567 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* else_opt: KW_ELSE body  */
#line 648 "src/parser/grammar.y"
                   {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3575 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* else_opt: KW_ELIF expr KW_THEN body else_opt  */
#line 651 "src/parser/grammar.y"
                                         {
        (yyval.expr) = Expression::If(context, (yyvsp[-3].expr), (yyvsp[-1].expr), (yyvsp[0].expr));
    }
#line 3583 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* lambda_expr: KW_FUN parameters ARROW body  */
#line 657 "src/parser/grammar.y"
                                 {
        (yyval.expr) = Expression::Lambda(context, *(yyvsp[-2].parameters), (yyvsp[0].expr));
    }
#line 3591 "src/parser/grammar.tab.cpp"
    break;

  case 124: /* match_expr: KW_MATCH expr KW_WITH match_cases "$end"  */
#line 663 "src/parser/grammar.y"
                                                {
        (yyval.expr) = Expression::Match(context, (yyvsp[-3].expr), *(yyvsp[-1].cases));
    }
#line 3599 "src/parser/grammar.tab.cpp"
    break;

  case 125: /* function_expr: KW_FUNCTION match_cases "$end"  */
#line 669 "src/parser/grammar.y"
                                      {
        (yyval.expr) = Expression::Function(context, *(yyvsp[-1].cases));
    }
#line 3607 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* match_cases: match_case  */
#line 675 "src/parser/grammar.y"
               {
        (yyval.cases) = create_semantic_list<match_case_list>(context, {(yyvsp[0].match_case)});
    }
#line 3615 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* match_cases: match_cases match_case  */
#line 678 "src/parser/grammar.y"
                             {
        (yyvsp[-1].cases)->push_back((yyvsp[0].match_case));
        (yyval.cases) = (yyvsp[-1].cases);
    }
#line 3624 "src/parser/grammar.tab.cpp"
    break;

  case 128: /* match_case: BAR pattern guard_opt ARROW body  */
#line 685 "src/parser/grammar.y"
                                     {
        (yyval.match_case) = MatchCase::Create(context, (yyvsp[-3].pattern), (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3632 "src/parser/grammar.tab.cpp"
    break;

  case 129: /* guard_opt: %empty  */
#line 691 "src/parser/grammar.y"
           {
        (yyval.expr) = nullptr;
    }
#line 3640 "src/parser/grammar.tab.cpp"
    break;

  case 130: /* guard_opt: KW_WHEN expr  */
#line 694 "src/parser/grammar.y"
                   {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3648 "src/parser/grammar.tab.cpp"
    break;

  case 131: /* while_expr: KW_WHILE expr KW_DO body done_opt  */
#line 700 "src/parser/grammar.y"
                                      {
        (yyval.expr) = Expression::While(context, (yyvsp[-3].expr), (yyvsp[-1].expr));
    }
#line 3656 "src/parser/grammar.tab.cpp"
    break;

  case 132: /* for_expr: KW_FOR IDENTIFIER OP_EQUAL_OR_EQUALS_SIGN expr direction expr KW_DO body done_opt  */
#line 706 "src/parser/grammar.y"
                                                                                      {
        (yyval.expr) = Expression::For(context, take_text((yyvsp[-7].Id)), (yyvsp[-5].expr), (yyvsp[-3].expr), (yyvsp[-1].expr), (yyvsp[-4].flags));
    }
#line 3664 "src/parser/grammar.tab.cpp"
    break;

  case 133: /* for_expr: KW_FOR IDENTIFIER KW_IN expr KW_DO body done_opt  */
#line 709 "src/parser/grammar.y"
                                                       {
        (yyval.expr) = Expression::ForEach(context, take_text((yyvsp[-5].Id)), (yyvsp[-3].expr), (yyvsp[-1].expr));
    }
#line 3672 "src/parser/grammar.tab.cpp"
    break;

  case 134: /* direction: KW_TO  */
#line 715 "src/parser/grammar.y"
          {
        (yyval.flags) = 0;
    }
#line 3680 "src/parser/grammar.tab.cpp"
    break;

  case 135: /* direction: KW_DOWNTO  */
#line 718 "src/parser/grammar.y"
                {
        (yyval.flags) = Descending;
    }
#line 3688 "src/parser/grammar.tab.cpp"
    break;

  case 138: /* try_expr: KW_TRY body KW_WITH match_cases "$end" "$done"  */
#line 729 "src/parser/grammar.y"
                                                    {
        (yyval.expr) = Expression::TryWith(context, (yyvsp[-4].expr), *(yyvsp[-2].cases));
    }
#line 3696 "src/parser/grammar.tab.cpp"
    break;

  case 139: /* try_expr: KW_TRY body KW_FINALLY body "$done"  */
#line 732 "src/parser/grammar.y"
                                        {
        (yyval.expr) = Expression::TryFinally(context, (yyvsp[-3].expr), (yyvsp[-1].expr));
    }
#line 3704 "src/parser/grammar.tab.cpp"
    break;

  case 140: /* body: "$begin" sequence_expr "$end"  */
#line 743 "src/parser/grammar.y"
                                        {
        (yyval.expr) = (yyvsp[-1].expr);
    }
#line 3712 "src/parser/grammar.tab.cpp"
    break;

  case 141: /* body: "$begin" error "$end"  */
#line 746 "src/parser/grammar.y"
                                  {
        (yyval.expr) = nullptr;
        yyerrok;
    }
#line 3721 "src/parser/grammar.tab.cpp"
    break;

  case 142: /* body_item: expr  */
#line 753 "src/parser/grammar.y"
         {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3729 "src/parser/grammar.tab.cpp"
    break;

  case 143: /* body_item: KW_DO body  */
#line 756 "src/parser/grammar.y"
                 {
        (yyval.expr) = Expression::Do(context, (yyvsp[0].expr));
    }
#line 3737 "src/parser/grammar.tab.cpp"
    break;

  case 144: /* body_item: conditional_expr  */
#line 759 "src/parser/grammar.y"
                       {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3745 "src/parser/grammar.tab.cpp"
    break;

  case 145: /* body_item: lambda_expr  */
#line 762 "src/parser/grammar.y"
                  {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3753 "src/parser/grammar.tab.cpp"
    break;

  case 146: /* body_item: match_expr  */
#line 765 "src/parser/grammar.y"
                 {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3761 "src/parser/grammar.tab.cpp"
    break;

  case 147: /* body_item: function_expr  */
#line 768 "src/parser/grammar.y"
                    {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3769 "src/parser/grammar.tab.cpp"
    break;

  case 148: /* body_item: while_expr  */
#line 771 "src/parser/grammar.y"
                 {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3777 "src/parser/grammar.tab.cpp"
    break;

  case 149: /* body_item: for_expr  */
#line 774 "src/parser/grammar.y"
               {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3785 "src/parser/grammar.tab.cpp"
    break;

  case 150: /* body_item: try_expr  */
#line 777 "src/parser/grammar.y"
               {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3793 "src/parser/grammar.tab.cpp"
    break;

  case 151: /* body_item: KW_YIELD expr  */
#line 780 "src/parser/grammar.y"
                    {
        (yyval.expr) = Expression::Yield(context, (yyvsp[0].expr));
    }
#line 3801 "src/parser/grammar.tab.cpp"
    break;

  case 152: /* body_item: KW_YIELD_BANG expr  */
#line 783 "src/parser/grammar.y"
                         {
        (yyval.expr) = Expression::Yield(context, (yyvsp[0].expr), true);
    }
#line 3809 "src/parser/grammar.tab.cpp"
    break;

  case 153: /* body_item: KW_RETURN expr  */
#line 786 "src/parser/grammar.y"
                     {
        (yyval.expr) = Expression::Return(context, (yyvsp[0].expr));
    }
#line 3817 "src/parser/grammar.tab.cpp"
    break;

  case 154: /* body_item: KW_RETURN_BANG expr  */
#line 789 "src/parser/grammar.y"
                          {
        (yyval.expr) = Expression::Return(context, (yyvsp[0].expr), true);
    }
#line 3825 "src/parser/grammar.tab.cpp"
    break;

  case 155: /* body_item: KW_SELECT expr  */
#line 792 "src/parser/grammar.y"
                     {
        (yyval.expr) = Expression::Select(context, (yyvsp[0].expr));
    }
#line 3833 "src/parser/grammar.tab.cpp"
    break;

  case 156: /* body_item: reserved_keyword  */
#line 795 "src/parser/grammar.y"
                       {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3841 "src/parser/grammar.tab.cpp"
    break;

  case 157: /* reserved_keyword: KW_OR  */
#line 801 "src/parser/grammar.y"
          {
        (yyval.expr) = nullptr;
        yyerror("'or' is reserved for ML compatibility; use '||' for Boolean disjunction");
        YYERROR;
    }
#line 3851 "src/parser/grammar.tab.cpp"
    break;

  case 158: /* sequence_expr: body_item  */
#line 809 "src/parser/grammar.y"
              { (yyval.expr) = (yyvsp[0].expr); }
#line 3857 "src/parser/grammar.tab.cpp"
    break;

  case 159: /* sequence_expr: sequence_prefix body_item  */
#line 810 "src/parser/grammar.y"
                                {
        (yyval.expr) = Expression::Sequence(context, *(yyvsp[-1].sequence), (yyvsp[0].expr));
    }
#line 3865 "src/parser/grammar.tab.cpp"
    break;

  case 160: /* sequence_expr: binding_group KW_IN body  */
#line 813 "src/parser/grammar.y"
                               {
        (yyval.expr) = Expression::LocalBinding(context, (yyvsp[-2].binding_group), (yyvsp[0].expr));
    }
#line 3873 "src/parser/grammar.tab.cpp"
    break;

  case 161: /* sequence_prefix: body_item "$sep"  */
#line 819 "src/parser/grammar.y"
                        {
        (yyval.sequence) = create_semantic_list<sequence_list>(context, {sequence_item{(yyvsp[-1].expr), nullptr}});
    }
#line 3881 "src/parser/grammar.tab.cpp"
    break;

  case 162: /* sequence_prefix: body_item SEMICOLON  */
#line 822 "src/parser/grammar.y"
                          {
        (yyval.sequence) = create_semantic_list<sequence_list>(context, {sequence_item{(yyvsp[-1].expr), nullptr}});
    }
#line 3889 "src/parser/grammar.tab.cpp"
    break;

  case 163: /* sequence_prefix: binding_group "$in"  */
#line 825 "src/parser/grammar.y"
                             {
        (yyval.sequence) = create_semantic_list<sequence_list>(context, {sequence_item{nullptr, (yyvsp[-1].binding_group)}});
    }
#line 3897 "src/parser/grammar.tab.cpp"
    break;

  case 164: /* sequence_prefix: resource_binding "$in"  */
#line 828 "src/parser/grammar.y"
                                {
        (yyval.sequence) = create_semantic_list<sequence_list>(context, {sequence_item{nullptr, (yyvsp[-1].declaration)}});
    }
#line 3905 "src/parser/grammar.tab.cpp"
    break;

  case 165: /* sequence_prefix: sequence_prefix body_item "$sep"  */
#line 831 "src/parser/grammar.y"
                                          {
        (yyvsp[-2].sequence)->push_back(sequence_item{(yyvsp[-1].expr), nullptr});
        (yyval.sequence) = (yyvsp[-2].sequence);
    }
#line 3914 "src/parser/grammar.tab.cpp"
    break;

  case 166: /* sequence_prefix: sequence_prefix body_item SEMICOLON  */
#line 835 "src/parser/grammar.y"
                                          {
        (yyvsp[-2].sequence)->push_back(sequence_item{(yyvsp[-1].expr), nullptr});
        (yyval.sequence) = (yyvsp[-2].sequence);
    }
#line 3923 "src/parser/grammar.tab.cpp"
    break;

  case 167: /* sequence_prefix: sequence_prefix binding_group "$in"  */
#line 839 "src/parser/grammar.y"
                                             {
        (yyvsp[-2].sequence)->push_back(sequence_item{nullptr, (yyvsp[-1].binding_group)});
        (yyval.sequence) = (yyvsp[-2].sequence);
    }
#line 3932 "src/parser/grammar.tab.cpp"
    break;

  case 168: /* sequence_prefix: sequence_prefix resource_binding "$in"  */
#line 843 "src/parser/grammar.y"
                                                {
        (yyvsp[-2].sequence)->push_back(sequence_item{nullptr, (yyvsp[-1].declaration)});
        (yyval.sequence) = (yyvsp[-2].sequence);
    }
#line 3941 "src/parser/grammar.tab.cpp"
    break;

  case 169: /* elements: expr  */
#line 850 "src/parser/grammar.y"
         {
        (yyval.expressions) = create_semantic_list<expression_list>(context, {(yyvsp[0].expr)});
    }
#line 3949 "src/parser/grammar.tab.cpp"
    break;

  case 170: /* elements: elements SEMICOLON expr  */
#line 853 "src/parser/grammar.y"
                              {
        (yyvsp[-2].expressions)->push_back((yyvsp[0].expr));
        (yyval.expressions) = (yyvsp[-2].expressions);
    }
#line 3958 "src/parser/grammar.tab.cpp"
    break;

  case 171: /* elements: elements "$sep" expr  */
#line 857 "src/parser/grammar.y"
                              {
        (yyvsp[-2].expressions)->push_back((yyvsp[0].expr));
        (yyval.expressions) = (yyvsp[-2].expressions);
    }
#line 3967 "src/parser/grammar.tab.cpp"
    break;

  case 172: /* elements_opt: %empty  */
#line 864 "src/parser/grammar.y"
           {
        (yyval.expressions) = create_semantic_list<expression_list>(context);
    }
#line 3975 "src/parser/grammar.tab.cpp"
    break;

  case 173: /* elements_opt: elements  */
#line 867 "src/parser/grammar.y"
               {
        (yyval.expressions) = (yyvsp[0].expressions);
    }
#line 3983 "src/parser/grammar.tab.cpp"
    break;

  case 174: /* elements_args_opt: %empty  */
#line 873 "src/parser/grammar.y"
           {
        (yyval.expr) = Expression::Unit(context);
    }
#line 3991 "src/parser/grammar.tab.cpp"
    break;

  case 175: /* elements_args_opt: expr  */
#line 876 "src/parser/grammar.y"
           {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 3999 "src/parser/grammar.tab.cpp"
    break;

  case 178: /* call_argument: %empty  */
#line 887 "src/parser/grammar.y"
           {
        (yyval.expr) = Expression::Unit(context);
    }
#line 4007 "src/parser/grammar.tab.cpp"
    break;

  case 179: /* call_argument: sequence_expr  */
#line 890 "src/parser/grammar.y"
                    {
        (yyval.expr) = (yyvsp[0].expr);
        (yyval.expr)->flags |= Parenthesized;
    }
#line 4016 "src/parser/grammar.tab.cpp"
    break;

  case 180: /* call_argument: expr COLON type_expr  */
#line 894 "src/parser/grammar.y"
                           {
        (yyval.expr) = Expression::Annotation(context, (yyvsp[-2].expr), (yyvsp[0].type));
    }
#line 4024 "src/parser/grammar.tab.cpp"
    break;

  case 181: /* pattern: cons_pattern  */
#line 902 "src/parser/grammar.y"
                 {
        (yyval.pattern) = (yyvsp[0].pattern);
    }
#line 4032 "src/parser/grammar.tab.cpp"
    break;

  case 182: /* pattern: pattern COMMA cons_pattern  */
#line 905 "src/parser/grammar.y"
                                 {
        (yyval.pattern) = Pattern::Tuple(context, (yyvsp[-2].pattern), (yyvsp[0].pattern));
    }
#line 4040 "src/parser/grammar.tab.cpp"
    break;

  case 183: /* cons_pattern: pattern_application  */
#line 911 "src/parser/grammar.y"
                        {
        (yyval.pattern) = (yyvsp[0].pattern);
    }
#line 4048 "src/parser/grammar.tab.cpp"
    break;

  case 184: /* cons_pattern: pattern_application OP_CONS cons_pattern  */
#line 914 "src/parser/grammar.y"
                                               {
        (yyval.pattern) = Pattern::Cons(context, (yyvsp[-2].pattern), (yyvsp[0].pattern));
    }
#line 4056 "src/parser/grammar.tab.cpp"
    break;

  case 185: /* pattern_application: atomic_pattern  */
#line 920 "src/parser/grammar.y"
                   {
        (yyval.pattern) = (yyvsp[0].pattern);
    }
#line 4064 "src/parser/grammar.tab.cpp"
    break;

  case 186: /* pattern_application: pattern_application atomic_pattern  */
#line 923 "src/parser/grammar.y"
                                         {
        (yyval.pattern) = Pattern::Apply(context, (yyvsp[-1].pattern), (yyvsp[0].pattern));
    }
#line 4072 "src/parser/grammar.tab.cpp"
    break;

  case 187: /* atomic_pattern: qualified_name  */
#line 929 "src/parser/grammar.y"
                   {
        (yyval.pattern) = Pattern::Id(context, take_text((yyvsp[0].text)));
    }
#line 4080 "src/parser/grammar.tab.cpp"
    break;

  case 188: /* atomic_pattern: WILDCARD  */
#line 932 "src/parser/grammar.y"
               {
        (yyval.pattern) = Pattern::Wildcard(context);
    }
#line 4088 "src/parser/grammar.tab.cpp"
    break;

  case 189: /* atomic_pattern: literal  */
#line 935 "src/parser/grammar.y"
              {
        (yyval.pattern) = Pattern::Literal(context, (yyvsp[0].expr));
    }
#line 4096 "src/parser/grammar.tab.cpp"
    break;

  case 190: /* atomic_pattern: OP_MINUS numeric_literal  */
#line 938 "src/parser/grammar.y"
                               {
        (yyvsp[0].expr)->flags |= Negative;
        (yyval.pattern) = Pattern::Literal(context, (yyvsp[0].expr));
    }
#line 4105 "src/parser/grammar.tab.cpp"
    break;

  case 191: /* atomic_pattern: LPAREN RPAREN  */
#line 942 "src/parser/grammar.y"
                    {
        (yyval.pattern) = Pattern::Unit(context);
    }
#line 4113 "src/parser/grammar.tab.cpp"
    break;

  case 192: /* atomic_pattern: LPAREN pattern RPAREN  */
#line 945 "src/parser/grammar.y"
                            {
        (yyval.pattern) = (yyvsp[-1].pattern);
        (yyval.pattern)->flags |= Parenthesized;
    }
#line 4122 "src/parser/grammar.tab.cpp"
    break;

  case 193: /* atomic_pattern: LBRACKET patterns_opt RBRACKET  */
#line 949 "src/parser/grammar.y"
                                     {
        (yyval.pattern) = Pattern::List(context, *(yyvsp[-1].patterns));
    }
#line 4130 "src/parser/grammar.tab.cpp"
    break;

  case 194: /* patterns_opt: %empty  */
#line 955 "src/parser/grammar.y"
           {
        (yyval.patterns) = create_semantic_list<pattern_list>(context);
    }
#line 4138 "src/parser/grammar.tab.cpp"
    break;

  case 195: /* patterns_opt: patterns  */
#line 958 "src/parser/grammar.y"
               {
        (yyval.patterns) = (yyvsp[0].patterns);
    }
#line 4146 "src/parser/grammar.tab.cpp"
    break;

  case 196: /* patterns: pattern  */
#line 964 "src/parser/grammar.y"
            {
        (yyval.patterns) = create_semantic_list<pattern_list>(context, {(yyvsp[0].pattern)});
    }
#line 4154 "src/parser/grammar.tab.cpp"
    break;

  case 197: /* patterns: patterns SEMICOLON pattern  */
#line 967 "src/parser/grammar.y"
                                 {
        (yyvsp[-2].patterns)->push_back((yyvsp[0].pattern));
        (yyval.patterns) = (yyvsp[-2].patterns);
    }
#line 4163 "src/parser/grammar.tab.cpp"
    break;

  case 198: /* type_expr: tuple_type  */
#line 976 "src/parser/grammar.y"
               {
        (yyval.type) = (yyvsp[0].type);
    }
#line 4171 "src/parser/grammar.tab.cpp"
    break;

  case 199: /* type_expr: tuple_type ARROW type_expr  */
#line 979 "src/parser/grammar.y"
                                 {
        (yyval.type) = TypeNode::Function(context, (yyvsp[-2].type), (yyvsp[0].type));
    }
#line 4179 "src/parser/grammar.tab.cpp"
    break;

  case 200: /* tuple_type: postfix_type  */
#line 985 "src/parser/grammar.y"
                 {
        (yyval.type) = (yyvsp[0].type);
    }
#line 4187 "src/parser/grammar.tab.cpp"
    break;

  case 201: /* tuple_type: tuple_type OP_MUL postfix_type  */
#line 988 "src/parser/grammar.y"
                                     {
        (yyval.type) = TypeNode::Tuple(context, (yyvsp[-2].type), (yyvsp[0].type));
    }
#line 4195 "src/parser/grammar.tab.cpp"
    break;

  case 202: /* postfix_type: atomic_type  */
#line 994 "src/parser/grammar.y"
                {
        (yyval.type) = (yyvsp[0].type);
    }
#line 4203 "src/parser/grammar.tab.cpp"
    break;

  case 203: /* postfix_type: postfix_type IDENTIFIER  */
#line 997 "src/parser/grammar.y"
                              {
        (yyval.type) = TypeNode::Apply(context, take_text((yyvsp[0].Id)), (yyvsp[-1].type));
    }
#line 4211 "src/parser/grammar.tab.cpp"
    break;

  case 204: /* postfix_type: postfix_type LBRACKET RBRACKET  */
#line 1000 "src/parser/grammar.y"
                                     {
        (yyval.type) = TypeNode::Array(context, (yyvsp[-2].type));
    }
#line 4219 "src/parser/grammar.tab.cpp"
    break;

  case 205: /* atomic_type: qualified_name  */
#line 1006 "src/parser/grammar.y"
                   {
        (yyval.type) = TypeNode::Name(context, take_text((yyvsp[0].text)));
    }
#line 4227 "src/parser/grammar.tab.cpp"
    break;

  case 206: /* atomic_type: KW_VOID  */
#line 1009 "src/parser/grammar.y"
              {
        (yyval.type) = TypeNode::Name(context, "void");
    }
#line 4235 "src/parser/grammar.tab.cpp"
    break;

  case 207: /* atomic_type: WILDCARD  */
#line 1012 "src/parser/grammar.y"
               {
        (yyval.type) = TypeNode::Name(context, "_");
    }
#line 4243 "src/parser/grammar.tab.cpp"
    break;

  case 208: /* atomic_type: TYPE_PARAMETER  */
#line 1015 "src/parser/grammar.y"
                     {
        (yyval.type) = TypeNode::Name(context, take_text((yyvsp[0].Id)));
    }
#line 4251 "src/parser/grammar.tab.cpp"
    break;

  case 209: /* atomic_type: qualified_name type_application_open type_arguments_opt OP_GT  */
#line 1018 "src/parser/grammar.y"
                                                                    {
        (yyval.type) = TypeNode::GenericApply(context, TypeNode::Name(context, take_text((yyvsp[-3].text))), *(yyvsp[-1].types));
    }
#line 4259 "src/parser/grammar.tab.cpp"
    break;

  case 210: /* atomic_type: LPAREN type_expr RPAREN  */
#line 1021 "src/parser/grammar.y"
                              {
        (yyval.type) = (yyvsp[-1].type);
        (yyval.type)->flags |= Parenthesized;
    }
#line 4268 "src/parser/grammar.tab.cpp"
    break;

  case 213: /* type_arguments_opt: %empty  */
#line 1035 "src/parser/grammar.y"
           { (yyval.types) = create_semantic_list<type_list>(context); }
#line 4274 "src/parser/grammar.tab.cpp"
    break;

  case 214: /* type_arguments_opt: type_arguments  */
#line 1036 "src/parser/grammar.y"
                     { (yyval.types) = (yyvsp[0].types); }
#line 4280 "src/parser/grammar.tab.cpp"
    break;

  case 215: /* type_arguments: type_expr  */
#line 1040 "src/parser/grammar.y"
              { (yyval.types) = create_semantic_list<type_list>(context, {(yyvsp[0].type)}); }
#line 4286 "src/parser/grammar.tab.cpp"
    break;

  case 216: /* type_arguments: type_arguments COMMA type_expr  */
#line 1041 "src/parser/grammar.y"
                                     { (yyvsp[-2].types)->push_back((yyvsp[0].type)); (yyval.types) = (yyvsp[-2].types); }
#line 4292 "src/parser/grammar.tab.cpp"
    break;

  case 217: /* type_declaration: KW_TYPE access_opt IDENTIFIER constructor_opt self_opt OP_EQUAL_OR_EQUALS_SIGN type_definition  */
#line 1047 "src/parser/grammar.y"
                                                                                                   {
        (yyval.type_declaration) = TypeDeclaration::Create(context, take_text((yyvsp[-4].Id)), (yyvsp[-3].parameters), take_text((yyvsp[-2].text)), (yyvsp[0].type), (yyvsp[-5].flags));
    }
#line 4300 "src/parser/grammar.tab.cpp"
    break;

  case 218: /* type_definition: type_expr  */
#line 1053 "src/parser/grammar.y"
              {
        (yyval.type) = TypeNode::Alias(context, (yyvsp[0].type));
    }
#line 4308 "src/parser/grammar.tab.cpp"
    break;

  case 219: /* type_definition: LBRACE record_fields RBRACE  */
#line 1056 "src/parser/grammar.y"
                                  {
        (yyval.type) = TypeNode::Record(context, *(yyvsp[-1].members));
    }
#line 4316 "src/parser/grammar.tab.cpp"
    break;

  case 220: /* type_definition: union_cases  */
#line 1059 "src/parser/grammar.y"
                  {
        (yyval.type) = TypeNode::Union(context, *(yyvsp[0].members));
    }
#line 4324 "src/parser/grammar.tab.cpp"
    break;

  case 221: /* type_definition: "$begin" class_members "$end"  */
#line 1062 "src/parser/grammar.y"
                                          {
        (yyval.type) = TypeNode::Class(context, *(yyvsp[-1].members));
    }
#line 4332 "src/parser/grammar.tab.cpp"
    break;

  case 222: /* type_definition: KW_CLASS "$begin" class_members_opt "$end" KW_END  */
#line 1065 "src/parser/grammar.y"
                                                              {
        (yyval.type) = TypeNode::Class(context, *(yyvsp[-2].members), ClassKind::ClassKeyword);
    }
#line 4340 "src/parser/grammar.tab.cpp"
    break;

  case 223: /* type_definition: KW_STRUCT "$begin" class_members_opt "$end" KW_END  */
#line 1068 "src/parser/grammar.y"
                                                               {
        (yyval.type) = TypeNode::Class(context, *(yyvsp[-2].members), ClassKind::StructKeyword);
    }
#line 4348 "src/parser/grammar.tab.cpp"
    break;

  case 224: /* type_definition: KW_INTERFACE "$begin" class_members_opt "$end" KW_END  */
#line 1071 "src/parser/grammar.y"
                                                                  {
        (yyval.type) = TypeNode::Class(context, *(yyvsp[-2].members), ClassKind::InterfaceKeyword);
    }
#line 4356 "src/parser/grammar.tab.cpp"
    break;

  case 225: /* type_definition: KW_DELEGATE KW_OF type_expr  */
#line 1074 "src/parser/grammar.y"
                                  {
        (yyval.type) = TypeNode::Delegate(context, (yyvsp[0].type));
    }
#line 4364 "src/parser/grammar.tab.cpp"
    break;

  case 226: /* record_fields: record_field  */
#line 1080 "src/parser/grammar.y"
                 {
        (yyval.members) = create_semantic_list<member_list>(context, {(yyvsp[0].member)});
    }
#line 4372 "src/parser/grammar.tab.cpp"
    break;

  case 227: /* record_fields: record_fields "$sep" record_field  */
#line 1083 "src/parser/grammar.y"
                                           {
        (yyvsp[-2].members)->push_back((yyvsp[0].member));
        (yyval.members) = (yyvsp[-2].members);
    }
#line 4381 "src/parser/grammar.tab.cpp"
    break;

  case 228: /* record_fields: record_fields SEMICOLON record_field  */
#line 1087 "src/parser/grammar.y"
                                           {
        (yyvsp[-2].members)->push_back((yyvsp[0].member));
        (yyval.members) = (yyvsp[-2].members);
    }
#line 4390 "src/parser/grammar.tab.cpp"
    break;

  case 229: /* record_field: binding_modifiers IDENTIFIER COLON type_expr  */
#line 1094 "src/parser/grammar.y"
                                                 {
        (yyval.member) = Member::Field(context, take_text((yyvsp[-2].Id)), (yyvsp[0].type), (yyvsp[-3].flags));
    }
#line 4398 "src/parser/grammar.tab.cpp"
    break;

  case 230: /* union_cases: union_case  */
#line 1100 "src/parser/grammar.y"
               {
        (yyval.members) = create_semantic_list<member_list>(context, {(yyvsp[0].member)});
    }
#line 4406 "src/parser/grammar.tab.cpp"
    break;

  case 231: /* union_cases: union_cases union_case  */
#line 1103 "src/parser/grammar.y"
                             {
        (yyvsp[-1].members)->push_back((yyvsp[0].member));
        (yyval.members) = (yyvsp[-1].members);
    }
#line 4415 "src/parser/grammar.tab.cpp"
    break;

  case 232: /* union_case: BAR IDENTIFIER  */
#line 1110 "src/parser/grammar.y"
                   {
        (yyval.member) = Member::UnionCase(context, take_text((yyvsp[0].Id)));
    }
#line 4423 "src/parser/grammar.tab.cpp"
    break;

  case 233: /* union_case: BAR IDENTIFIER KW_OF union_payload  */
#line 1113 "src/parser/grammar.y"
                                         {
        (yyval.member) = Member::UnionCase(context, take_text((yyvsp[-2].Id)), (yyvsp[0].type));
    }
#line 4431 "src/parser/grammar.tab.cpp"
    break;

  case 234: /* union_case: BAR IDENTIFIER OP_EQUAL_OR_EQUALS_SIGN INT_LITERAL  */
#line 1116 "src/parser/grammar.y"
                                                         {
        try { (yyval.member) = Member::EnumCase(context, take_text((yyvsp[-2].Id)), *(yyvsp[0].integer)); }
        catch (...) { delete (yyvsp[0].integer); throw; }
        delete (yyvsp[0].integer);
    }
#line 4441 "src/parser/grammar.tab.cpp"
    break;

  case 235: /* union_case: BAR IDENTIFIER OP_EQUAL_OR_EQUALS_SIGN OP_MINUS INT_LITERAL  */
#line 1121 "src/parser/grammar.y"
                                                                  {
        try { (yyval.member) = Member::EnumCase(context, take_text((yyvsp[-3].Id)), *(yyvsp[0].integer), true); }
        catch (...) { delete (yyvsp[0].integer); throw; }
        delete (yyvsp[0].integer);
    }
#line 4451 "src/parser/grammar.tab.cpp"
    break;

  case 236: /* union_payload: union_field  */
#line 1129 "src/parser/grammar.y"
                {
        (yyval.type) = (yyvsp[0].type);
    }
#line 4459 "src/parser/grammar.tab.cpp"
    break;

  case 237: /* union_payload: union_payload OP_MUL union_field  */
#line 1132 "src/parser/grammar.y"
                                       {
        (yyval.type) = TypeNode::Tuple(context, (yyvsp[-2].type), (yyvsp[0].type));
    }
#line 4467 "src/parser/grammar.tab.cpp"
    break;

  case 238: /* union_field: postfix_type  */
#line 1138 "src/parser/grammar.y"
                 {
        (yyval.type) = (yyvsp[0].type);
    }
#line 4475 "src/parser/grammar.tab.cpp"
    break;

  case 239: /* union_field: IDENTIFIER COLON postfix_type  */
#line 1141 "src/parser/grammar.y"
                                    {
        (yyval.type) = TypeNode::NamedField(context, take_text((yyvsp[-2].Id)), (yyvsp[0].type));
    }
#line 4483 "src/parser/grammar.tab.cpp"
    break;

  case 240: /* constructor_opt: %empty  */
#line 1147 "src/parser/grammar.y"
           {
        (yyval.parameters) = nullptr;
    }
#line 4491 "src/parser/grammar.tab.cpp"
    break;

  case 241: /* constructor_opt: constructor_parameters  */
#line 1150 "src/parser/grammar.y"
                             {
        (yyval.parameters) = (yyvsp[0].parameters);
    }
#line 4499 "src/parser/grammar.tab.cpp"
    break;

  case 242: /* constructor_parameters: LPAREN RPAREN  */
#line 1156 "src/parser/grammar.y"
                  {
        (yyval.parameters) = create_semantic_list<parameter_list>(context);
    }
#line 4507 "src/parser/grammar.tab.cpp"
    break;

  case 243: /* constructor_parameters: LPAREN constructor_fields RPAREN  */
#line 1159 "src/parser/grammar.y"
                                       {
        (yyval.parameters) = (yyvsp[-1].parameters);
    }
#line 4515 "src/parser/grammar.tab.cpp"
    break;

  case 244: /* constructor_fields: constructor_field  */
#line 1165 "src/parser/grammar.y"
                      {
        (yyval.parameters) = create_semantic_list<parameter_list>(context, {(yyvsp[0].parameter)});
    }
#line 4523 "src/parser/grammar.tab.cpp"
    break;

  case 245: /* constructor_fields: constructor_fields COMMA constructor_field  */
#line 1168 "src/parser/grammar.y"
                                                 {
        (yyvsp[-2].parameters)->push_back((yyvsp[0].parameter));
        (yyval.parameters) = (yyvsp[-2].parameters);
    }
#line 4532 "src/parser/grammar.tab.cpp"
    break;

  case 246: /* constructor_field: IDENTIFIER result_type_opt  */
#line 1175 "src/parser/grammar.y"
                               {
        (yyval.parameter) = Parameter::Name(context, take_text((yyvsp[-1].Id)), (yyvsp[0].type));
    }
#line 4540 "src/parser/grammar.tab.cpp"
    break;

  case 247: /* self_opt: %empty  */
#line 1181 "src/parser/grammar.y"
           {
        (yyval.text) = nullptr;
    }
#line 4548 "src/parser/grammar.tab.cpp"
    break;

  case 248: /* self_opt: KW_AS IDENTIFIER  */
#line 1184 "src/parser/grammar.y"
                       {
        (yyval.text) = (yyvsp[0].Id);
    }
#line 4556 "src/parser/grammar.tab.cpp"
    break;

  case 249: /* class_members_opt: %empty  */
#line 1190 "src/parser/grammar.y"
           {
        (yyval.members) = create_semantic_list<member_list>(context);
    }
#line 4564 "src/parser/grammar.tab.cpp"
    break;

  case 250: /* class_members_opt: class_members  */
#line 1193 "src/parser/grammar.y"
                    {
        (yyval.members) = (yyvsp[0].members);
    }
#line 4572 "src/parser/grammar.tab.cpp"
    break;

  case 251: /* class_members: class_member  */
#line 1199 "src/parser/grammar.y"
                 {
        (yyval.members) = create_semantic_list<member_list>(context, {(yyvsp[0].member)});
    }
#line 4580 "src/parser/grammar.tab.cpp"
    break;

  case 252: /* class_members: class_members "$sep" class_member  */
#line 1202 "src/parser/grammar.y"
                                           {
        (yyvsp[-2].members)->push_back((yyvsp[0].member));
        (yyval.members) = (yyvsp[-2].members);
    }
#line 4589 "src/parser/grammar.tab.cpp"
    break;

  case 253: /* class_member: binding_group  */
#line 1209 "src/parser/grammar.y"
                  {
        (yyval.member) = Member::Bindings(context, (yyvsp[0].binding_group));
    }
#line 4597 "src/parser/grammar.tab.cpp"
    break;

  case 254: /* class_member: KW_STATIC binding_group  */
#line 1212 "src/parser/grammar.y"
                              {
        (yyvsp[0].binding_group)->flags |= Static;
        (yyval.member) = Member::Bindings(context, (yyvsp[0].binding_group));
    }
#line 4606 "src/parser/grammar.tab.cpp"
    break;

  case 255: /* class_member: member_definition  */
#line 1216 "src/parser/grammar.y"
                        {
        (yyval.member) = (yyvsp[0].member);
    }
#line 4614 "src/parser/grammar.tab.cpp"
    break;

  case 256: /* class_member: KW_DO body  */
#line 1219 "src/parser/grammar.y"
                 {
        (yyval.member) = Member::Do(context, (yyvsp[0].expr));
    }
#line 4622 "src/parser/grammar.tab.cpp"
    break;

  case 257: /* class_member: KW_INHERIT application_expr  */
#line 1222 "src/parser/grammar.y"
                                  {
        (yyval.member) = Member::Inherit(context, (yyvsp[0].expr));
    }
#line 4630 "src/parser/grammar.tab.cpp"
    break;

  case 258: /* class_member: KW_INTERFACE type_expr  */
#line 1225 "src/parser/grammar.y"
                             {
        (yyval.member) = Member::Interface(context, (yyvsp[0].type));
    }
#line 4638 "src/parser/grammar.tab.cpp"
    break;

  case 259: /* class_member: KW_INTERFACE type_expr KW_WITH "$begin" class_members "$end"  */
#line 1228 "src/parser/grammar.y"
                                                                         {
        (yyval.member) = Member::Interface(context, (yyvsp[-4].type), (yyvsp[-1].members));
    }
#line 4646 "src/parser/grammar.tab.cpp"
    break;

  case 260: /* class_member: KW_NEW access_opt constructor_parameters OP_EQUAL_OR_EQUALS_SIGN constructor_body  */
#line 1231 "src/parser/grammar.y"
                                                                                        {
        (yyval.member) = Member::Constructor(context, *(yyvsp[-2].parameters), (yyvsp[0].expr), (yyvsp[-3].flags));
    }
#line 4654 "src/parser/grammar.tab.cpp"
    break;

  case 261: /* class_member: KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER COLON type_expr signature_accessors_opt  */
#line 1234 "src/parser/grammar.y"
                                                                                          {
        (yyval.member) = Member::Abstract(context, take_text((yyvsp[-3].Id)), (yyvsp[-1].type), (yyvsp[0].names), (yyvsp[-4].flags));
    }
#line 4662 "src/parser/grammar.tab.cpp"
    break;

  case 262: /* class_member: KW_VAL binding_modifiers IDENTIFIER COLON type_expr  */
#line 1237 "src/parser/grammar.y"
                                                          {
        (yyval.member) = Member::Field(context, take_text((yyvsp[-2].Id)), (yyvsp[0].type), (yyvsp[-3].flags));
    }
#line 4670 "src/parser/grammar.tab.cpp"
    break;

  case 263: /* constructor_body: body  */
#line 1243 "src/parser/grammar.y"
         {
        (yyval.expr) = (yyvsp[0].expr);
    }
#line 4678 "src/parser/grammar.tab.cpp"
    break;

  case 264: /* constructor_body: body KW_THEN body  */
#line 1246 "src/parser/grammar.y"
                        {
        (yyval.expr) = Expression::SequencePair(context, (yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 4686 "src/parser/grammar.tab.cpp"
    break;

  case 265: /* signature_accessors_opt: %empty  */
#line 1252 "src/parser/grammar.y"
           {
        (yyval.names) = nullptr;
    }
#line 4694 "src/parser/grammar.tab.cpp"
    break;

  case 266: /* signature_accessors_opt: KW_WITH signature_accessors  */
#line 1255 "src/parser/grammar.y"
                                  {
        (yyval.names) = (yyvsp[0].names);
    }
#line 4702 "src/parser/grammar.tab.cpp"
    break;

  case 267: /* signature_accessors: accessor_name  */
#line 1261 "src/parser/grammar.y"
                  {
        (yyval.names) = create_semantic_list<std::vector<std::string>>(context, {take_text((yyvsp[0].text))});
    }
#line 4710 "src/parser/grammar.tab.cpp"
    break;

  case 268: /* signature_accessors: signature_accessors COMMA accessor_name  */
#line 1264 "src/parser/grammar.y"
                                              {
        (yyvsp[-2].names)->push_back(take_text((yyvsp[0].text)));
        (yyval.names) = (yyvsp[-2].names);
    }
#line 4719 "src/parser/grammar.tab.cpp"
    break;

  case 269: /* member_modifier: KW_MEMBER access_opt  */
#line 1271 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 4727 "src/parser/grammar.tab.cpp"
    break;

  case 270: /* member_modifier: KW_OVERRIDE access_opt  */
#line 1274 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 4735 "src/parser/grammar.tab.cpp"
    break;

  case 271: /* member_modifier: KW_DEFAULT access_opt  */
#line 1277 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 4743 "src/parser/grammar.tab.cpp"
    break;

  case 272: /* member_modifier: KW_STATIC KW_MEMBER access_opt  */
#line 1280 "src/parser/grammar.y"
                                     {
        (yyval.flags) = (yyvsp[0].flags) | Static;
    }
#line 4751 "src/parser/grammar.tab.cpp"
    break;

  case 273: /* member_name: qualified_name  */
#line 1286 "src/parser/grammar.y"
                   {
        (yyval.text) = (yyvsp[0].text);
    }
#line 4759 "src/parser/grammar.tab.cpp"
    break;

  case 274: /* member_name: WILDCARD DOT IDENTIFIER  */
#line 1289 "src/parser/grammar.y"
                              {
        (yyval.text) = (yyvsp[0].Id);
        (yyval.text)->insert(0, "_.");
    }
#line 4768 "src/parser/grammar.tab.cpp"
    break;

  case 275: /* member_definition: member_modifier member_name parameters_opt result_type_opt member_body  */
#line 1296 "src/parser/grammar.y"
                                                                           {
        (yyval.member) = Member::Method(context, take_text((yyvsp[-3].text)), *(yyvsp[-2].parameters), (yyvsp[-1].type), (yyvsp[0].member_body), (yyvsp[-4].flags));
    }
#line 4776 "src/parser/grammar.tab.cpp"
    break;

  case 276: /* member_body: OP_EQUAL_OR_EQUALS_SIGN body  */
#line 1302 "src/parser/grammar.y"
                                 {
        (yyval.member_body) = member_body{(yyvsp[0].expr), nullptr};
    }
#line 4784 "src/parser/grammar.tab.cpp"
    break;

  case 277: /* member_body: KW_WITH accessor_list "$end"  */
#line 1305 "src/parser/grammar.y"
                                      {
        (yyval.member_body) = member_body{nullptr, (yyvsp[-1].members)};
    }
#line 4792 "src/parser/grammar.tab.cpp"
    break;

  case 278: /* accessor_list: accessor  */
#line 1311 "src/parser/grammar.y"
             {
        (yyval.members) = create_semantic_list<member_list>(context, {(yyvsp[0].member)});
    }
#line 4800 "src/parser/grammar.tab.cpp"
    break;

  case 279: /* accessor_list: accessor_list KW_AND accessor  */
#line 1314 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].members)->push_back((yyvsp[0].member));
        (yyval.members) = (yyvsp[-2].members);
    }
#line 4809 "src/parser/grammar.tab.cpp"
    break;

  case 280: /* accessor: accessor_name parameters result_type_opt OP_EQUAL_OR_EQUALS_SIGN body  */
#line 1321 "src/parser/grammar.y"
                                                                          {
        (yyval.member) = Member::Method(context, take_text((yyvsp[-4].text)), *(yyvsp[-3].parameters), (yyvsp[-2].type), member_body{(yyvsp[0].expr), nullptr});
    }
#line 4817 "src/parser/grammar.tab.cpp"
    break;

  case 281: /* accessor_name: IDENTIFIER  */
#line 1327 "src/parser/grammar.y"
               {
        if (*(yyvsp[0].Id) != "get" && *(yyvsp[0].Id) != "set") {
            delete (yyvsp[0].Id);
            yyerror("Property accessor must be named 'get' or 'set'");
            YYERROR;
        }
        (yyval.text) = (yyvsp[0].Id);
    }
#line 4830 "src/parser/grammar.tab.cpp"
    break;

  case 282: /* extern_declaration: KW_EXTERN access_opt extern_type IDENTIFIER LPAREN extern_parameters_opt RPAREN  */
#line 1342 "src/parser/grammar.y"
                                                                                    {
        (yyval.declaration) = Declaration::Extern(context, take_text((yyvsp[-3].Id)), (yyvsp[-4].type), *(yyvsp[-1].parameters), (yyvsp[-5].flags));
    }
#line 4838 "src/parser/grammar.tab.cpp"
    break;

  case 283: /* extern_type: atomic_type  */
#line 1348 "src/parser/grammar.y"
                {
        (yyval.type) = (yyvsp[0].type);
    }
#line 4846 "src/parser/grammar.tab.cpp"
    break;

  case 284: /* extern_type: extern_type LBRACKET RBRACKET  */
#line 1351 "src/parser/grammar.y"
                                    {
        (yyval.type) = TypeNode::Array(context, (yyvsp[-2].type));
    }
#line 4854 "src/parser/grammar.tab.cpp"
    break;

  case 285: /* extern_parameters_opt: %empty  */
#line 1357 "src/parser/grammar.y"
           {
        (yyval.parameters) = create_semantic_list<parameter_list>(context);
    }
#line 4862 "src/parser/grammar.tab.cpp"
    break;

  case 286: /* extern_parameters_opt: extern_parameters  */
#line 1360 "src/parser/grammar.y"
                        {
        (yyval.parameters) = (yyvsp[0].parameters);
    }
#line 4870 "src/parser/grammar.tab.cpp"
    break;

  case 287: /* extern_parameters: extern_parameter  */
#line 1366 "src/parser/grammar.y"
                     {
        (yyval.parameters) = create_semantic_list<parameter_list>(context, {(yyvsp[0].parameter)});
    }
#line 4878 "src/parser/grammar.tab.cpp"
    break;

  case 288: /* extern_parameters: extern_parameters COMMA extern_parameter  */
#line 1369 "src/parser/grammar.y"
                                               {
        (yyvsp[-2].parameters)->push_back((yyvsp[0].parameter));
        (yyval.parameters) = (yyvsp[-2].parameters);
    }
#line 4887 "src/parser/grammar.tab.cpp"
    break;

  case 289: /* extern_parameter: extern_type IDENTIFIER  */
#line 1376 "src/parser/grammar.y"
                           {
        (yyval.parameter) = Parameter::Name(context, take_text((yyvsp[0].Id)), (yyvsp[-1].type));
    }
#line 4895 "src/parser/grammar.tab.cpp"
    break;


#line 4899 "src/parser/grammar.tab.cpp"

        default: break;
      }
    if (yychar_backup != yychar)
      YY_LAC_DISCARD ("yychar change");
  }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yyesa, &yyes, &yyes_capacity, yytoken, &yylloc};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        if (yychar != YYEMPTY)
          YY_LAC_ESTABLISH;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  /* If the stack popping above didn't lose the initial context for the
     current lookahead token, the shift below will for sure.  */
  YY_LAC_DISCARD ("error recovery");

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yyes != yyesa)
    YYSTACK_FREE (yyes);
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 1381 "src/parser/grammar.y"


void yyerror(const char* message)
{
    hasSyntaxErrors = true;
    context.result.success = false;
    program = nullptr;
    context.result.root = nullptr;
    if (std::string(message).find(" at line ") != std::string::npos)
        fprintf(stderr, "SyntaxError: %s\n", message);
    else
        fprintf(stderr, "SyntaxError: %s at line %d, column %d\n", message, yylloc.first_line, yylloc.first_column);
    context.result.diagnostics.push_back({message, yylloc.first_line});
}
