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
  YYSYMBOL_KW_BASE = 5,                    /* KW_BASE  */
  YYSYMBOL_KW_DEFAULT = 6,                 /* KW_DEFAULT  */
  YYSYMBOL_KW_DO = 7,                      /* KW_DO  */
  YYSYMBOL_KW_DOWNTO = 8,                  /* KW_DOWNTO  */
  YYSYMBOL_KW_ELIF = 9,                    /* KW_ELIF  */
  YYSYMBOL_KW_ELSE = 10,                   /* KW_ELSE  */
  YYSYMBOL_KW_EXCEPTION = 11,              /* KW_EXCEPTION  */
  YYSYMBOL_KW_FINALLY = 12,                /* KW_FINALLY  */
  YYSYMBOL_KW_FOR = 13,                    /* KW_FOR  */
  YYSYMBOL_KW_FUN = 14,                    /* KW_FUN  */
  YYSYMBOL_KW_FUNCTION = 15,               /* KW_FUNCTION  */
  YYSYMBOL_KW_IF = 16,                     /* KW_IF  */
  YYSYMBOL_KW_IN = 17,                     /* KW_IN  */
  YYSYMBOL_KW_INHERIT = 18,                /* KW_INHERIT  */
  YYSYMBOL_KW_LET = 19,                    /* KW_LET  */
  YYSYMBOL_KW_MATCH = 20,                  /* KW_MATCH  */
  YYSYMBOL_KW_MEMBER = 21,                 /* KW_MEMBER  */
  YYSYMBOL_KW_MUTABLE = 22,                /* KW_MUTABLE  */
  YYSYMBOL_KW_NEW = 23,                    /* KW_NEW  */
  YYSYMBOL_KW_OVERRIDE = 24,               /* KW_OVERRIDE  */
  YYSYMBOL_KW_PRIVATE = 25,                /* KW_PRIVATE  */
  YYSYMBOL_KW_PUBLIC = 26,                 /* KW_PUBLIC  */
  YYSYMBOL_KW_REC = 27,                    /* KW_REC  */
  YYSYMBOL_KW_THEN = 28,                   /* KW_THEN  */
  YYSYMBOL_KW_TO = 29,                     /* KW_TO  */
  YYSYMBOL_KW_TRY = 30,                    /* KW_TRY  */
  YYSYMBOL_KW_TYPE = 31,                   /* KW_TYPE  */
  YYSYMBOL_KW_USE = 32,                    /* KW_USE  */
  YYSYMBOL_KW_WHEN = 33,                   /* KW_WHEN  */
  YYSYMBOL_KW_WHILE = 34,                  /* KW_WHILE  */
  YYSYMBOL_KW_WITH = 35,                   /* KW_WITH  */
  YYSYMBOL_BOOL_TRUE = 36,                 /* BOOL_TRUE  */
  YYSYMBOL_BOOL_FALSE = 37,                /* BOOL_FALSE  */
  YYSYMBOL_NEWLINE = 38,                   /* NEWLINE  */
  YYSYMBOL_WILDCARD = 39,                  /* "_"  */
  YYSYMBOL_INT_LITERAL = 40,               /* INT_LITERAL  */
  YYSYMBOL_FLOAT64_LITERAL = 41,           /* FLOAT64_LITERAL  */
  YYSYMBOL_IDENTIFIER = 42,                /* IDENTIFIER  */
  YYSYMBOL_STRING_LITERAL = 43,            /* STRING_LITERAL  */
  YYSYMBOL_CHAR_LITERAL = 44,              /* CHAR_LITERAL  */
  YYSYMBOL_RESERVED_WORD = 45,             /* RESERVED_WORD  */
  YYSYMBOL_OP_PLUS = 46,                   /* "+"  */
  YYSYMBOL_OP_MINUS = 47,                  /* "-"  */
  YYSYMBOL_OP_MUL = 48,                    /* "*"  */
  YYSYMBOL_OP_DIV = 49,                    /* "/"  */
  YYSYMBOL_OP_MOD = 50,                    /* "%"  */
  YYSYMBOL_OP_EQUAL_OR_EQUALS_SIGN = 51,   /* "="  */
  YYSYMBOL_OP_NOT_EQUAL = 52,              /* "<>"  */
  YYSYMBOL_OP_LT = 53,                     /* "<"  */
  YYSYMBOL_OP_LE = 54,                     /* "<="  */
  YYSYMBOL_OP_GT = 55,                     /* ">"  */
  YYSYMBOL_OP_GE = 56,                     /* ">="  */
  YYSYMBOL_OP_ASSIGN = 57,                 /* "<-"  */
  YYSYMBOL_OP_BOOL_AND = 58,               /* "&&"  */
  YYSYMBOL_OP_BOOL_OR = 59,                /* "||"  */
  YYSYMBOL_ARG_PLUS = 60,                  /* ARG_PLUS  */
  YYSYMBOL_ARG_MINUS = 61,                 /* ARG_MINUS  */
  YYSYMBOL_ARROW = 62,                     /* "->"  */
  YYSYMBOL_DOT = 63,                       /* "."  */
  YYSYMBOL_RANGE = 64,                     /* ".."  */
  YYSYMBOL_COLON = 65,                     /* ":"  */
  YYSYMBOL_LPAREN = 66,                    /* "("  */
  YYSYMBOL_RPAREN = 67,                    /* ")"  */
  YYSYMBOL_LBRACKET = 68,                  /* "["  */
  YYSYMBOL_RBRACKET = 69,                  /* "]"  */
  YYSYMBOL_ARRAY_START = 70,               /* "[|"  */
  YYSYMBOL_ARRAY_END = 71,                 /* "|]"  */
  YYSYMBOL_COMMA = 72,                     /* ","  */
  YYSYMBOL_SEMICOLON = 73,                 /* ";"  */
  YYSYMBOL_BAR = 74,                       /* "|"  */
  YYSYMBOL_OBLOCKBEGIN = 75,               /* "$begin"  */
  YYSYMBOL_OBLOCKEND = 76,                 /* "$end"  */
  YYSYMBOL_OBLOCKSEP = 77,                 /* "$sep"  */
  YYSYMBOL_ODECLEND = 78,                  /* "$in"  */
  YYSYMBOL_ODONE = 79,                     /* "$done"  */
  YYSYMBOL_HIGH_PRECEDENCE_APP = 80,       /* "$app"  */
  YYSYMBOL_UNARY = 81,                     /* UNARY  */
  YYSYMBOL_YYACCEPT = 82,                  /* $accept  */
  YYSYMBOL_program = 83,                   /* program  */
  YYSYMBOL_declarations = 84,              /* declarations  */
  YYSYMBOL_declaration_items = 85,         /* declaration_items  */
  YYSYMBOL_declaration = 86,               /* declaration  */
  YYSYMBOL_qualified_name = 87,            /* qualified_name  */
  YYSYMBOL_access_opt = 88,                /* access_opt  */
  YYSYMBOL_binding_group = 89,             /* binding_group  */
  YYSYMBOL_rec_opt = 90,                   /* rec_opt  */
  YYSYMBOL_bindings = 91,                  /* bindings  */
  YYSYMBOL_binding = 92,                   /* binding  */
  YYSYMBOL_resource_binding = 93,          /* resource_binding  */
  YYSYMBOL_binding_modifiers = 94,         /* binding_modifiers  */
  YYSYMBOL_parameters_opt = 95,            /* parameters_opt  */
  YYSYMBOL_parameters = 96,                /* parameters  */
  YYSYMBOL_parameter = 97,                 /* parameter  */
  YYSYMBOL_parameter_fields = 98,          /* parameter_fields  */
  YYSYMBOL_parameter_field = 99,           /* parameter_field  */
  YYSYMBOL_result_type_opt = 100,          /* result_type_opt  */
  YYSYMBOL_expr = 101,                     /* expr  */
  YYSYMBOL_application_expr = 102,         /* application_expr  */
  YYSYMBOL_signed_argument = 103,          /* signed_argument  */
  YYSYMBOL_postfix_expr = 104,             /* postfix_expr  */
  YYSYMBOL_atom_expr = 105,                /* atom_expr  */
  YYSYMBOL_literal = 106,                  /* literal  */
  YYSYMBOL_numeric_literal = 107,          /* numeric_literal  */
  YYSYMBOL_else_opt = 108,                 /* else_opt  */
  YYSYMBOL_match_cases = 109,              /* match_cases  */
  YYSYMBOL_match_case = 110,               /* match_case  */
  YYSYMBOL_guard_opt = 111,                /* guard_opt  */
  YYSYMBOL_direction = 112,                /* direction  */
  YYSYMBOL_for_source = 113,               /* for_source  */
  YYSYMBOL_for_pattern = 114,              /* for_pattern  */
  YYSYMBOL_body = 115,                     /* body  */
  YYSYMBOL_body_item = 116,                /* body_item  */
  YYSYMBOL_sequence_expr = 117,            /* sequence_expr  */
  YYSYMBOL_sequence_end = 118,             /* sequence_end  */
  YYSYMBOL_local_binding_expr = 119,       /* local_binding_expr  */
  YYSYMBOL_local_declaration = 120,        /* local_declaration  */
  YYSYMBOL_sequence_prefix = 121,          /* sequence_prefix  */
  YYSYMBOL_sequence_item = 122,            /* sequence_item  */
  YYSYMBOL_item_separator = 123,           /* item_separator  */
  YYSYMBOL_elements = 124,                 /* elements  */
  YYSYMBOL_elements_opt = 125,             /* elements_opt  */
  YYSYMBOL_constructor_call_open = 126,    /* constructor_call_open  */
  YYSYMBOL_call_argument = 127,            /* call_argument  */
  YYSYMBOL_pattern = 128,                  /* pattern  */
  YYSYMBOL_atomic_pattern = 129,           /* atomic_pattern  */
  YYSYMBOL_type_expr = 130,                /* type_expr  */
  YYSYMBOL_tuple_type = 131,               /* tuple_type  */
  YYSYMBOL_postfix_type = 132,             /* postfix_type  */
  YYSYMBOL_atomic_type = 133,              /* atomic_type  */
  YYSYMBOL_type_declaration = 134,         /* type_declaration  */
  YYSYMBOL_enum_cases = 135,               /* enum_cases  */
  YYSYMBOL_enum_case = 136,                /* enum_case  */
  YYSYMBOL_constructor_parameters = 137,   /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 138,       /* constructor_fields  */
  YYSYMBOL_constructor_field = 139,        /* constructor_field  */
  YYSYMBOL_class_members = 140,            /* class_members  */
  YYSYMBOL_inheritance = 141,              /* inheritance  */
  YYSYMBOL_class_member = 142,             /* class_member  */
  YYSYMBOL_abstract_member_opt = 143,      /* abstract_member_opt  */
  YYSYMBOL_constructor_body = 144,         /* constructor_body  */
  YYSYMBOL_member_modifier = 145,          /* member_modifier  */
  YYSYMBOL_member_name = 146,              /* member_name  */
  YYSYMBOL_member_definition = 147         /* member_definition  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;



/* Unqualified %code blocks.  */
#line 21 "src/parser/grammar.y"

    #include "../lexer/lexer.hpp"

    void yyerror(const char* message);
    void reportSyntaxError(const char* message, const YYLTYPE& location);
    bool validateBindingGroup(const BindingList& bindings, unsigned flags, const YYLTYPE& opening);
    bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location);
    bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits);
    bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits);
    bool validateIntegerLiterals();
    std::string takeText(std::string* text);
    IntLiteral takeInteger(IntLiteral* integer, const YYLTYPE& location);
    FloatLiteral takeFloat(FloatLiteral* floating);
    void deleteSequence(SequenceList* sequence);

#line 267 "src/parser/grammar.tab.cpp"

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
#define YYFINAL  85
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   914

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  82
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  66
/* YYNRULES -- Number of rules.  */
#define YYNRULES  187
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  358

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   336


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
      75,    76,    77,    78,    79,    80,    81
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   169,   169,   185,   188,   192,   195,   199,   207,   210,
     211,   214,   217,   220,   226,   227,   235,   238,   241,   247,
     257,   260,   266,   269,   276,   282,   288,   289,   295,   298,
     302,   305,   312,   315,   318,   321,   328,   331,   337,   340,
     343,   349,   352,   362,   363,   366,   374,   382,   385,   388,
     391,   394,   397,   400,   403,   406,   409,   412,   415,   418,
     421,   424,   430,   431,   434,   440,   443,   449,   450,   453,
     456,   459,   471,   474,   475,   478,   482,   485,   488,   494,
     495,   498,   501,   504,   510,   513,   521,   524,   527,   533,
     536,   543,   549,   552,   558,   561,   567,   568,   574,   577,
     587,   590,   597,   598,   601,   604,   607,   610,   613,   616,
     619,   622,   625,   631,   632,   638,   639,   643,   649,   650,
     654,   657,   664,   667,   673,   674,   678,   681,   688,   691,
     692,   696,   697,   701,   704,   708,   716,   717,   723,   726,
     729,   732,   736,   739,   742,   746,   755,   756,   762,   763,
     769,   770,   776,   779,   782,   791,   794,   797,   803,   806,
     809,   816,   819,   824,   830,   833,   839,   842,   849,   855,
     858,   861,   868,   874,   877,   878,   881,   884,   890,   891,
     895,   896,   902,   905,   908,   914,   915,   922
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
  "KW_BASE", "KW_DEFAULT", "KW_DO", "KW_DOWNTO", "KW_ELIF", "KW_ELSE",
  "KW_EXCEPTION", "KW_FINALLY", "KW_FOR", "KW_FUN", "KW_FUNCTION", "KW_IF",
  "KW_IN", "KW_INHERIT", "KW_LET", "KW_MATCH", "KW_MEMBER", "KW_MUTABLE",
  "KW_NEW", "KW_OVERRIDE", "KW_PRIVATE", "KW_PUBLIC", "KW_REC", "KW_THEN",
  "KW_TO", "KW_TRY", "KW_TYPE", "KW_USE", "KW_WHEN", "KW_WHILE", "KW_WITH",
  "BOOL_TRUE", "BOOL_FALSE", "NEWLINE", "_", "INT_LITERAL",
  "FLOAT64_LITERAL", "IDENTIFIER", "STRING_LITERAL", "CHAR_LITERAL",
  "RESERVED_WORD", "+", "-", "*", "/", "%", "=", "<>", "<", "<=", ">",
  ">=", "<-", "&&", "||", "ARG_PLUS", "ARG_MINUS", "->", ".", "..", ":",
  "(", ")", "[", "]", "[|", "|]", ",", ";", "|", "$begin", "$end", "$sep",
  "$in", "$done", "$app", "UNARY", "$accept", "program", "declarations",
  "declaration_items", "declaration", "qualified_name", "access_opt",
  "binding_group", "rec_opt", "bindings", "binding", "resource_binding",
  "binding_modifiers", "parameters_opt", "parameters", "parameter",
  "parameter_fields", "parameter_field", "result_type_opt", "expr",
  "application_expr", "signed_argument", "postfix_expr", "atom_expr",
  "literal", "numeric_literal", "else_opt", "match_cases", "match_case",
  "guard_opt", "direction", "for_source", "for_pattern", "body",
  "body_item", "sequence_expr", "sequence_end", "local_binding_expr",
  "local_declaration", "sequence_prefix", "sequence_item",
  "item_separator", "elements", "elements_opt", "constructor_call_open",
  "call_argument", "pattern", "atomic_pattern", "type_expr", "tuple_type",
  "postfix_type", "atomic_type", "type_declaration", "enum_cases",
  "enum_case", "constructor_parameters", "constructor_fields",
  "constructor_field", "class_members", "inheritance", "class_member",
  "abstract_member_opt", "constructor_body", "member_modifier",
  "member_name", "member_definition", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-236)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-131)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     405,     5,   -33,    31,    -7,   -12,    45,   268,    71,   268,
      63,   -33,    67,    87,   268,  -236,  -236,  -236,  -236,  -236,
    -236,  -236,   268,   268,   449,   538,   155,  -236,    85,  -236,
     149,   175,   816,   578,   -37,  -236,  -236,  -236,  -236,  -236,
     177,  -236,   156,   361,  -236,  -236,  -236,   150,   186,  -236,
    -236,   -19,   -17,  -236,   676,    37,  -236,   649,  -236,    77,
     132,  -236,   -30,    25,  -236,  -236,   165,   145,   213,  -236,
    -236,  -236,  -236,  -236,   708,    27,   154,  -236,  -236,    -1,
     494,  -236,  -236,    41,   146,  -236,   317,   268,   268,   268,
     268,   268,   268,   268,   268,   268,   268,   268,   172,   268,
     268,   268,   618,   618,  -236,   -37,   -21,   159,   -33,  -236,
     161,   163,   268,   268,  -236,   176,  -236,   -28,  -236,   -33,
    -236,  -236,   118,   118,   590,   180,  -236,   -16,  -236,  -236,
    -236,   -33,    67,  -236,   236,  -236,   202,    45,   203,  -236,
     182,   494,   -33,    45,    12,    -8,   195,   -33,    -8,  -236,
    -236,  -236,  -236,  -236,  -236,  -236,   179,   538,  -236,   174,
    -236,    32,    32,  -236,  -236,  -236,   122,   122,   122,   122,
     122,   122,   816,  -236,   858,   845,   831,   -37,   -37,  -236,
     268,   494,  -236,  -236,  -236,   617,   735,   245,    -8,  -236,
      95,  -236,  -236,  -236,   188,  -236,     0,   268,   676,   192,
     187,  -236,    77,   -12,    99,  -236,  -236,   762,  -236,   190,
     198,   100,   -23,   -14,   204,  -236,    -8,   180,  -236,    17,
     206,  -236,   -33,   199,   191,  -236,   405,   789,   215,  -236,
    -236,   268,   268,   -33,  -236,  -236,    -8,  -236,   816,  -236,
     -33,   268,   -33,  -236,  -236,   145,   -12,  -236,    -8,  -236,
    -236,   207,   238,   248,   103,   218,  -236,   145,  -236,    19,
    -236,   212,   227,    -8,    -8,   228,  -236,  -236,  -236,  -236,
    -236,  -236,   540,   816,   221,   234,  -236,   681,  -236,   251,
    -236,  -236,    24,  -236,   286,    67,   -33,    63,    67,    67,
      67,  -236,   129,  -236,  -236,    96,  -236,   248,  -236,  -236,
     271,   103,  -236,   206,  -236,  -236,   -33,  -236,  -236,   -33,
     -33,  -236,   276,   277,  -236,    67,  -236,  -236,   -30,  -236,
     253,  -236,  -236,   109,   257,   180,   -12,  -236,  -236,   147,
     242,   187,  -236,  -236,  -236,   281,   494,   275,  -236,   285,
     145,  -236,  -236,  -236,   264,   272,   -33,  -236,   290,    -8,
    -236,   315,  -236,   -33,  -236,   -33,  -236,  -236
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     0,     0,     0,     0,     0,     0,    20,     0,
       0,     0,    16,     0,     0,    82,    83,    84,    85,    72,
      80,    81,     0,     0,     0,   128,     0,     2,     4,     5,
       8,     9,   102,    43,    62,    67,    73,    79,    12,    13,
       0,    10,     0,     0,   103,    11,    99,    98,     0,    33,
      32,     0,     0,    30,     0,     0,    89,     0,    21,    16,
       0,    14,     0,     0,    17,    18,     0,    41,     0,    61,
      60,    74,   118,   119,   102,   115,     0,   113,   116,     0,
       0,   120,   126,   129,     0,     1,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    64,    63,     0,     0,     0,    68,
       0,     0,     0,     0,    40,    38,    34,     0,    36,     0,
      31,   139,     0,     0,     0,   138,   140,    92,   136,   107,
      90,     0,    16,    26,    19,    22,     0,     0,     0,   131,
       0,   133,     0,     0,     0,     0,     0,     0,     0,   124,
     125,   122,    75,   123,   114,   121,   124,     0,    77,     0,
       6,    55,    56,    57,    58,    59,    49,    50,    51,    52,
      53,    54,    45,    46,    48,    47,    44,    66,    65,    70,
       0,   133,   117,   101,   100,     0,    96,     0,     0,    35,
       0,   105,   142,   141,    14,   143,     0,     0,     0,     0,
      86,    27,    16,    28,     0,    15,   132,   102,   134,     0,
       0,     0,     0,     0,     0,   153,     0,   152,    42,   146,
     148,   150,     0,     0,     0,   127,     0,     0,     0,    95,
      94,     0,     0,     0,    39,    37,     0,   144,    93,   137,
       0,     0,     0,   104,    23,    41,    29,   106,     0,    78,
     112,     0,     0,     0,     0,   157,   158,    41,   164,     0,
     166,     0,     0,     0,     0,     0,    25,   108,    76,     7,
      71,    69,     0,    97,     0,     0,    91,     0,    87,     0,
     135,   111,     0,   159,   178,    16,     0,     0,    16,    16,
      16,   173,     0,   170,   169,     0,   174,     0,   168,   165,
       0,     0,   154,   149,   147,   151,     0,   110,   145,     0,
       0,   161,     0,     0,   179,    16,   184,   175,     0,   182,
       0,   183,   156,     0,     0,   185,    28,   160,   167,     0,
       0,    86,    24,   163,   162,     0,   133,     0,   171,     0,
      41,   155,   109,    88,     0,     0,     0,   186,     0,     0,
     172,   180,   176,     0,   177,     0,   187,   181
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -236,  -236,  -236,  -236,   -72,     1,    -9,     2,  -236,  -236,
     143,     8,  -236,    20,   345,   -46,  -236,   162,  -233,    52,
    -236,  -236,   -18,  -236,   -41,   104,    34,   -97,   -48,  -236,
    -236,  -236,  -236,   -11,     4,    14,   287,     9,    10,  -236,
     289,   273,  -236,  -236,    53,  -176,   231,   181,  -147,  -236,
     107,  -236,  -236,  -236,  -235,    58,  -236,    72,    81,  -236,
      50,  -236,  -236,  -236,  -236,  -236
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    26,    27,    28,    29,   217,   133,    72,    59,   134,
     135,    73,   136,   245,   246,    53,   117,   118,   146,    32,
      33,   104,    34,    35,    36,    37,   243,    55,    56,   199,
     231,   187,    48,    44,    75,   208,    77,    78,    79,    80,
      81,   151,    83,    84,   141,   209,   127,   128,   218,   219,
     220,   221,    41,   255,   256,   214,   259,   260,   292,   293,
     294,   315,   352,   295,   326,   296
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      63,   224,    30,    66,    38,   228,   120,   130,    31,    39,
      40,    62,   279,   126,   160,   105,   108,   197,   283,   252,
     114,   179,    49,   115,   298,    50,   106,    49,   257,    82,
      50,   215,    46,   138,    61,    47,   139,   142,    76,   189,
     204,   234,    43,   107,   190,   119,   211,   180,   116,    51,
     140,   253,   254,   258,    51,   125,   198,   111,   216,    57,
     143,    60,   327,   212,   311,   263,    68,   237,    42,   262,
     312,   313,   198,    45,    69,    70,    74,   153,   213,   264,
      89,    90,    91,   126,   177,   178,   299,   173,    30,   275,
      38,   300,    64,    65,    31,    39,    40,   182,    58,   132,
     149,   280,    64,    65,   150,    61,   284,   348,   191,   285,
     286,    54,   284,   129,   156,   285,   286,   304,   150,    54,
     200,   287,     8,   201,   288,   125,   289,   290,     8,    67,
     288,   210,   289,   290,   114,   324,   223,   115,    61,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   171,
     172,   174,   175,   176,   269,    85,   130,   126,    17,    18,
     345,   225,    86,   130,   185,   186,  -118,   137,    87,    88,
      89,    90,    91,    54,    54,   247,   251,     1,    87,    88,
      89,    90,    91,    92,    93,    94,    95,    96,    97,    98,
      99,   100,  -119,   207,   108,    10,   241,   242,   109,   125,
     120,   112,   354,   113,   101,   322,   323,   144,    15,    16,
     145,   266,    17,    18,    19,    20,    21,   158,    22,    23,
     147,   152,   274,   341,   323,   181,   192,   193,    30,   276,
      38,   278,   227,   207,    31,    39,    40,   183,    24,   184,
     202,   188,    25,   138,   203,   205,   222,    43,   206,   238,
    -130,   226,   233,   236,   240,   261,   291,   249,   268,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,     1,   265,   317,   316,   250,   267,   319,
     320,   321,   271,   272,   273,   101,   281,   301,   318,   282,
     252,    10,   297,   277,   302,   330,   325,   305,   331,   332,
     307,   308,   310,   291,    15,    16,   335,   314,    17,    18,
      19,    20,    21,   257,    22,    23,   333,   334,   159,   213,
     339,   342,     1,   344,     2,   291,   346,   347,     3,   349,
       4,     5,     6,     7,    24,   351,     8,     9,    25,   350,
      10,   353,   356,   355,   357,   244,   340,    11,    12,    13,
      52,    14,   235,    15,    16,   196,   157,    17,    18,    19,
      20,    21,   110,    22,    23,   343,     1,   154,     2,   155,
     303,   336,   328,   338,     4,     5,     6,     7,   337,   239,
       8,     9,   329,    24,    10,     0,     0,    25,   207,     0,
       0,    11,     0,    13,     0,    14,     0,    15,    16,     0,
       0,    17,    18,    19,    20,    21,     0,    22,    23,     0,
       1,     0,     2,     0,     0,     0,     3,     0,     4,     5,
       6,     7,     0,     0,     8,     9,     0,    24,    10,     0,
       0,    25,     0,     0,     0,    11,    12,    13,     0,    14,
       0,    15,    16,     0,     0,    17,    18,    19,    20,    21,
       0,    22,    23,     0,     1,     0,     2,     0,     0,     0,
       0,     0,     4,     5,     6,     7,     0,     0,     8,     9,
       0,    24,    10,     0,     0,    25,     0,     0,     0,    11,
       0,    13,     0,    14,     0,    15,    16,     0,     0,    17,
      18,    19,    20,    21,     0,    22,    23,     0,     0,     1,
       0,     2,     0,     0,     0,     0,     0,     4,     5,     6,
       7,     0,     0,     8,     9,    24,    71,    10,     0,    25,
       0,     0,     0,     0,    11,     0,    13,     0,    14,     0,
      15,    16,     0,     0,    17,    18,    19,    20,    21,     0,
      22,    23,     0,     1,     0,     2,     0,   306,     0,     0,
       0,     4,     5,     6,     7,     0,     0,     0,     9,     0,
      24,    10,     0,     0,    25,     0,     0,     0,    11,     0,
       0,     0,    14,     0,    15,    16,     0,     0,    17,    18,
      19,    20,    21,     1,    22,    23,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
       0,    10,     0,     0,    24,     0,     0,     0,    25,     0,
       0,     0,   101,     0,    15,    16,     0,     0,    17,    18,
      19,    20,    21,     1,     0,   229,    15,    16,     0,   121,
      17,    18,   194,    20,    21,     0,   122,   123,   102,   103,
       0,    10,     0,     0,    24,     0,   230,     0,    25,     0,
       0,     0,     0,     0,    15,    16,   124,   195,    17,    18,
      19,    20,    21,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   131,     0,     0,
       0,     0,     0,     0,    24,     0,     0,     0,    25,   101,
       0,     0,     0,     0,     0,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   309,
       0,     0,    15,    16,     0,   121,    17,    18,    61,    20,
      21,   101,   122,   123,     0,     0,     0,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,     0,   124,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   101,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,     0,     0,
       0,     0,     0,   148,     0,     0,     0,     0,     0,     0,
     101,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,     0,     0,     0,     0,   232,
       0,     0,     0,     0,     0,     0,     0,   101,    87,    88,
      89,    90,    91,    92,    93,    94,    95,    96,    97,    98,
      99,   100,     0,     0,     0,     0,     0,   248,     0,     0,
       0,     0,     0,     0,   101,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   270,     0,
       0,   101,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,     0,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,   101,    99,
     100,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,     0,    99,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97
};

static const yytype_int16 yycheck[] =
{
      11,   148,     0,    12,     0,   181,    52,    55,     0,     0,
       0,    10,   245,    54,    86,    33,    17,    33,   253,    42,
      39,    42,    39,    42,   257,    42,    63,    39,    42,    25,
      42,    39,    39,    63,    42,    42,    66,    12,    24,    67,
     137,   188,    75,    80,    72,    62,   143,    68,    67,    66,
      80,    74,    75,    67,    66,    54,    72,    43,    66,     7,
      35,     9,   297,    51,    40,    48,    14,    67,    63,   216,
      46,    47,    72,    42,    22,    23,    24,    78,    66,    62,
      48,    49,    50,   124,   102,   103,    67,    98,    86,   236,
      86,    72,    25,    26,    86,    86,    86,   108,    27,    22,
      73,   248,    25,    26,    77,    42,     3,   340,   119,     6,
       7,    74,     3,    76,    73,     6,     7,   264,    77,    74,
     131,    18,    19,   132,    21,   124,    23,    24,    19,    42,
      21,   142,    23,    24,    39,    39,   147,    42,    42,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   226,     0,   204,   198,    40,    41,
     336,   157,    77,   211,   112,   113,    17,    35,    46,    47,
      48,    49,    50,    74,    74,    76,    76,     5,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    17,   141,    17,    23,     9,    10,    42,   198,
     246,    51,   349,    17,    72,    76,    77,    42,    36,    37,
      65,   222,    40,    41,    42,    43,    44,    71,    46,    47,
       7,    67,   233,    76,    77,    66,   122,   123,   226,   240,
     226,   242,   180,   181,   226,   226,   226,    76,    66,    76,
       4,    65,    70,    63,    42,    42,    51,    75,    66,   197,
      71,    77,     7,    65,    62,    51,   254,    67,    67,    46,
      47,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    59,     5,    68,   286,   285,    79,    79,   288,
     289,   290,    67,   231,   232,    72,    79,    75,   287,    51,
      42,    23,    74,   241,    67,   306,   295,    69,   309,   310,
      79,    67,    51,   301,    36,    37,   315,    21,    40,    41,
      42,    43,    44,    42,    46,    47,    40,    40,     1,    66,
      63,    79,     5,    42,     7,   323,    51,    42,    11,    65,
      13,    14,    15,    16,    66,   346,    19,    20,    70,    67,
      23,    51,   353,    28,   355,   202,   326,    30,    31,    32,
       5,    34,   190,    36,    37,   124,    83,    40,    41,    42,
      43,    44,     1,    46,    47,   331,     5,    80,     7,    80,
     263,   318,   300,   323,    13,    14,    15,    16,   320,   198,
      19,    20,   301,    66,    23,    -1,    -1,    70,   336,    -1,
      -1,    30,    -1,    32,    -1,    34,    -1,    36,    37,    -1,
      -1,    40,    41,    42,    43,    44,    -1,    46,    47,    -1,
       5,    -1,     7,    -1,    -1,    -1,    11,    -1,    13,    14,
      15,    16,    -1,    -1,    19,    20,    -1,    66,    23,    -1,
      -1,    70,    -1,    -1,    -1,    30,    31,    32,    -1,    34,
      -1,    36,    37,    -1,    -1,    40,    41,    42,    43,    44,
      -1,    46,    47,    -1,     5,    -1,     7,    -1,    -1,    -1,
      -1,    -1,    13,    14,    15,    16,    -1,    -1,    19,    20,
      -1,    66,    23,    -1,    -1,    70,    -1,    -1,    -1,    30,
      -1,    32,    -1,    34,    -1,    36,    37,    -1,    -1,    40,
      41,    42,    43,    44,    -1,    46,    47,    -1,    -1,     5,
      -1,     7,    -1,    -1,    -1,    -1,    -1,    13,    14,    15,
      16,    -1,    -1,    19,    20,    66,    67,    23,    -1,    70,
      -1,    -1,    -1,    -1,    30,    -1,    32,    -1,    34,    -1,
      36,    37,    -1,    -1,    40,    41,    42,    43,    44,    -1,
      46,    47,    -1,     5,    -1,     7,    -1,     7,    -1,    -1,
      -1,    13,    14,    15,    16,    -1,    -1,    -1,    20,    -1,
      66,    23,    -1,    -1,    70,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    34,    -1,    36,    37,    -1,    -1,    40,    41,
      42,    43,    44,     5,    46,    47,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    23,    -1,    -1,    66,    -1,    -1,    -1,    70,    -1,
      -1,    -1,    72,    -1,    36,    37,    -1,    -1,    40,    41,
      42,    43,    44,     5,    -1,     8,    36,    37,    -1,    39,
      40,    41,    42,    43,    44,    -1,    46,    47,    60,    61,
      -1,    23,    -1,    -1,    66,    -1,    29,    -1,    70,    -1,
      -1,    -1,    -1,    -1,    36,    37,    66,    67,    40,    41,
      42,    43,    44,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    28,    -1,    -1,
      -1,    -1,    -1,    -1,    66,    -1,    -1,    -1,    70,    72,
      -1,    -1,    -1,    -1,    -1,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    28,
      -1,    -1,    36,    37,    -1,    39,    40,    41,    42,    43,
      44,    72,    46,    47,    -1,    -1,    -1,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    -1,    66,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    72,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    -1,    -1,
      -1,    -1,    -1,    65,    -1,    -1,    -1,    -1,    -1,    -1,
      72,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,    64,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    72,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    -1,    -1,    -1,    65,    -1,    -1,
      -1,    -1,    -1,    -1,    72,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    -1,
      -1,    72,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    -1,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    72,    58,
      59,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    -1,    58,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     5,     7,    11,    13,    14,    15,    16,    19,    20,
      23,    30,    31,    32,    34,    36,    37,    40,    41,    42,
      43,    44,    46,    47,    66,    70,    83,    84,    85,    86,
      89,    93,   101,   102,   104,   105,   106,   107,   116,   119,
     120,   134,    63,    75,   115,    42,    39,    42,   114,    39,
      42,    66,    96,    97,    74,   109,   110,   101,    27,    90,
     101,    42,    87,   115,    25,    26,    88,    42,   101,   101,
     101,    67,    89,    93,   101,   116,   117,   118,   119,   120,
     121,   122,   116,   124,   125,     0,    77,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    72,    60,    61,   103,   104,    63,    80,    17,    42,
       1,   117,    51,    17,    39,    42,    67,    98,    99,    62,
      97,    39,    46,    47,    66,    87,   106,   128,   129,    76,
     110,    28,    22,    88,    91,    92,    94,    35,    63,    66,
      80,   126,    12,    35,    42,    65,   100,     7,    65,    73,
      77,   123,    67,    78,   118,   122,    73,   123,    71,     1,
      86,   101,   101,   101,   101,   101,   101,   101,   101,   101,
     101,   101,   101,   115,   101,   101,   101,   104,   104,    42,
      68,    66,   115,    76,    76,   101,   101,   113,    65,    67,
      72,   115,   107,   107,    42,    67,   128,    33,    72,   111,
     115,    88,     4,    42,   109,    42,    66,   101,   117,   127,
     115,   109,    51,    66,   137,    39,    66,    87,   130,   131,
     132,   133,    51,   115,   130,   116,    77,   101,   127,     8,
      29,   112,    64,     7,   130,    99,    65,    67,   101,   129,
      62,     9,    10,   108,    92,    95,    96,    76,    65,    67,
      79,    76,    42,    74,    75,   135,   136,    42,    67,   138,
     139,    51,   130,    48,    62,    68,   115,    79,    67,    86,
      69,    67,   101,   101,   115,   130,   115,   101,   115,   100,
     130,    79,    51,   136,     3,     6,     7,    18,    21,    23,
      24,    89,   140,   141,   142,   145,   147,    74,   100,    67,
      72,    75,    67,   132,   130,    69,     7,    79,    67,    28,
      51,    40,    46,    47,    21,   143,    88,   115,    87,    88,
      88,    88,    76,    77,    39,    87,   146,   136,   139,   140,
     115,   115,   115,    40,    40,    88,   126,   137,   142,    63,
      95,    76,    79,   108,    42,   127,    51,    42,   100,    65,
      67,   115,   144,    51,   130,    28,   115,   115
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    82,    83,    84,    84,    85,    85,    85,    86,    86,
      86,    86,    86,    86,    87,    87,    88,    88,    88,    89,
      90,    90,    91,    91,    92,    93,    94,    94,    95,    95,
      96,    96,    97,    97,    97,    97,    98,    98,    99,    99,
      99,   100,   100,   101,   101,   101,   101,   101,   101,   101,
     101,   101,   101,   101,   101,   101,   101,   101,   101,   101,
     101,   101,   102,   102,   102,   103,   103,   104,   104,   104,
     104,   104,   105,   105,   105,   105,   105,   105,   105,   106,
     106,   106,   106,   106,   107,   107,   108,   108,   108,   109,
     109,   110,   111,   111,   112,   112,   113,   113,   114,   114,
     115,   115,   116,   116,   116,   116,   116,   116,   116,   116,
     116,   116,   116,   117,   117,   118,   118,   119,   120,   120,
     121,   121,   122,   122,   123,   123,   124,   124,   125,   125,
     125,   126,   126,   127,   127,   127,   128,   128,   129,   129,
     129,   129,   129,   129,   129,   129,   130,   130,   131,   131,
     132,   132,   133,   133,   133,   134,   134,   134,   135,   135,
     135,   136,   136,   136,   137,   137,   138,   138,   139,   140,
     140,   140,   141,   142,   142,   142,   142,   142,   143,   143,
     144,   144,   145,   145,   145,   146,   146,   147
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     1,     1,     3,     5,     1,     1,
       1,     2,     1,     1,     1,     3,     0,     1,     1,     3,
       0,     1,     1,     3,     6,     5,     1,     2,     0,     1,
       1,     2,     1,     1,     2,     3,     1,     3,     1,     3,
       1,     0,     2,     1,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       2,     2,     1,     2,     2,     2,     2,     1,     3,     5,
       3,     5,     1,     1,     2,     3,     5,     3,     5,     1,
       1,     1,     1,     1,     1,     1,     0,     2,     5,     1,
       2,     5,     0,     2,     1,     1,     1,     3,     1,     1,
       3,     3,     1,     2,     5,     4,     5,     3,     5,     9,
       7,     6,     5,     1,     2,     1,     1,     3,     1,     1,
       1,     2,     2,     2,     1,     1,     1,     3,     0,     1,
       2,     1,     2,     0,     1,     3,     1,     3,     1,     1,
       1,     2,     2,     2,     3,     5,     1,     3,     1,     3,
       1,     3,     1,     1,     3,     8,     7,     5,     1,     2,
       3,     3,     4,     4,     2,     3,     1,     3,     2,     1,
       1,     3,     5,     1,     1,     2,     5,     6,     0,     1,
       1,     3,     2,     2,     2,     1,     3,     6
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
#line 155 "src/parser/grammar.y"
            { delete ((*yyvaluep).integer); }
#line 1865 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_FLOAT64_LITERAL: /* FLOAT64_LITERAL  */
#line 155 "src/parser/grammar.y"
            { delete ((*yyvaluep).floating); }
#line 1871 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_IDENTIFIER: /* IDENTIFIER  */
#line 154 "src/parser/grammar.y"
            { delete ((*yyvaluep).id); }
#line 1877 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 153 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1883 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_RESERVED_WORD: /* RESERVED_WORD  */
#line 153 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1889 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_declarations: /* declarations  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1895 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_declaration_items: /* declaration_items  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1901 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_declaration: /* declaration  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 1907 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 153 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1913 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_binding_group: /* binding_group  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1919 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_bindings: /* bindings  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).bindingsValue)); }
#line 1925 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_binding: /* binding  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingValue); }
#line 1931 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_resource_binding: /* resource_binding  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 1937 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameters_opt: /* parameters_opt  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1943 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameters: /* parameters  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1949 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter: /* parameter  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1955 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_fields: /* parameter_fields  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1961 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_field: /* parameter_field  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1967 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_result_type_opt: /* result_type_opt  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1973 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1979 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_application_expr: /* application_expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1985 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_signed_argument: /* signed_argument  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1991 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_expr: /* postfix_expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1997 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_atom_expr: /* atom_expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2003 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2009 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_numeric_literal: /* numeric_literal  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2015 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_else_opt: /* else_opt  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2021 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_match_cases: /* match_cases  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).casesValue)); }
#line 2027 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_match_case: /* match_case  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).matchCaseValue); }
#line 2033 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_guard_opt: /* guard_opt  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2039 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_source: /* for_source  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2045 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_pattern: /* for_pattern  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).patternValue); }
#line 2051 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body: /* body  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2057 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body_item: /* body_item  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2063 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_expr: /* sequence_expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2069 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_end: /* sequence_end  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2075 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_local_binding_expr: /* local_binding_expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2081 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_local_declaration: /* local_declaration  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 2087 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_prefix: /* sequence_prefix  */
#line 158 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 2093 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_item: /* sequence_item  */
#line 159 "src/parser/grammar.y"
            { delete ((*yyvaluep).sequenceItemValue).expr; delete ((*yyvaluep).sequenceItemValue).localDeclaration; }
#line 2099 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_elements: /* elements  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 2105 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_elements_opt: /* elements_opt  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 2111 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_call_argument: /* call_argument  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2117 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_pattern: /* pattern  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).patternValue); }
#line 2123 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_atomic_pattern: /* atomic_pattern  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).patternValue); }
#line 2129 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_expr: /* type_expr  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2135 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_tuple_type: /* tuple_type  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2141 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_type: /* postfix_type  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2147 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_atomic_type: /* atomic_type  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2153 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_declaration: /* type_declaration  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeDeclarationValue); }
#line 2159 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_cases: /* enum_cases  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 2165 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_case: /* enum_case  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2171 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_parameters: /* constructor_parameters  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 2177 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_fields: /* constructor_fields  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 2183 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_field: /* constructor_field  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 2189 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_members: /* class_members  */
#line 157 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 2195 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_inheritance: /* inheritance  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2201 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_member: /* class_member  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2207 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_body: /* constructor_body  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2213 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 153 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2219 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_definition: /* member_definition  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2225 "src/parser/grammar.tab.cpp"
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
#line 162 "src/parser/grammar.y"
{ resetParser(); }

#line 2323 "src/parser/grammar.tab.cpp"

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
#line 169 "src/parser/grammar.y"
                 {
        if (lexerIsFailed()) {
            deleteNodeList((yyvsp[0].declarationsValue));
            YYABORT;
        }
        if (hasSyntaxErrors || !validateIntegerLiterals()) {
            deleteNodeList((yyvsp[0].declarationsValue));
        } else {
            programRoot = Program::create((yyvsp[0].declarationsValue));
        }
    }
#line 2553 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* declarations: %empty  */
#line 185 "src/parser/grammar.y"
           {
        (yyval.declarationsValue) = new DeclarationList();
    }
#line 2561 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* declaration_items: declaration  */
#line 192 "src/parser/grammar.y"
                {
        (yyval.declarationsValue) = new DeclarationList({(yyvsp[0].declarationValue)});
    }
#line 2569 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* declaration_items: declaration_items "$sep" declaration  */
#line 195 "src/parser/grammar.y"
                                           {
        (yyvsp[-2].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-2].declarationsValue);
    }
#line 2578 "src/parser/grammar.tab.cpp"
    break;

  case 7: /* declaration_items: declaration_items "$sep" error "$sep" declaration  */
#line 199 "src/parser/grammar.y"
                                                        {
        (yyvsp[-4].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-4].declarationsValue);
        yyerrok;
    }
#line 2588 "src/parser/grammar.tab.cpp"
    break;

  case 8: /* declaration: binding_group  */
#line 207 "src/parser/grammar.y"
                  {
        (yyval.declarationValue) = (yyvsp[0].bindingGroupValue);
    }
#line 2596 "src/parser/grammar.tab.cpp"
    break;

  case 10: /* declaration: type_declaration  */
#line 211 "src/parser/grammar.y"
                       {
        (yyval.declarationValue) = (yyvsp[0].typeDeclarationValue);
    }
#line 2604 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* declaration: KW_EXCEPTION IDENTIFIER  */
#line 214 "src/parser/grammar.y"
                              {
        (yyval.declarationValue) = Declaration::exception(takeText((yyvsp[0].id)));
    }
#line 2612 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* declaration: body_item  */
#line 217 "src/parser/grammar.y"
                {
        (yyval.declarationValue) = Declaration::expressionDecl((yyvsp[0].exprValue));
    }
#line 2620 "src/parser/grammar.tab.cpp"
    break;

  case 13: /* declaration: local_binding_expr  */
#line 220 "src/parser/grammar.y"
                         {
        (yyval.declarationValue) = Declaration::expressionDecl((yyvsp[0].exprValue));
    }
#line 2628 "src/parser/grammar.tab.cpp"
    break;

  case 14: /* qualified_name: IDENTIFIER  */
#line 226 "src/parser/grammar.y"
               { (yyval.text) = (yyvsp[0].id); }
#line 2634 "src/parser/grammar.tab.cpp"
    break;

  case 15: /* qualified_name: qualified_name "." IDENTIFIER  */
#line 227 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].id));
        delete (yyvsp[0].id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2644 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* access_opt: %empty  */
#line 235 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2652 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* access_opt: KW_PRIVATE  */
#line 238 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2660 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* access_opt: KW_PUBLIC  */
#line 241 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2668 "src/parser/grammar.tab.cpp"
    break;

  case 19: /* binding_group: KW_LET rec_opt bindings  */
#line 247 "src/parser/grammar.y"
                            {
        if (!validateBindingGroup(*(yyvsp[0].bindingsValue), (yyvsp[-1].flags), (yylsp[-2]))) {
            deleteNodeList((yyvsp[0].bindingsValue));
            YYERROR;
        }
        (yyval.bindingGroupValue) = BindingGroup::create((yyvsp[0].bindingsValue), (yyvsp[-1].flags));
    }
#line 2680 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* rec_opt: %empty  */
#line 257 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2688 "src/parser/grammar.tab.cpp"
    break;

  case 21: /* rec_opt: KW_REC  */
#line 260 "src/parser/grammar.y"
             {
        (yyval.flags) = Recursive;
    }
#line 2696 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* bindings: binding  */
#line 266 "src/parser/grammar.y"
            {
        (yyval.bindingsValue) = new BindingList({(yyvsp[0].bindingValue)});
    }
#line 2704 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* bindings: bindings KW_AND binding  */
#line 269 "src/parser/grammar.y"
                              {
        (yyvsp[-2].bindingsValue)->push_back((yyvsp[0].bindingValue));
        (yyval.bindingsValue) = (yyvsp[-2].bindingsValue);
    }
#line 2713 "src/parser/grammar.tab.cpp"
    break;

  case 24: /* binding: binding_modifiers IDENTIFIER parameters_opt result_type_opt "=" body  */
#line 276 "src/parser/grammar.y"
                                                                         {
        (yyval.bindingValue) = Binding::create(takeText((yyvsp[-4].id)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 2721 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* resource_binding: KW_USE IDENTIFIER result_type_opt "=" body  */
#line 282 "src/parser/grammar.y"
                                               {
        (yyval.declarationValue) = Declaration::resource(takeText((yyvsp[-3].id)), (yyvsp[-2].typeValue), (yyvsp[0].exprValue));
    }
#line 2729 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* binding_modifiers: KW_MUTABLE access_opt  */
#line 289 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Mutable;
    }
#line 2737 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* parameters_opt: %empty  */
#line 295 "src/parser/grammar.y"
           {
        (yyval.parametersValue) = new ParameterList();
    }
#line 2745 "src/parser/grammar.tab.cpp"
    break;

  case 30: /* parameters: parameter  */
#line 302 "src/parser/grammar.y"
              {
        (yyval.parametersValue) = new ParameterList({(yyvsp[0].parameterValue)});
    }
#line 2753 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* parameters: parameters parameter  */
#line 305 "src/parser/grammar.y"
                           {
        (yyvsp[-1].parametersValue)->push_back((yyvsp[0].parameterValue));
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 2762 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* parameter: IDENTIFIER  */
#line 312 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2770 "src/parser/grammar.tab.cpp"
    break;

  case 33: /* parameter: "_"  */
#line 315 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2778 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* parameter: "(" ")"  */
#line 318 "src/parser/grammar.y"
              {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2786 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* parameter: "(" parameter_fields ")"  */
#line 321 "src/parser/grammar.y"
                               {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2795 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* parameter_fields: parameter_field  */
#line 328 "src/parser/grammar.y"
                    {
        (yyval.parameterValue) = (yyvsp[0].parameterValue);
    }
#line 2803 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* parameter_fields: parameter_fields "," parameter_field  */
#line 331 "src/parser/grammar.y"
                                           {
        (yyval.parameterValue) = Parameter::tuple((yyvsp[-2].parameterValue), (yyvsp[0].parameterValue));
    }
#line 2811 "src/parser/grammar.tab.cpp"
    break;

  case 38: /* parameter_field: IDENTIFIER  */
#line 337 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2819 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* parameter_field: IDENTIFIER ":" type_expr  */
#line 340 "src/parser/grammar.y"
                               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue));
    }
#line 2827 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* parameter_field: "_"  */
#line 343 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2835 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* result_type_opt: %empty  */
#line 349 "src/parser/grammar.y"
           {
        (yyval.typeValue) = nullptr;
    }
#line 2843 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* result_type_opt: ":" type_expr  */
#line 352 "src/parser/grammar.y"
                    {
        (yyval.typeValue) = (yyvsp[0].typeValue);
    }
#line 2851 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* expr: expr "," expr  */
#line 363 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::tuple((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2859 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* expr: expr "<-" expr  */
#line 366 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2872 "src/parser/grammar.tab.cpp"
    break;

  case 46: /* expr: expr "<-" body  */
#line 374 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2885 "src/parser/grammar.tab.cpp"
    break;

  case 47: /* expr: expr "||" expr  */
#line 382 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanOr, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2893 "src/parser/grammar.tab.cpp"
    break;

  case 48: /* expr: expr "&&" expr  */
#line 385 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanAnd, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2901 "src/parser/grammar.tab.cpp"
    break;

  case 49: /* expr: expr "=" expr  */
#line 388 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Equal, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2909 "src/parser/grammar.tab.cpp"
    break;

  case 50: /* expr: expr "<>" expr  */
#line 391 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::NotEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2917 "src/parser/grammar.tab.cpp"
    break;

  case 51: /* expr: expr "<" expr  */
#line 394 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Less, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2925 "src/parser/grammar.tab.cpp"
    break;

  case 52: /* expr: expr "<=" expr  */
#line 397 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::LessEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2933 "src/parser/grammar.tab.cpp"
    break;

  case 53: /* expr: expr ">" expr  */
#line 400 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Greater, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2941 "src/parser/grammar.tab.cpp"
    break;

  case 54: /* expr: expr ">=" expr  */
#line 403 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::GreaterEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2949 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* expr: expr "+" expr  */
#line 406 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Add, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2957 "src/parser/grammar.tab.cpp"
    break;

  case 56: /* expr: expr "-" expr  */
#line 409 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Subtract, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2965 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* expr: expr "*" expr  */
#line 412 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Multiply, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2973 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* expr: expr "/" expr  */
#line 415 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Divide, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2981 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* expr: expr "%" expr  */
#line 418 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Modulo, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2989 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* expr: "-" expr  */
#line 421 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2997 "src/parser/grammar.tab.cpp"
    break;

  case 61: /* expr: "+" expr  */
#line 424 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 3005 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* application_expr: application_expr postfix_expr  */
#line 431 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 3013 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* application_expr: application_expr signed_argument  */
#line 434 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 3021 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* signed_argument: ARG_MINUS postfix_expr  */
#line 440 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 3029 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* signed_argument: ARG_PLUS postfix_expr  */
#line 443 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 3037 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* postfix_expr: KW_BASE "." IDENTIFIER  */
#line 450 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::memberAccess(Expression::id("base"), takeText((yyvsp[0].id)));
    }
#line 3045 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* postfix_expr: postfix_expr "$app" "(" call_argument ")"  */
#line 453 "src/parser/grammar.y"
                                                {
        (yyval.exprValue) = Expression::call((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 3053 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* postfix_expr: postfix_expr "." IDENTIFIER  */
#line 456 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = Expression::memberAccess((yyvsp[-2].exprValue), takeText((yyvsp[0].id)));
    }
#line 3061 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* postfix_expr: postfix_expr "." "[" expr "]"  */
#line 459 "src/parser/grammar.y"
                                    {
        if ((yyvsp[-1].exprValue)->type == ExpressionType::Tuple && !((yyvsp[-1].exprValue)->flags & Parenthesized)) {
            delete (yyvsp[-4].exprValue);
            delete (yyvsp[-1].exprValue);
            reportSyntaxError("An array index must have one component", (yylsp[-1]));
            YYERROR;
        }
        (yyval.exprValue) = Expression::index((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 3075 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* atom_expr: IDENTIFIER  */
#line 471 "src/parser/grammar.y"
               {
        (yyval.exprValue) = Expression::id(takeText((yyvsp[0].id)));
    }
#line 3083 "src/parser/grammar.tab.cpp"
    break;

  case 74: /* atom_expr: "(" ")"  */
#line 475 "src/parser/grammar.y"
              {
        (yyval.exprValue) = Expression::unit();
    }
#line 3091 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* atom_expr: "(" sequence_expr ")"  */
#line 478 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 3100 "src/parser/grammar.tab.cpp"
    break;

  case 76: /* atom_expr: "(" expr ":" type_expr ")"  */
#line 482 "src/parser/grammar.y"
                                 {
        (yyval.exprValue) = Expression::annotation((yyvsp[-3].exprValue), (yyvsp[-1].typeValue));
    }
#line 3108 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* atom_expr: "[|" elements_opt "|]"  */
#line 485 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::array((yyvsp[-1].expressionsValue));
    }
#line 3116 "src/parser/grammar.tab.cpp"
    break;

  case 78: /* atom_expr: KW_NEW qualified_name constructor_call_open call_argument ")"  */
#line 488 "src/parser/grammar.y"
                                                                    {
        (yyval.exprValue) = Expression::makeNew(takeText((yyvsp[-3].text)), (yyvsp[-1].exprValue));
    }
#line 3124 "src/parser/grammar.tab.cpp"
    break;

  case 80: /* literal: STRING_LITERAL  */
#line 495 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::stringVal(takeText((yyvsp[0].text)));
    }
#line 3132 "src/parser/grammar.tab.cpp"
    break;

  case 81: /* literal: CHAR_LITERAL  */
#line 498 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::charVal((yyvsp[0].character));
    }
#line 3140 "src/parser/grammar.tab.cpp"
    break;

  case 82: /* literal: BOOL_TRUE  */
#line 501 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::boolVal(true);
    }
#line 3148 "src/parser/grammar.tab.cpp"
    break;

  case 83: /* literal: BOOL_FALSE  */
#line 504 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::boolVal(false);
    }
#line 3156 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* numeric_literal: INT_LITERAL  */
#line 510 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::intVal(takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3164 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* numeric_literal: FLOAT64_LITERAL  */
#line 513 "src/parser/grammar.y"
                      {
        (yyval.exprValue) = Expression::floatVal(takeFloat((yyvsp[0].floating)));
    }
#line 3172 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* else_opt: %empty  */
#line 521 "src/parser/grammar.y"
           {
        (yyval.exprValue) = nullptr;
    }
#line 3180 "src/parser/grammar.tab.cpp"
    break;

  case 87: /* else_opt: KW_ELSE body  */
#line 524 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 3188 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* else_opt: KW_ELIF expr KW_THEN body else_opt  */
#line 527 "src/parser/grammar.y"
                                         {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 3196 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* match_cases: match_case  */
#line 533 "src/parser/grammar.y"
               {
        (yyval.casesValue) = new MatchCaseList({(yyvsp[0].matchCaseValue)});
    }
#line 3204 "src/parser/grammar.tab.cpp"
    break;

  case 90: /* match_cases: match_cases match_case  */
#line 536 "src/parser/grammar.y"
                             {
        (yyvsp[-1].casesValue)->push_back((yyvsp[0].matchCaseValue));
        (yyval.casesValue) = (yyvsp[-1].casesValue);
    }
#line 3213 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* match_case: "|" pattern guard_opt "->" body  */
#line 543 "src/parser/grammar.y"
                                    {
        (yyval.matchCaseValue) = MatchCase::create((yyvsp[-3].patternValue), (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 3221 "src/parser/grammar.tab.cpp"
    break;

  case 92: /* guard_opt: %empty  */
#line 549 "src/parser/grammar.y"
           {
        (yyval.exprValue) = nullptr;
    }
#line 3229 "src/parser/grammar.tab.cpp"
    break;

  case 93: /* guard_opt: KW_WHEN expr  */
#line 552 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 3237 "src/parser/grammar.tab.cpp"
    break;

  case 94: /* direction: KW_TO  */
#line 558 "src/parser/grammar.y"
          {
        (yyval.flags) = 0;
    }
#line 3245 "src/parser/grammar.tab.cpp"
    break;

  case 95: /* direction: KW_DOWNTO  */
#line 561 "src/parser/grammar.y"
                {
        (yyval.flags) = Descending;
    }
#line 3253 "src/parser/grammar.tab.cpp"
    break;

  case 97: /* for_source: expr ".." expr  */
#line 568 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::range((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 3261 "src/parser/grammar.tab.cpp"
    break;

  case 98: /* for_pattern: IDENTIFIER  */
#line 574 "src/parser/grammar.y"
               {
        (yyval.patternValue) = Pattern::id(takeText((yyvsp[0].id)));
    }
#line 3269 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* for_pattern: "_"  */
#line 577 "src/parser/grammar.y"
          {
        (yyval.patternValue) = Pattern::wildcard();
    }
#line 3277 "src/parser/grammar.tab.cpp"
    break;

  case 100: /* body: "$begin" sequence_expr "$end"  */
#line 587 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
    }
#line 3285 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* body: "$begin" error "$end"  */
#line 590 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = nullptr;
        yyerrok;
    }
#line 3294 "src/parser/grammar.tab.cpp"
    break;

  case 103: /* body_item: KW_DO body  */
#line 598 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::makeDo((yyvsp[0].exprValue));
    }
#line 3302 "src/parser/grammar.tab.cpp"
    break;

  case 104: /* body_item: KW_IF expr KW_THEN body else_opt  */
#line 601 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 3310 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* body_item: KW_FUN parameters "->" body  */
#line 604 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = Expression::lambda((yyvsp[-2].parametersValue), (yyvsp[0].exprValue));
    }
#line 3318 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* body_item: KW_MATCH expr KW_WITH match_cases "$end"  */
#line 607 "src/parser/grammar.y"
                                               {
        (yyval.exprValue) = Expression::match((yyvsp[-3].exprValue), (yyvsp[-1].casesValue));
    }
#line 3326 "src/parser/grammar.tab.cpp"
    break;

  case 107: /* body_item: KW_FUNCTION match_cases "$end"  */
#line 610 "src/parser/grammar.y"
                                     {
        (yyval.exprValue) = Expression::function((yyvsp[-1].casesValue));
    }
#line 3334 "src/parser/grammar.tab.cpp"
    break;

  case 108: /* body_item: KW_WHILE expr KW_DO body "$done"  */
#line 613 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = Expression::makeWhile((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 3342 "src/parser/grammar.tab.cpp"
    break;

  case 109: /* body_item: KW_FOR IDENTIFIER "=" expr direction expr KW_DO body "$done"  */
#line 616 "src/parser/grammar.y"
                                                                   {
        (yyval.exprValue) = Expression::makeFor(takeText((yyvsp[-7].id)), (yyvsp[-5].exprValue), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[-4].flags));
    }
#line 3350 "src/parser/grammar.tab.cpp"
    break;

  case 110: /* body_item: KW_FOR for_pattern KW_IN for_source KW_DO body "$done"  */
#line 619 "src/parser/grammar.y"
                                                             {
        (yyval.exprValue) = Expression::forEach((yyvsp[-5].patternValue), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 3358 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* body_item: KW_TRY body KW_WITH match_cases "$end" "$done"  */
#line 622 "src/parser/grammar.y"
                                                     {
        (yyval.exprValue) = Expression::tryWith((yyvsp[-4].exprValue), (yyvsp[-2].casesValue));
    }
#line 3366 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* body_item: KW_TRY body KW_FINALLY body "$done"  */
#line 625 "src/parser/grammar.y"
                                          {
        (yyval.exprValue) = Expression::tryFinally((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 3374 "src/parser/grammar.tab.cpp"
    break;

  case 114: /* sequence_expr: sequence_prefix sequence_end  */
#line 632 "src/parser/grammar.y"
                                   {
        (yyval.exprValue) = Expression::sequence((yyvsp[-1].sequenceValue), (yyvsp[0].exprValue));
    }
#line 3382 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* local_binding_expr: local_declaration KW_IN body  */
#line 643 "src/parser/grammar.y"
                                 {
        (yyval.exprValue) = Expression::localBinding((yyvsp[-2].declarationValue), (yyvsp[0].exprValue));
    }
#line 3390 "src/parser/grammar.tab.cpp"
    break;

  case 118: /* local_declaration: binding_group  */
#line 649 "src/parser/grammar.y"
                  { (yyval.declarationValue) = (yyvsp[0].bindingGroupValue); }
#line 3396 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* sequence_prefix: sequence_item  */
#line 654 "src/parser/grammar.y"
                  {
        (yyval.sequenceValue) = new SequenceList({(yyvsp[0].sequenceItemValue)});
    }
#line 3404 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* sequence_prefix: sequence_prefix sequence_item  */
#line 657 "src/parser/grammar.y"
                                    {
        (yyvsp[-1].sequenceValue)->push_back((yyvsp[0].sequenceItemValue));
        (yyval.sequenceValue) = (yyvsp[-1].sequenceValue);
    }
#line 3413 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* sequence_item: body_item item_separator  */
#line 664 "src/parser/grammar.y"
                             {
        (yyval.sequenceItemValue) = SequenceItem{(yyvsp[-1].exprValue), nullptr};
    }
#line 3421 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* sequence_item: local_declaration "$in"  */
#line 667 "src/parser/grammar.y"
                              {
        (yyval.sequenceItemValue) = SequenceItem{nullptr, (yyvsp[-1].declarationValue)};
    }
#line 3429 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* elements: body_item  */
#line 678 "src/parser/grammar.y"
              {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 3437 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* elements: elements item_separator body_item  */
#line 681 "src/parser/grammar.y"
                                        {
        (yyvsp[-2].expressionsValue)->push_back((yyvsp[0].exprValue));
        (yyval.expressionsValue) = (yyvsp[-2].expressionsValue);
    }
#line 3446 "src/parser/grammar.tab.cpp"
    break;

  case 128: /* elements_opt: %empty  */
#line 688 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList();
    }
#line 3454 "src/parser/grammar.tab.cpp"
    break;

  case 133: /* call_argument: %empty  */
#line 701 "src/parser/grammar.y"
           {
        (yyval.exprValue) = Expression::unit();
    }
#line 3462 "src/parser/grammar.tab.cpp"
    break;

  case 134: /* call_argument: sequence_expr  */
#line 704 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = (yyvsp[0].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 3471 "src/parser/grammar.tab.cpp"
    break;

  case 135: /* call_argument: expr ":" type_expr  */
#line 708 "src/parser/grammar.y"
                         {
        (yyval.exprValue) = Expression::annotation((yyvsp[-2].exprValue), (yyvsp[0].typeValue));
    }
#line 3479 "src/parser/grammar.tab.cpp"
    break;

  case 137: /* pattern: pattern "," atomic_pattern  */
#line 717 "src/parser/grammar.y"
                                 {
        (yyval.patternValue) = Pattern::tuple((yyvsp[-2].patternValue), (yyvsp[0].patternValue));
    }
#line 3487 "src/parser/grammar.tab.cpp"
    break;

  case 138: /* atomic_pattern: qualified_name  */
#line 723 "src/parser/grammar.y"
                   {
        (yyval.patternValue) = Pattern::id(takeText((yyvsp[0].text)));
    }
#line 3495 "src/parser/grammar.tab.cpp"
    break;

  case 139: /* atomic_pattern: "_"  */
#line 726 "src/parser/grammar.y"
          {
        (yyval.patternValue) = Pattern::wildcard();
    }
#line 3503 "src/parser/grammar.tab.cpp"
    break;

  case 140: /* atomic_pattern: literal  */
#line 729 "src/parser/grammar.y"
              {
        (yyval.patternValue) = Pattern::literal((yyvsp[0].exprValue));
    }
#line 3511 "src/parser/grammar.tab.cpp"
    break;

  case 141: /* atomic_pattern: "-" numeric_literal  */
#line 732 "src/parser/grammar.y"
                          {
        if (!resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0]))) (yyvsp[0].exprValue)->flags |= Negative;
        (yyval.patternValue) = Pattern::literal((yyvsp[0].exprValue));
    }
#line 3520 "src/parser/grammar.tab.cpp"
    break;

  case 142: /* atomic_pattern: "+" numeric_literal  */
#line 736 "src/parser/grammar.y"
                          {
        (yyval.patternValue) = Pattern::literal((yyvsp[0].exprValue));
    }
#line 3528 "src/parser/grammar.tab.cpp"
    break;

  case 143: /* atomic_pattern: "(" ")"  */
#line 739 "src/parser/grammar.y"
              {
        (yyval.patternValue) = Pattern::unit();
    }
#line 3536 "src/parser/grammar.tab.cpp"
    break;

  case 144: /* atomic_pattern: "(" pattern ")"  */
#line 742 "src/parser/grammar.y"
                      {
        (yyval.patternValue) = (yyvsp[-1].patternValue);
        (yyval.patternValue)->flags |= Parenthesized;
    }
#line 3545 "src/parser/grammar.tab.cpp"
    break;

  case 145: /* atomic_pattern: "(" IDENTIFIER ":" type_expr ")"  */
#line 746 "src/parser/grammar.y"
                                       {
        (yyval.patternValue) = Pattern::id(takeText((yyvsp[-3].id)), (yyvsp[-1].typeValue));
        (yyval.patternValue)->flags |= Parenthesized;
    }
#line 3554 "src/parser/grammar.tab.cpp"
    break;

  case 147: /* type_expr: tuple_type "->" type_expr  */
#line 756 "src/parser/grammar.y"
                                {
        (yyval.typeValue) = TypeNode::function((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3562 "src/parser/grammar.tab.cpp"
    break;

  case 149: /* tuple_type: tuple_type "*" postfix_type  */
#line 763 "src/parser/grammar.y"
                                  {
        (yyval.typeValue) = TypeNode::tuple((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3570 "src/parser/grammar.tab.cpp"
    break;

  case 151: /* postfix_type: postfix_type "[" "]"  */
#line 770 "src/parser/grammar.y"
                           {
        (yyval.typeValue) = TypeNode::array((yyvsp[-2].typeValue));
    }
#line 3578 "src/parser/grammar.tab.cpp"
    break;

  case 152: /* atomic_type: qualified_name  */
#line 776 "src/parser/grammar.y"
                   {
        (yyval.typeValue) = TypeNode::name(takeText((yyvsp[0].text)));
    }
#line 3586 "src/parser/grammar.tab.cpp"
    break;

  case 153: /* atomic_type: "_"  */
#line 779 "src/parser/grammar.y"
          {
        (yyval.typeValue) = TypeNode::name("_");
    }
#line 3594 "src/parser/grammar.tab.cpp"
    break;

  case 154: /* atomic_type: "(" type_expr ")"  */
#line 782 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = (yyvsp[-1].typeValue);
        (yyval.typeValue)->flags |= Parenthesized;
    }
#line 3603 "src/parser/grammar.tab.cpp"
    break;

  case 155: /* type_declaration: KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "$begin" class_members "$end"  */
#line 791 "src/parser/grammar.y"
                                                                                           {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-5].id)), (yyvsp[-4].parametersValue), TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-6].flags));
    }
#line 3611 "src/parser/grammar.tab.cpp"
    break;

  case 156: /* type_declaration: KW_TYPE access_opt IDENTIFIER "=" "$begin" class_members "$end"  */
#line 794 "src/parser/grammar.y"
                                                                      {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-4].id)), nullptr, TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-5].flags));
    }
#line 3619 "src/parser/grammar.tab.cpp"
    break;

  case 157: /* type_declaration: KW_TYPE access_opt IDENTIFIER "=" enum_cases  */
#line 797 "src/parser/grammar.y"
                                                   {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-2].id)), nullptr, TypeNode::makeEnum((yyvsp[0].membersValue)), (yyvsp[-3].flags));
    }
#line 3627 "src/parser/grammar.tab.cpp"
    break;

  case 158: /* enum_cases: enum_case  */
#line 803 "src/parser/grammar.y"
              {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3635 "src/parser/grammar.tab.cpp"
    break;

  case 159: /* enum_cases: "|" enum_case  */
#line 806 "src/parser/grammar.y"
                    {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3643 "src/parser/grammar.tab.cpp"
    break;

  case 160: /* enum_cases: enum_cases "|" enum_case  */
#line 809 "src/parser/grammar.y"
                               {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3652 "src/parser/grammar.tab.cpp"
    break;

  case 161: /* enum_case: IDENTIFIER "=" INT_LITERAL  */
#line 816 "src/parser/grammar.y"
                               {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-2].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3660 "src/parser/grammar.tab.cpp"
    break;

  case 162: /* enum_case: IDENTIFIER "=" "-" INT_LITERAL  */
#line 819 "src/parser/grammar.y"
                                     {
        IntLiteral literal = takeInteger((yyvsp[0].integer), (yylsp[0]));
        const bool resolved = resolveInt32Minimum(literal, (yylsp[-1]), (yylsp[0]));
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), literal, !resolved);
    }
#line 3670 "src/parser/grammar.tab.cpp"
    break;

  case 163: /* enum_case: IDENTIFIER "=" "+" INT_LITERAL  */
#line 824 "src/parser/grammar.y"
                                     {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3678 "src/parser/grammar.tab.cpp"
    break;

  case 164: /* constructor_parameters: "(" ")"  */
#line 830 "src/parser/grammar.y"
            {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3686 "src/parser/grammar.tab.cpp"
    break;

  case 165: /* constructor_parameters: "(" constructor_fields ")"  */
#line 833 "src/parser/grammar.y"
                                 {
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 3694 "src/parser/grammar.tab.cpp"
    break;

  case 166: /* constructor_fields: constructor_field  */
#line 839 "src/parser/grammar.y"
                      {
        (yyval.parametersValue) = new ParameterList({(yyvsp[0].parameterValue)});
    }
#line 3702 "src/parser/grammar.tab.cpp"
    break;

  case 167: /* constructor_fields: constructor_fields "," constructor_field  */
#line 842 "src/parser/grammar.y"
                                               {
        (yyvsp[-2].parametersValue)->push_back((yyvsp[0].parameterValue));
        (yyval.parametersValue) = (yyvsp[-2].parametersValue);
    }
#line 3711 "src/parser/grammar.tab.cpp"
    break;

  case 168: /* constructor_field: IDENTIFIER result_type_opt  */
#line 849 "src/parser/grammar.y"
                               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue));
    }
#line 3719 "src/parser/grammar.tab.cpp"
    break;

  case 169: /* class_members: class_member  */
#line 855 "src/parser/grammar.y"
                 {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3727 "src/parser/grammar.tab.cpp"
    break;

  case 170: /* class_members: inheritance  */
#line 858 "src/parser/grammar.y"
                  {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3735 "src/parser/grammar.tab.cpp"
    break;

  case 171: /* class_members: class_members "$sep" class_member  */
#line 861 "src/parser/grammar.y"
                                        {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3744 "src/parser/grammar.tab.cpp"
    break;

  case 172: /* inheritance: KW_INHERIT qualified_name constructor_call_open call_argument ")"  */
#line 868 "src/parser/grammar.y"
                                                                      {
        (yyval.memberValue) = Member::inherit(Expression::call(Expression::id(takeText((yyvsp[-3].text))), (yyvsp[-1].exprValue)));
    }
#line 3752 "src/parser/grammar.tab.cpp"
    break;

  case 173: /* class_member: binding_group  */
#line 874 "src/parser/grammar.y"
                  {
        (yyval.memberValue) = Member::bindings((yyvsp[0].bindingGroupValue));
    }
#line 3760 "src/parser/grammar.tab.cpp"
    break;

  case 175: /* class_member: KW_DO body  */
#line 878 "src/parser/grammar.y"
                 {
        (yyval.memberValue) = Member::makeDo((yyvsp[0].exprValue));
    }
#line 3768 "src/parser/grammar.tab.cpp"
    break;

  case 176: /* class_member: KW_NEW access_opt constructor_parameters "=" constructor_body  */
#line 881 "src/parser/grammar.y"
                                                                    {
        (yyval.memberValue) = Member::constructor((yyvsp[-2].parametersValue), (yyvsp[0].exprValue), (yyvsp[-3].flags));
    }
#line 3776 "src/parser/grammar.tab.cpp"
    break;

  case 177: /* class_member: KW_ABSTRACT abstract_member_opt access_opt IDENTIFIER ":" type_expr  */
#line 884 "src/parser/grammar.y"
                                                                          {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3784 "src/parser/grammar.tab.cpp"
    break;

  case 181: /* constructor_body: body KW_THEN body  */
#line 896 "src/parser/grammar.y"
                        {
        (yyval.exprValue) = Expression::sequencePair((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 3792 "src/parser/grammar.tab.cpp"
    break;

  case 182: /* member_modifier: KW_MEMBER access_opt  */
#line 902 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 3800 "src/parser/grammar.tab.cpp"
    break;

  case 183: /* member_modifier: KW_OVERRIDE access_opt  */
#line 905 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 3808 "src/parser/grammar.tab.cpp"
    break;

  case 184: /* member_modifier: KW_DEFAULT access_opt  */
#line 908 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 3816 "src/parser/grammar.tab.cpp"
    break;

  case 186: /* member_name: "_" "." IDENTIFIER  */
#line 915 "src/parser/grammar.y"
                         {
        (yyval.text) = (yyvsp[0].id);
        (yyval.text)->insert(0, "_.");
    }
#line 3825 "src/parser/grammar.tab.cpp"
    break;

  case 187: /* member_definition: member_modifier member_name parameters_opt result_type_opt "=" body  */
#line 922 "src/parser/grammar.y"
                                                                        {
        (yyval.memberValue) = Member::method(takeText((yyvsp[-4].text)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 3833 "src/parser/grammar.tab.cpp"
    break;


#line 3837 "src/parser/grammar.tab.cpp"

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

#line 927 "src/parser/grammar.y"


void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
