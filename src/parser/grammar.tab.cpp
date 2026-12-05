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
  YYSYMBOL_binding = 91,                   /* binding  */
  YYSYMBOL_binding_modifiers = 92,         /* binding_modifiers  */
  YYSYMBOL_parameters_opt = 93,            /* parameters_opt  */
  YYSYMBOL_parameters = 94,                /* parameters  */
  YYSYMBOL_parameter = 95,                 /* parameter  */
  YYSYMBOL_parameter_fields = 96,          /* parameter_fields  */
  YYSYMBOL_parameter_field = 97,           /* parameter_field  */
  YYSYMBOL_result_type_opt = 98,           /* result_type_opt  */
  YYSYMBOL_expr = 99,                      /* expr  */
  YYSYMBOL_application_expr = 100,         /* application_expr  */
  YYSYMBOL_signed_argument = 101,          /* signed_argument  */
  YYSYMBOL_postfix_expr = 102,             /* postfix_expr  */
  YYSYMBOL_atom_expr = 103,                /* atom_expr  */
  YYSYMBOL_literal = 104,                  /* literal  */
  YYSYMBOL_numeric_literal = 105,          /* numeric_literal  */
  YYSYMBOL_else_opt = 106,                 /* else_opt  */
  YYSYMBOL_for_source = 107,               /* for_source  */
  YYSYMBOL_body = 108,                     /* body  */
  YYSYMBOL_body_item = 109,                /* body_item  */
  YYSYMBOL_sequence_expr = 110,            /* sequence_expr  */
  YYSYMBOL_sequence_end = 111,             /* sequence_end  */
  YYSYMBOL_local_binding_expr = 112,       /* local_binding_expr  */
  YYSYMBOL_local_declaration = 113,        /* local_declaration  */
  YYSYMBOL_sequence_prefix = 114,          /* sequence_prefix  */
  YYSYMBOL_sequence_item = 115,            /* sequence_item  */
  YYSYMBOL_item_separator = 116,           /* item_separator  */
  YYSYMBOL_elements = 117,                 /* elements  */
  YYSYMBOL_elements_opt = 118,             /* elements_opt  */
  YYSYMBOL_constructor_call_open = 119,    /* constructor_call_open  */
  YYSYMBOL_call_argument = 120,            /* call_argument  */
  YYSYMBOL_type_expr = 121,                /* type_expr  */
  YYSYMBOL_tuple_type = 122,               /* tuple_type  */
  YYSYMBOL_postfix_type = 123,             /* postfix_type  */
  YYSYMBOL_atomic_type = 124,              /* atomic_type  */
  YYSYMBOL_type_declaration = 125,         /* type_declaration  */
  YYSYMBOL_enum_cases = 126,               /* enum_cases  */
  YYSYMBOL_enum_case = 127,                /* enum_case  */
  YYSYMBOL_constructor_parameters = 128,   /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 129,       /* constructor_fields  */
  YYSYMBOL_constructor_field = 130,        /* constructor_field  */
  YYSYMBOL_class_members = 131,            /* class_members  */
  YYSYMBOL_inheritance = 132,              /* inheritance  */
  YYSYMBOL_class_member = 133,             /* class_member  */
  YYSYMBOL_abstract_member_opt = 134,      /* abstract_member_opt  */
  YYSYMBOL_constructor_body = 135,         /* constructor_body  */
  YYSYMBOL_member_modifier = 136,          /* member_modifier  */
  YYSYMBOL_member_name = 137,              /* member_name  */
  YYSYMBOL_member_definition = 138         /* member_definition  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;



/* Unqualified %code blocks.  */
#line 21 "src/parser/grammar.y"

    #include "../lexer/lexer.hpp"

    void yyerror(const char* message);
    void reportSyntaxError(const char* message, const YYLTYPE& location);
    bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location);
    bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits);
    bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits);
    bool validateIntegerLiterals();
    std::string takeText(std::string* text);
    IntLiteral takeInteger(IntLiteral value, const YYLTYPE& location);
    void deleteSequence(SequenceList* sequence);

#line 256 "src/parser/grammar.tab.cpp"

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
#define YYFINAL  63
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   744

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  82
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  57
/* YYNRULES -- Number of rules.  */
#define YYNRULES  155
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  285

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
       0,   158,   158,   174,   177,   181,   184,   188,   196,   199,
     202,   205,   211,   212,   220,   223,   226,   232,   238,   241,
     247,   253,   254,   260,   263,   267,   270,   277,   280,   283,
     286,   293,   296,   302,   305,   308,   314,   317,   327,   328,
     331,   339,   347,   350,   353,   356,   359,   362,   365,   368,
     371,   374,   377,   380,   383,   386,   392,   393,   396,   402,
     405,   411,   412,   415,   418,   421,   433,   436,   437,   440,
     444,   447,   450,   456,   457,   460,   463,   466,   472,   475,
     483,   486,   489,   495,   496,   506,   509,   516,   517,   520,
     523,   526,   532,   533,   539,   540,   544,   550,   554,   557,
     564,   567,   573,   574,   578,   581,   588,   591,   592,   596,
     597,   601,   604,   608,   616,   617,   623,   624,   630,   631,
     637,   640,   643,   652,   655,   658,   664,   667,   670,   677,
     680,   685,   691,   694,   700,   703,   710,   716,   719,   722,
     729,   735,   738,   739,   742,   745,   751,   752,   756,   757,
     763,   766,   769,   775,   776,   783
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
  "binding_group", "rec_opt", "binding", "binding_modifiers",
  "parameters_opt", "parameters", "parameter", "parameter_fields",
  "parameter_field", "result_type_opt", "expr", "application_expr",
  "signed_argument", "postfix_expr", "atom_expr", "literal",
  "numeric_literal", "else_opt", "for_source", "body", "body_item",
  "sequence_expr", "sequence_end", "local_binding_expr",
  "local_declaration", "sequence_prefix", "sequence_item",
  "item_separator", "elements", "elements_opt", "constructor_call_open",
  "call_argument", "type_expr", "tuple_type", "postfix_type",
  "atomic_type", "type_declaration", "enum_cases", "enum_case",
  "constructor_parameters", "constructor_fields", "constructor_field",
  "class_members", "inheritance", "class_member", "abstract_member_opt",
  "constructor_body", "member_modifier", "member_name",
  "member_definition", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-173)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-109)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     275,   -24,    25,    34,   448,    10,    65,   101,   448,  -173,
    -173,  -173,  -173,  -173,  -173,  -173,   448,   448,   319,   408,
     109,  -173,    36,  -173,   102,   659,   488,   -46,  -173,  -173,
    -173,  -173,  -173,   113,  -173,   100,   231,  -173,   117,   522,
    -173,    80,  -173,   -28,  -173,  -173,   103,   410,  -173,  -173,
    -173,  -173,   566,     5,    81,  -173,  -173,    -1,   364,  -173,
    -173,    35,    83,  -173,   182,   448,   448,   448,   448,   448,
     448,   448,   448,   448,   448,    74,   448,   448,   448,   497,
     497,  -173,   -46,   -18,    86,    25,  -173,    95,    97,   448,
      25,   101,  -173,  -173,   115,   137,  -173,   108,   364,   -26,
      25,   -10,  -173,  -173,  -173,  -173,  -173,  -173,  -173,   114,
     408,  -173,   107,  -173,    88,    88,  -173,  -173,    76,    76,
      76,    76,    76,    76,   659,  -173,   688,   452,   674,   -46,
     -46,  -173,   448,   364,  -173,  -173,  -173,   588,   173,    38,
    -173,    -6,  -173,  -173,   610,  -173,   119,   -32,   -16,   139,
     112,  -173,   -10,   129,   126,    -3,   128,  -173,  -173,   275,
     632,   127,   448,    25,   448,    25,  -173,  -173,  -173,   -21,
     134,    -6,  -173,   -10,  -173,   146,   158,   132,   135,  -173,
     134,  -173,    31,  -173,   131,  -173,   141,  -173,   -10,   -10,
     133,  -173,  -173,  -173,   659,   138,   544,  -173,  -173,   149,
    -173,    32,  -173,   -10,   160,  -173,  -173,    44,  -173,   199,
     101,    25,    65,   101,   101,   101,  -173,    89,  -173,  -173,
      15,  -173,   158,  -173,  -173,   179,   132,  -173,   128,  -173,
    -173,  -173,    25,   -10,  -173,    50,  -173,    25,  -173,   187,
     190,  -173,   101,  -173,  -173,   -28,  -173,   165,  -173,  -173,
     140,   170,   129,    -6,  -173,  -173,    92,    38,  -173,  -173,
    -173,  -173,  -173,   192,   364,   184,  -173,   197,   134,  -173,
    -173,   175,   174,    25,  -173,   191,   -10,  -173,   215,  -173,
      25,  -173,    25,  -173,  -173
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     0,     0,     0,    18,     0,    14,     0,    76,
      77,    78,    79,    66,    74,    75,     0,     0,     0,   106,
       0,     2,     4,     5,     8,    87,    38,    56,    61,    67,
      73,    10,    11,     0,     9,     0,     0,    88,     0,     0,
      19,    14,    12,     0,    15,    16,     0,     0,    55,    54,
      68,    97,    87,    94,     0,    92,    95,     0,     0,    98,
     104,   107,     0,     1,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    58,    57,     0,     0,     0,    62,     0,     0,     0,
       0,    14,    21,    17,     0,     0,   109,     0,   111,     0,
       0,     0,   102,   103,   100,    69,   101,    93,    99,   102,
       0,    71,     0,     6,    50,    51,    52,    53,    44,    45,
      46,    47,    48,    49,    40,    41,    43,    42,    39,    60,
      59,    64,     0,   111,    96,    86,    85,    83,     0,    80,
      22,    23,    13,   110,    87,   112,     0,     0,     0,     0,
       0,   121,     0,   120,     0,   114,   116,   118,   105,     0,
       0,     0,     0,     0,     0,     0,    89,    28,    27,     0,
      36,    24,    25,     0,    72,     0,     0,     0,   125,   126,
      36,   132,     0,   134,     0,    90,     0,    70,     0,     0,
       0,     7,    65,    63,    84,     0,     0,    81,    35,    33,
      29,     0,    31,     0,     0,    26,   113,     0,   127,   146,
      14,     0,     0,    14,    14,    14,   141,     0,   138,   137,
       0,   142,     0,   136,   133,     0,     0,   122,   117,   115,
     119,    91,     0,     0,    30,     0,    37,     0,   129,     0,
       0,   147,    14,   152,   143,     0,   150,     0,   151,   124,
       0,     0,   153,    23,   128,   135,     0,    80,    34,    32,
      20,   131,   130,     0,   111,     0,   139,     0,    36,   123,
      82,     0,     0,     0,   154,     0,     0,   140,   148,   144,
       0,   145,     0,   155,   149
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -173,  -173,  -173,  -173,   -58,    -5,   -38,    11,  -173,  -173,
    -173,    -8,  -173,    75,  -173,    14,  -172,    -4,  -173,  -173,
       1,  -173,  -173,  -173,    -2,  -173,   -70,    22,    13,   193,
      19,    23,  -173,   195,   196,  -173,  -173,    17,  -131,  -145,
    -173,    68,  -173,  -173,  -173,  -167,    12,  -173,    33,    37,
    -173,    16,  -173,  -173,  -173,  -173,  -173
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    20,    21,    22,    23,   153,    46,    51,    41,    93,
      94,   170,   171,   172,   201,   202,   204,    25,    26,    81,
      27,    28,    29,    30,   166,   138,    37,    53,   145,    55,
      56,    57,    58,    59,   104,    61,    62,    98,   146,   154,
     155,   156,   157,    34,   178,   179,   149,   182,   183,   217,
     218,   219,   242,   279,   220,   253,   221
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      39,    43,   161,    92,    47,   125,   113,   186,   223,   208,
     175,    24,    48,    49,    52,   134,    85,    83,   198,    32,
     139,   199,    31,    33,   131,   147,   180,    82,   206,   151,
     150,    54,    42,   167,    84,    95,   168,    40,    96,    35,
     148,    60,   176,   177,   229,   188,   200,   164,   165,    88,
     132,   181,    97,   140,   251,   254,   152,    42,   236,   189,
     169,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   126,   127,   128,    24,    38,   106,   102,     1,
     129,   130,   103,    32,   238,   137,    31,    33,   258,   198,
     239,   240,   199,   195,   144,   197,   275,     6,   224,   234,
      36,   191,    91,   225,   235,    44,    45,    42,   109,    63,
       9,    10,   103,    64,    11,    12,    13,    14,    15,   -97,
      16,    17,    65,    66,    67,    68,    44,    45,   160,   144,
      85,   281,   158,   272,    89,   209,    67,    68,   210,   211,
      18,   244,    86,   209,    19,    99,   210,   211,   105,    36,
     212,     5,   133,   213,   111,   214,   215,   141,   194,     5,
     196,   213,   257,   214,   215,   249,   250,   260,   269,   250,
      24,   135,   243,   136,   143,   246,   247,   248,    32,   142,
     163,    31,    33,   112,   159,  -108,   174,     1,   216,     2,
     184,   185,    95,   187,   193,     3,   190,   207,     4,   203,
     175,     5,   230,   278,   263,     6,   226,   245,   227,   222,
     283,   237,   284,     7,   233,   252,     8,   231,     9,    10,
     241,   180,    11,    12,    13,    14,    15,   261,    16,    17,
     262,   148,    87,   267,   271,   273,     1,   216,     2,   274,
     276,   277,   280,   282,     3,   268,   205,     4,    18,   259,
       5,   107,    19,   108,     6,   270,   228,   110,   255,   265,
     144,   216,   264,   256,     0,     8,   266,     9,    10,     0,
       0,    11,    12,    13,    14,    15,     0,    16,    17,     0,
       1,     0,     2,     0,     0,     0,     0,     0,     3,     0,
       0,     4,     0,     0,     5,     0,     0,    18,     6,     0,
       0,    19,     0,     0,     0,     0,     7,     0,     0,     8,
       0,     9,    10,     0,     0,    11,    12,    13,    14,    15,
       0,    16,    17,     0,     1,     0,     2,     0,     0,     0,
       0,     0,     3,     0,     0,     4,     0,     0,     5,     0,
       0,    18,     6,     0,     0,    19,     0,     0,     0,     0,
       0,     0,     0,     8,     0,     9,    10,     0,     0,    11,
      12,    13,    14,    15,     0,    16,    17,     0,     0,     1,
       0,     2,     0,     0,     0,     0,     0,     3,     0,     0,
       4,     0,     0,     5,     0,    18,    50,     6,     0,    19,
       0,     0,     0,     0,     0,     0,     0,     0,     8,     0,
       9,    10,     0,     0,    11,    12,    13,    14,    15,     0,
      16,    17,     0,     1,     0,     2,     0,   100,     0,     0,
       0,     3,     0,     0,     4,     0,     0,     0,     0,     0,
      18,     6,     0,     0,    19,     0,     0,     0,     0,     0,
       0,     0,     8,     0,     9,    10,     0,     0,    11,    12,
      13,    14,    15,     1,    16,    17,    65,    66,    67,    68,
       0,    69,    70,    71,    72,    73,    74,    75,    76,    77,
       0,     6,     0,     0,    18,     0,     0,     0,    19,     0,
       0,     0,    78,     0,     9,    10,     0,     0,    11,    12,
      13,    14,    15,     1,    16,    17,     0,     0,    65,    66,
      67,    68,     1,    69,    70,    71,    72,    73,    74,     0,
      76,     6,     0,     0,    18,     0,     0,     0,    19,     0,
       6,     0,     0,     0,     9,    10,     0,     0,    11,    12,
      13,    14,    15,     9,    10,     0,     0,    11,    12,    13,
      14,    15,     0,     0,     0,     0,     0,     0,    79,    80,
      90,     0,     0,     0,    18,     0,     0,     0,    19,     0,
       0,     0,     0,    18,     0,     0,     0,    19,    65,    66,
      67,    68,   232,    69,    70,    71,    72,    73,    74,    75,
      76,    77,     0,     0,     0,     0,     0,     0,     0,     0,
      65,    66,    67,    68,    78,    69,    70,    71,    72,    73,
      74,    75,    76,    77,     0,     0,     0,     0,     0,     0,
       0,     0,    65,    66,    67,    68,    78,    69,    70,    71,
      72,    73,    74,    75,    76,    77,     0,     0,     0,     0,
       0,   101,     0,     0,    65,    66,    67,    68,    78,    69,
      70,    71,    72,    73,    74,    75,    76,    77,     0,     0,
       0,     0,   162,     0,     0,     0,    65,    66,    67,    68,
      78,    69,    70,    71,    72,    73,    74,    75,    76,    77,
       0,     0,     0,     0,     0,   173,     0,     0,    65,    66,
      67,    68,    78,    69,    70,    71,    72,    73,    74,    75,
      76,    77,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   192,     0,     0,    78,    65,    66,    67,    68,     0,
      69,    70,    71,    72,    73,    74,    75,    76,    77,     0,
      65,    66,    67,    68,     0,    69,    70,    71,    72,    73,
      74,    78,    76,    77,    65,    66,    67,    68,     0,    69,
      70,    71,    72,    73,    74
};

static const yytype_int16 yycheck[] =
{
       4,     6,   133,    41,     8,    75,    64,   152,   180,   176,
      42,     0,    16,    17,    18,    85,    17,    63,    39,     0,
      90,    42,     0,     0,    42,    51,    42,    26,   173,    39,
     100,    18,    42,    39,    80,    63,    42,    27,    66,    63,
      66,    19,    74,    75,   189,    48,    67,     9,    10,    36,
      68,    67,    80,    91,    39,   222,    66,    42,   203,    62,
      66,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    64,    42,    78,    73,     5,
      79,    80,    77,    64,    40,    89,    64,    64,   233,    39,
      46,    47,    42,   163,    98,   165,   268,    23,    67,    67,
      75,   159,    22,    72,    72,    25,    26,    42,    73,     0,
      36,    37,    77,    77,    40,    41,    42,    43,    44,    17,
      46,    47,    46,    47,    48,    49,    25,    26,   132,   133,
      17,   276,   110,   264,    17,     3,    48,    49,     6,     7,
      66,   211,    42,     3,    70,    42,     6,     7,    67,    75,
      18,    19,    66,    21,    71,    23,    24,    42,   162,    19,
     164,    21,   232,    23,    24,    76,    77,   237,    76,    77,
     159,    76,   210,    76,    66,   213,   214,   215,   159,    42,
       7,   159,   159,     1,    77,    71,    67,     5,   177,     7,
      51,    79,    63,    67,    67,    13,    68,    51,    16,    65,
      42,    19,    69,   273,   242,    23,    75,   212,    67,    74,
     280,    51,   282,    31,    65,   220,    34,    79,    36,    37,
      21,    42,    40,    41,    42,    43,    44,    40,    46,    47,
      40,    66,     1,    63,    42,    51,     5,   226,     7,    42,
      65,    67,    51,    28,    13,   253,   171,    16,    66,   235,
      19,    58,    70,    58,    23,   257,   188,    61,   225,   247,
     264,   250,   245,   226,    -1,    34,   250,    36,    37,    -1,
      -1,    40,    41,    42,    43,    44,    -1,    46,    47,    -1,
       5,    -1,     7,    -1,    -1,    -1,    -1,    -1,    13,    -1,
      -1,    16,    -1,    -1,    19,    -1,    -1,    66,    23,    -1,
      -1,    70,    -1,    -1,    -1,    -1,    31,    -1,    -1,    34,
      -1,    36,    37,    -1,    -1,    40,    41,    42,    43,    44,
      -1,    46,    47,    -1,     5,    -1,     7,    -1,    -1,    -1,
      -1,    -1,    13,    -1,    -1,    16,    -1,    -1,    19,    -1,
      -1,    66,    23,    -1,    -1,    70,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    34,    -1,    36,    37,    -1,    -1,    40,
      41,    42,    43,    44,    -1,    46,    47,    -1,    -1,     5,
      -1,     7,    -1,    -1,    -1,    -1,    -1,    13,    -1,    -1,
      16,    -1,    -1,    19,    -1,    66,    67,    23,    -1,    70,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    34,    -1,
      36,    37,    -1,    -1,    40,    41,    42,    43,    44,    -1,
      46,    47,    -1,     5,    -1,     7,    -1,     7,    -1,    -1,
      -1,    13,    -1,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      66,    23,    -1,    -1,    70,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    34,    -1,    36,    37,    -1,    -1,    40,    41,
      42,    43,    44,     5,    46,    47,    46,    47,    48,    49,
      -1,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    23,    -1,    -1,    66,    -1,    -1,    -1,    70,    -1,
      -1,    -1,    72,    -1,    36,    37,    -1,    -1,    40,    41,
      42,    43,    44,     5,    46,    47,    -1,    -1,    46,    47,
      48,    49,     5,    51,    52,    53,    54,    55,    56,    -1,
      58,    23,    -1,    -1,    66,    -1,    -1,    -1,    70,    -1,
      23,    -1,    -1,    -1,    36,    37,    -1,    -1,    40,    41,
      42,    43,    44,    36,    37,    -1,    -1,    40,    41,    42,
      43,    44,    -1,    -1,    -1,    -1,    -1,    -1,    60,    61,
      28,    -1,    -1,    -1,    66,    -1,    -1,    -1,    70,    -1,
      -1,    -1,    -1,    66,    -1,    -1,    -1,    70,    46,    47,
      48,    49,    28,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      46,    47,    48,    49,    72,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    46,    47,    48,    49,    72,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,
      -1,    65,    -1,    -1,    46,    47,    48,    49,    72,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    -1,    -1,
      -1,    -1,    64,    -1,    -1,    -1,    46,    47,    48,    49,
      72,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    -1,    -1,    -1,    -1,    65,    -1,    -1,    46,    47,
      48,    49,    72,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    -1,    -1,    72,    46,    47,    48,    49,    -1,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      46,    47,    48,    49,    -1,    51,    52,    53,    54,    55,
      56,    72,    58,    59,    46,    47,    48,    49,    -1,    51,
      52,    53,    54,    55,    56
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     5,     7,    13,    16,    19,    23,    31,    34,    36,
      37,    40,    41,    42,    43,    44,    46,    47,    66,    70,
      83,    84,    85,    86,    89,    99,   100,   102,   103,   104,
     105,   109,   112,   113,   125,    63,    75,   108,    42,    99,
      27,    90,    42,    87,    25,    26,    88,    99,    99,    99,
      67,    89,    99,   109,   110,   111,   112,   113,   114,   115,
     109,   117,   118,     0,    77,    46,    47,    48,    49,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    72,    60,
      61,   101,   102,    63,    80,    17,    42,     1,   110,    17,
      28,    22,    88,    91,    92,    63,    66,    80,   119,    42,
       7,    65,    73,    77,   116,    67,    78,   111,   115,    73,
     116,    71,     1,    86,    99,    99,    99,    99,    99,    99,
      99,    99,    99,    99,    99,   108,    99,    99,    99,   102,
     102,    42,    68,    66,   108,    76,    76,    99,   107,   108,
      88,    42,    42,    66,    99,   110,   120,    51,    66,   128,
     108,    39,    66,    87,   121,   122,   123,   124,   109,    77,
      99,   120,    64,     7,     9,    10,   106,    39,    42,    66,
      93,    94,    95,    65,    67,    42,    74,    75,   126,   127,
      42,    67,   129,   130,    51,    79,   121,    67,    48,    62,
      68,    86,    69,    67,    99,   108,    99,   108,    39,    42,
      67,    96,    97,    65,    98,    95,   121,    51,   127,     3,
       6,     7,    18,    21,    23,    24,    89,   131,   132,   133,
     136,   138,    74,    98,    67,    72,    75,    67,   123,   121,
      69,    79,    28,    65,    67,    72,   121,    51,    40,    46,
      47,    21,   134,    88,   108,    87,    88,    88,    88,    76,
      77,    39,    87,   137,   127,   130,   131,   108,   121,    97,
     108,    40,    40,    88,   119,   128,   133,    63,    93,    76,
     106,    42,   120,    51,    42,    98,    65,    67,   108,   135,
      51,   121,    28,   108,   108
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    82,    83,    84,    84,    85,    85,    85,    86,    86,
      86,    86,    87,    87,    88,    88,    88,    89,    90,    90,
      91,    92,    92,    93,    93,    94,    94,    95,    95,    95,
      95,    96,    96,    97,    97,    97,    98,    98,    99,    99,
      99,    99,    99,    99,    99,    99,    99,    99,    99,    99,
      99,    99,    99,    99,    99,    99,   100,   100,   100,   101,
     101,   102,   102,   102,   102,   102,   103,   103,   103,   103,
     103,   103,   103,   104,   104,   104,   104,   104,   105,   105,
     106,   106,   106,   107,   107,   108,   108,   109,   109,   109,
     109,   109,   110,   110,   111,   111,   112,   113,   114,   114,
     115,   115,   116,   116,   117,   117,   118,   118,   118,   119,
     119,   120,   120,   120,   121,   121,   122,   122,   123,   123,
     124,   124,   124,   125,   125,   125,   126,   126,   126,   127,
     127,   127,   128,   128,   129,   129,   130,   131,   131,   131,
     132,   133,   133,   133,   133,   133,   134,   134,   135,   135,
     136,   136,   136,   137,   137,   138
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     1,     1,     3,     5,     1,     1,
       1,     1,     1,     3,     0,     1,     1,     3,     0,     1,
       6,     1,     2,     0,     1,     1,     2,     1,     1,     2,
       3,     1,     3,     1,     3,     1,     0,     2,     1,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     2,     2,     1,     2,     2,     2,
       2,     1,     3,     5,     3,     5,     1,     1,     2,     3,
       5,     3,     5,     1,     1,     1,     1,     1,     1,     1,
       0,     2,     5,     1,     3,     3,     3,     1,     2,     5,
       5,     7,     1,     2,     1,     1,     3,     1,     1,     2,
       2,     2,     1,     1,     1,     3,     0,     1,     2,     1,
       2,     0,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     1,     3,     8,     7,     5,     1,     2,     3,     3,
       4,     4,     2,     3,     1,     3,     2,     1,     1,     3,
       5,     1,     1,     2,     5,     6,     0,     1,     1,     3,
       2,     2,     2,     1,     3,     6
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
    case YYSYMBOL_IDENTIFIER: /* IDENTIFIER  */
#line 144 "src/parser/grammar.y"
            { delete ((*yyvaluep).id); }
#line 1787 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 143 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1793 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_RESERVED_WORD: /* RESERVED_WORD  */
#line 143 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1799 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_declarations: /* declarations  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1805 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_declaration_items: /* declaration_items  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1811 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_declaration: /* declaration  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 1817 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 143 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1823 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_binding_group: /* binding_group  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1829 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_binding: /* binding  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingValue); }
#line 1835 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameters_opt: /* parameters_opt  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1841 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameters: /* parameters  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1847 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter: /* parameter  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1853 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_fields: /* parameter_fields  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1859 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_field: /* parameter_field  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1865 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_result_type_opt: /* result_type_opt  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1871 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1877 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_application_expr: /* application_expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1883 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_signed_argument: /* signed_argument  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1889 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_expr: /* postfix_expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1895 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_atom_expr: /* atom_expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1901 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1907 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_numeric_literal: /* numeric_literal  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1913 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_else_opt: /* else_opt  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1919 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_source: /* for_source  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1925 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body: /* body  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1931 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body_item: /* body_item  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1937 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_expr: /* sequence_expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1943 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_end: /* sequence_end  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1949 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_local_binding_expr: /* local_binding_expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1955 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_local_declaration: /* local_declaration  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 1961 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_prefix: /* sequence_prefix  */
#line 147 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 1967 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_item: /* sequence_item  */
#line 148 "src/parser/grammar.y"
            { delete ((*yyvaluep).sequenceItemValue).expr; delete ((*yyvaluep).sequenceItemValue).localDeclaration; }
#line 1973 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_elements: /* elements  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1979 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_elements_opt: /* elements_opt  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1985 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_call_argument: /* call_argument  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1991 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_expr: /* type_expr  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1997 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_tuple_type: /* tuple_type  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2003 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_type: /* postfix_type  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2009 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_atomic_type: /* atomic_type  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 2015 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_declaration: /* type_declaration  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeDeclarationValue); }
#line 2021 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_cases: /* enum_cases  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 2027 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_case: /* enum_case  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2033 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_parameters: /* constructor_parameters  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 2039 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_fields: /* constructor_fields  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 2045 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_field: /* constructor_field  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 2051 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_members: /* class_members  */
#line 146 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 2057 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_inheritance: /* inheritance  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2063 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_member: /* class_member  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2069 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_body: /* constructor_body  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 2075 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 143 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 2081 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_definition: /* member_definition  */
#line 145 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 2087 "src/parser/grammar.tab.cpp"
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
#line 151 "src/parser/grammar.y"
{ resetParser(); }

#line 2185 "src/parser/grammar.tab.cpp"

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
#line 158 "src/parser/grammar.y"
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
#line 2415 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* declarations: %empty  */
#line 174 "src/parser/grammar.y"
           {
        (yyval.declarationsValue) = new DeclarationList();
    }
#line 2423 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* declaration_items: declaration  */
#line 181 "src/parser/grammar.y"
                {
        (yyval.declarationsValue) = new DeclarationList({(yyvsp[0].declarationValue)});
    }
#line 2431 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* declaration_items: declaration_items "$sep" declaration  */
#line 184 "src/parser/grammar.y"
                                           {
        (yyvsp[-2].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-2].declarationsValue);
    }
#line 2440 "src/parser/grammar.tab.cpp"
    break;

  case 7: /* declaration_items: declaration_items "$sep" error "$sep" declaration  */
#line 188 "src/parser/grammar.y"
                                                        {
        (yyvsp[-4].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-4].declarationsValue);
        yyerrok;
    }
#line 2450 "src/parser/grammar.tab.cpp"
    break;

  case 8: /* declaration: binding_group  */
#line 196 "src/parser/grammar.y"
                  {
        (yyval.declarationValue) = (yyvsp[0].bindingGroupValue);
    }
#line 2458 "src/parser/grammar.tab.cpp"
    break;

  case 9: /* declaration: type_declaration  */
#line 199 "src/parser/grammar.y"
                       {
        (yyval.declarationValue) = (yyvsp[0].typeDeclarationValue);
    }
#line 2466 "src/parser/grammar.tab.cpp"
    break;

  case 10: /* declaration: body_item  */
#line 202 "src/parser/grammar.y"
                {
        (yyval.declarationValue) = Declaration::expressionDecl((yyvsp[0].exprValue));
    }
#line 2474 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* declaration: local_binding_expr  */
#line 205 "src/parser/grammar.y"
                         {
        (yyval.declarationValue) = Declaration::expressionDecl((yyvsp[0].exprValue));
    }
#line 2482 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* qualified_name: IDENTIFIER  */
#line 211 "src/parser/grammar.y"
               { (yyval.text) = (yyvsp[0].id); }
#line 2488 "src/parser/grammar.tab.cpp"
    break;

  case 13: /* qualified_name: qualified_name "." IDENTIFIER  */
#line 212 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].id));
        delete (yyvsp[0].id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2498 "src/parser/grammar.tab.cpp"
    break;

  case 14: /* access_opt: %empty  */
#line 220 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2506 "src/parser/grammar.tab.cpp"
    break;

  case 15: /* access_opt: KW_PRIVATE  */
#line 223 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2514 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* access_opt: KW_PUBLIC  */
#line 226 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2522 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* binding_group: KW_LET rec_opt binding  */
#line 232 "src/parser/grammar.y"
                           {
        (yyval.bindingGroupValue) = BindingGroup::create((yyvsp[0].bindingValue), (yyvsp[-1].flags));
    }
#line 2530 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* rec_opt: %empty  */
#line 238 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2538 "src/parser/grammar.tab.cpp"
    break;

  case 19: /* rec_opt: KW_REC  */
#line 241 "src/parser/grammar.y"
             {
        (yyval.flags) = Recursive;
    }
#line 2546 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* binding: binding_modifiers IDENTIFIER parameters_opt result_type_opt "=" body  */
#line 247 "src/parser/grammar.y"
                                                                         {
        (yyval.bindingValue) = Binding::create(takeText((yyvsp[-4].id)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 2554 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* binding_modifiers: KW_MUTABLE access_opt  */
#line 254 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Mutable;
    }
#line 2562 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* parameters_opt: %empty  */
#line 260 "src/parser/grammar.y"
           {
        (yyval.parametersValue) = new ParameterList();
    }
#line 2570 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* parameters: parameter  */
#line 267 "src/parser/grammar.y"
              {
        (yyval.parametersValue) = new ParameterList({(yyvsp[0].parameterValue)});
    }
#line 2578 "src/parser/grammar.tab.cpp"
    break;

  case 26: /* parameters: parameters parameter  */
#line 270 "src/parser/grammar.y"
                           {
        (yyvsp[-1].parametersValue)->push_back((yyvsp[0].parameterValue));
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 2587 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* parameter: IDENTIFIER  */
#line 277 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2595 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* parameter: "_"  */
#line 280 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2603 "src/parser/grammar.tab.cpp"
    break;

  case 29: /* parameter: "(" ")"  */
#line 283 "src/parser/grammar.y"
              {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2611 "src/parser/grammar.tab.cpp"
    break;

  case 30: /* parameter: "(" parameter_fields ")"  */
#line 286 "src/parser/grammar.y"
                               {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2620 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* parameter_fields: parameter_field  */
#line 293 "src/parser/grammar.y"
                    {
        (yyval.parameterValue) = (yyvsp[0].parameterValue);
    }
#line 2628 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* parameter_fields: parameter_fields "," parameter_field  */
#line 296 "src/parser/grammar.y"
                                           {
        (yyval.parameterValue) = Parameter::tuple((yyvsp[-2].parameterValue), (yyvsp[0].parameterValue));
    }
#line 2636 "src/parser/grammar.tab.cpp"
    break;

  case 33: /* parameter_field: IDENTIFIER  */
#line 302 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2644 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* parameter_field: IDENTIFIER ":" type_expr  */
#line 305 "src/parser/grammar.y"
                               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue));
    }
#line 2652 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* parameter_field: "_"  */
#line 308 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2660 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* result_type_opt: %empty  */
#line 314 "src/parser/grammar.y"
           {
        (yyval.typeValue) = nullptr;
    }
#line 2668 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* result_type_opt: ":" type_expr  */
#line 317 "src/parser/grammar.y"
                    {
        (yyval.typeValue) = (yyvsp[0].typeValue);
    }
#line 2676 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* expr: expr "," expr  */
#line 328 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::tuple((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2684 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* expr: expr "<-" expr  */
#line 331 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2697 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* expr: expr "<-" body  */
#line 339 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2710 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* expr: expr "||" expr  */
#line 347 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanOr, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2718 "src/parser/grammar.tab.cpp"
    break;

  case 43: /* expr: expr "&&" expr  */
#line 350 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanAnd, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2726 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* expr: expr "=" expr  */
#line 353 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Equal, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2734 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* expr: expr "<>" expr  */
#line 356 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::NotEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2742 "src/parser/grammar.tab.cpp"
    break;

  case 46: /* expr: expr "<" expr  */
#line 359 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Less, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2750 "src/parser/grammar.tab.cpp"
    break;

  case 47: /* expr: expr "<=" expr  */
#line 362 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::LessEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2758 "src/parser/grammar.tab.cpp"
    break;

  case 48: /* expr: expr ">" expr  */
#line 365 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Greater, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2766 "src/parser/grammar.tab.cpp"
    break;

  case 49: /* expr: expr ">=" expr  */
#line 368 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::GreaterEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2774 "src/parser/grammar.tab.cpp"
    break;

  case 50: /* expr: expr "+" expr  */
#line 371 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Add, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2782 "src/parser/grammar.tab.cpp"
    break;

  case 51: /* expr: expr "-" expr  */
#line 374 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Subtract, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2790 "src/parser/grammar.tab.cpp"
    break;

  case 52: /* expr: expr "*" expr  */
#line 377 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Multiply, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2798 "src/parser/grammar.tab.cpp"
    break;

  case 53: /* expr: expr "/" expr  */
#line 380 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Divide, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2806 "src/parser/grammar.tab.cpp"
    break;

  case 54: /* expr: "-" expr  */
#line 383 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2814 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* expr: "+" expr  */
#line 386 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 2822 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* application_expr: application_expr postfix_expr  */
#line 393 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2830 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* application_expr: application_expr signed_argument  */
#line 396 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2838 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* signed_argument: ARG_MINUS postfix_expr  */
#line 402 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2846 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* signed_argument: ARG_PLUS postfix_expr  */
#line 405 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 2854 "src/parser/grammar.tab.cpp"
    break;

  case 62: /* postfix_expr: KW_BASE "." IDENTIFIER  */
#line 412 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::memberAccess(Expression::id("base"), takeText((yyvsp[0].id)));
    }
#line 2862 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* postfix_expr: postfix_expr "$app" "(" call_argument ")"  */
#line 415 "src/parser/grammar.y"
                                                {
        (yyval.exprValue) = Expression::call((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 2870 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* postfix_expr: postfix_expr "." IDENTIFIER  */
#line 418 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = Expression::memberAccess((yyvsp[-2].exprValue), takeText((yyvsp[0].id)));
    }
#line 2878 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* postfix_expr: postfix_expr "." "[" expr "]"  */
#line 421 "src/parser/grammar.y"
                                    {
        if ((yyvsp[-1].exprValue)->type == ExpressionType::Tuple && !((yyvsp[-1].exprValue)->flags & Parenthesized)) {
            delete (yyvsp[-4].exprValue);
            delete (yyvsp[-1].exprValue);
            reportSyntaxError("An array index must have one component", (yylsp[-1]));
            YYERROR;
        }
        (yyval.exprValue) = Expression::index((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 2892 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* atom_expr: IDENTIFIER  */
#line 433 "src/parser/grammar.y"
               {
        (yyval.exprValue) = Expression::id(takeText((yyvsp[0].id)));
    }
#line 2900 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* atom_expr: "(" ")"  */
#line 437 "src/parser/grammar.y"
              {
        (yyval.exprValue) = Expression::unit();
    }
#line 2908 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* atom_expr: "(" sequence_expr ")"  */
#line 440 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2917 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* atom_expr: "(" expr ":" type_expr ")"  */
#line 444 "src/parser/grammar.y"
                                 {
        (yyval.exprValue) = Expression::annotation((yyvsp[-3].exprValue), (yyvsp[-1].typeValue));
    }
#line 2925 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* atom_expr: "[|" elements_opt "|]"  */
#line 447 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::array((yyvsp[-1].expressionsValue));
    }
#line 2933 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* atom_expr: KW_NEW qualified_name constructor_call_open call_argument ")"  */
#line 450 "src/parser/grammar.y"
                                                                    {
        (yyval.exprValue) = Expression::makeNew(takeText((yyvsp[-3].text)), (yyvsp[-1].exprValue));
    }
#line 2941 "src/parser/grammar.tab.cpp"
    break;

  case 74: /* literal: STRING_LITERAL  */
#line 457 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::stringVal(takeText((yyvsp[0].text)));
    }
#line 2949 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* literal: CHAR_LITERAL  */
#line 460 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::charVal((yyvsp[0].character));
    }
#line 2957 "src/parser/grammar.tab.cpp"
    break;

  case 76: /* literal: BOOL_TRUE  */
#line 463 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::boolVal(true);
    }
#line 2965 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* literal: BOOL_FALSE  */
#line 466 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::boolVal(false);
    }
#line 2973 "src/parser/grammar.tab.cpp"
    break;

  case 78: /* numeric_literal: INT_LITERAL  */
#line 472 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::intVal(takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 2981 "src/parser/grammar.tab.cpp"
    break;

  case 79: /* numeric_literal: FLOAT64_LITERAL  */
#line 475 "src/parser/grammar.y"
                      {
        (yyval.exprValue) = Expression::floatVal((yyvsp[0].floating));
    }
#line 2989 "src/parser/grammar.tab.cpp"
    break;

  case 80: /* else_opt: %empty  */
#line 483 "src/parser/grammar.y"
           {
        (yyval.exprValue) = nullptr;
    }
#line 2997 "src/parser/grammar.tab.cpp"
    break;

  case 81: /* else_opt: KW_ELSE body  */
#line 486 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 3005 "src/parser/grammar.tab.cpp"
    break;

  case 82: /* else_opt: KW_ELIF expr KW_THEN body else_opt  */
#line 489 "src/parser/grammar.y"
                                         {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 3013 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* for_source: expr ".." expr  */
#line 496 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::range((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 3021 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* body: "$begin" sequence_expr "$end"  */
#line 506 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
    }
#line 3029 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* body: "$begin" error "$end"  */
#line 509 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = nullptr;
        yyerrok;
    }
#line 3038 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* body_item: KW_DO body  */
#line 517 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::makeDo((yyvsp[0].exprValue));
    }
#line 3046 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* body_item: KW_IF expr KW_THEN body else_opt  */
#line 520 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 3054 "src/parser/grammar.tab.cpp"
    break;

  case 90: /* body_item: KW_WHILE expr KW_DO body "$done"  */
#line 523 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = Expression::makeWhile((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 3062 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* body_item: KW_FOR IDENTIFIER KW_IN for_source KW_DO body "$done"  */
#line 526 "src/parser/grammar.y"
                                                            {
        (yyval.exprValue) = Expression::forEach(Pattern::id(takeText((yyvsp[-5].id))), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 3070 "src/parser/grammar.tab.cpp"
    break;

  case 93: /* sequence_expr: sequence_prefix sequence_end  */
#line 533 "src/parser/grammar.y"
                                   {
        (yyval.exprValue) = Expression::sequence((yyvsp[-1].sequenceValue), (yyvsp[0].exprValue));
    }
#line 3078 "src/parser/grammar.tab.cpp"
    break;

  case 96: /* local_binding_expr: local_declaration KW_IN body  */
#line 544 "src/parser/grammar.y"
                                 {
        (yyval.exprValue) = Expression::localBinding((yyvsp[-2].declarationValue), (yyvsp[0].exprValue));
    }
#line 3086 "src/parser/grammar.tab.cpp"
    break;

  case 97: /* local_declaration: binding_group  */
#line 550 "src/parser/grammar.y"
                  { (yyval.declarationValue) = (yyvsp[0].bindingGroupValue); }
#line 3092 "src/parser/grammar.tab.cpp"
    break;

  case 98: /* sequence_prefix: sequence_item  */
#line 554 "src/parser/grammar.y"
                  {
        (yyval.sequenceValue) = new SequenceList({(yyvsp[0].sequenceItemValue)});
    }
#line 3100 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* sequence_prefix: sequence_prefix sequence_item  */
#line 557 "src/parser/grammar.y"
                                    {
        (yyvsp[-1].sequenceValue)->push_back((yyvsp[0].sequenceItemValue));
        (yyval.sequenceValue) = (yyvsp[-1].sequenceValue);
    }
#line 3109 "src/parser/grammar.tab.cpp"
    break;

  case 100: /* sequence_item: body_item item_separator  */
#line 564 "src/parser/grammar.y"
                             {
        (yyval.sequenceItemValue) = SequenceItem{(yyvsp[-1].exprValue), nullptr};
    }
#line 3117 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* sequence_item: local_declaration "$in"  */
#line 567 "src/parser/grammar.y"
                              {
        (yyval.sequenceItemValue) = SequenceItem{nullptr, (yyvsp[-1].declarationValue)};
    }
#line 3125 "src/parser/grammar.tab.cpp"
    break;

  case 104: /* elements: body_item  */
#line 578 "src/parser/grammar.y"
              {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 3133 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* elements: elements item_separator body_item  */
#line 581 "src/parser/grammar.y"
                                        {
        (yyvsp[-2].expressionsValue)->push_back((yyvsp[0].exprValue));
        (yyval.expressionsValue) = (yyvsp[-2].expressionsValue);
    }
#line 3142 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* elements_opt: %empty  */
#line 588 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList();
    }
#line 3150 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* call_argument: %empty  */
#line 601 "src/parser/grammar.y"
           {
        (yyval.exprValue) = Expression::unit();
    }
#line 3158 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* call_argument: sequence_expr  */
#line 604 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = (yyvsp[0].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 3167 "src/parser/grammar.tab.cpp"
    break;

  case 113: /* call_argument: expr ":" type_expr  */
#line 608 "src/parser/grammar.y"
                         {
        (yyval.exprValue) = Expression::annotation((yyvsp[-2].exprValue), (yyvsp[0].typeValue));
    }
#line 3175 "src/parser/grammar.tab.cpp"
    break;

  case 115: /* type_expr: tuple_type "->" type_expr  */
#line 617 "src/parser/grammar.y"
                                {
        (yyval.typeValue) = TypeNode::function((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3183 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* tuple_type: tuple_type "*" postfix_type  */
#line 624 "src/parser/grammar.y"
                                  {
        (yyval.typeValue) = TypeNode::tuple((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3191 "src/parser/grammar.tab.cpp"
    break;

  case 119: /* postfix_type: postfix_type "[" "]"  */
#line 631 "src/parser/grammar.y"
                           {
        (yyval.typeValue) = TypeNode::array((yyvsp[-2].typeValue));
    }
#line 3199 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* atomic_type: qualified_name  */
#line 637 "src/parser/grammar.y"
                   {
        (yyval.typeValue) = TypeNode::name(takeText((yyvsp[0].text)));
    }
#line 3207 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* atomic_type: "_"  */
#line 640 "src/parser/grammar.y"
          {
        (yyval.typeValue) = TypeNode::name("_");
    }
#line 3215 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* atomic_type: "(" type_expr ")"  */
#line 643 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = (yyvsp[-1].typeValue);
        (yyval.typeValue)->flags |= Parenthesized;
    }
#line 3224 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* type_declaration: KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "$begin" class_members "$end"  */
#line 652 "src/parser/grammar.y"
                                                                                           {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-5].id)), (yyvsp[-4].parametersValue), TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-6].flags));
    }
#line 3232 "src/parser/grammar.tab.cpp"
    break;

  case 124: /* type_declaration: KW_TYPE access_opt IDENTIFIER "=" "$begin" class_members "$end"  */
#line 655 "src/parser/grammar.y"
                                                                      {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-4].id)), nullptr, TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-5].flags));
    }
#line 3240 "src/parser/grammar.tab.cpp"
    break;

  case 125: /* type_declaration: KW_TYPE access_opt IDENTIFIER "=" enum_cases  */
#line 658 "src/parser/grammar.y"
                                                   {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-2].id)), nullptr, TypeNode::makeEnum((yyvsp[0].membersValue)), (yyvsp[-3].flags));
    }
#line 3248 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* enum_cases: enum_case  */
#line 664 "src/parser/grammar.y"
              {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3256 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* enum_cases: "|" enum_case  */
#line 667 "src/parser/grammar.y"
                    {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3264 "src/parser/grammar.tab.cpp"
    break;

  case 128: /* enum_cases: enum_cases "|" enum_case  */
#line 670 "src/parser/grammar.y"
                               {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3273 "src/parser/grammar.tab.cpp"
    break;

  case 129: /* enum_case: IDENTIFIER "=" INT_LITERAL  */
#line 677 "src/parser/grammar.y"
                               {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-2].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3281 "src/parser/grammar.tab.cpp"
    break;

  case 130: /* enum_case: IDENTIFIER "=" "-" INT_LITERAL  */
#line 680 "src/parser/grammar.y"
                                     {
        IntLiteral literal = takeInteger((yyvsp[0].integer), (yylsp[0]));
        const bool resolved = resolveInt32Minimum(literal, (yylsp[-1]), (yylsp[0]));
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), literal, !resolved);
    }
#line 3291 "src/parser/grammar.tab.cpp"
    break;

  case 131: /* enum_case: IDENTIFIER "=" "+" INT_LITERAL  */
#line 685 "src/parser/grammar.y"
                                     {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3299 "src/parser/grammar.tab.cpp"
    break;

  case 132: /* constructor_parameters: "(" ")"  */
#line 691 "src/parser/grammar.y"
            {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3307 "src/parser/grammar.tab.cpp"
    break;

  case 133: /* constructor_parameters: "(" constructor_fields ")"  */
#line 694 "src/parser/grammar.y"
                                 {
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 3315 "src/parser/grammar.tab.cpp"
    break;

  case 134: /* constructor_fields: constructor_field  */
#line 700 "src/parser/grammar.y"
                      {
        (yyval.parametersValue) = new ParameterList({(yyvsp[0].parameterValue)});
    }
#line 3323 "src/parser/grammar.tab.cpp"
    break;

  case 135: /* constructor_fields: constructor_fields "," constructor_field  */
#line 703 "src/parser/grammar.y"
                                               {
        (yyvsp[-2].parametersValue)->push_back((yyvsp[0].parameterValue));
        (yyval.parametersValue) = (yyvsp[-2].parametersValue);
    }
#line 3332 "src/parser/grammar.tab.cpp"
    break;

  case 136: /* constructor_field: IDENTIFIER result_type_opt  */
#line 710 "src/parser/grammar.y"
                               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue));
    }
#line 3340 "src/parser/grammar.tab.cpp"
    break;

  case 137: /* class_members: class_member  */
#line 716 "src/parser/grammar.y"
                 {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3348 "src/parser/grammar.tab.cpp"
    break;

  case 138: /* class_members: inheritance  */
#line 719 "src/parser/grammar.y"
                  {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3356 "src/parser/grammar.tab.cpp"
    break;

  case 139: /* class_members: class_members "$sep" class_member  */
#line 722 "src/parser/grammar.y"
                                        {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3365 "src/parser/grammar.tab.cpp"
    break;

  case 140: /* inheritance: KW_INHERIT qualified_name constructor_call_open call_argument ")"  */
#line 729 "src/parser/grammar.y"
                                                                      {
        (yyval.memberValue) = Member::inherit(Expression::call(Expression::id(takeText((yyvsp[-3].text))), (yyvsp[-1].exprValue)));
    }
#line 3373 "src/parser/grammar.tab.cpp"
    break;

  case 141: /* class_member: binding_group  */
#line 735 "src/parser/grammar.y"
                  {
        (yyval.memberValue) = Member::bindings((yyvsp[0].bindingGroupValue));
    }
#line 3381 "src/parser/grammar.tab.cpp"
    break;

  case 143: /* class_member: KW_DO body  */
#line 739 "src/parser/grammar.y"
                 {
        (yyval.memberValue) = Member::makeDo((yyvsp[0].exprValue));
    }
#line 3389 "src/parser/grammar.tab.cpp"
    break;

  case 144: /* class_member: KW_NEW access_opt constructor_parameters "=" constructor_body  */
#line 742 "src/parser/grammar.y"
                                                                    {
        (yyval.memberValue) = Member::constructor((yyvsp[-2].parametersValue), (yyvsp[0].exprValue), (yyvsp[-3].flags));
    }
#line 3397 "src/parser/grammar.tab.cpp"
    break;

  case 145: /* class_member: KW_ABSTRACT abstract_member_opt access_opt IDENTIFIER ":" type_expr  */
#line 745 "src/parser/grammar.y"
                                                                          {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3405 "src/parser/grammar.tab.cpp"
    break;

  case 149: /* constructor_body: body KW_THEN body  */
#line 757 "src/parser/grammar.y"
                        {
        (yyval.exprValue) = Expression::sequencePair((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 3413 "src/parser/grammar.tab.cpp"
    break;

  case 150: /* member_modifier: KW_MEMBER access_opt  */
#line 763 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 3421 "src/parser/grammar.tab.cpp"
    break;

  case 151: /* member_modifier: KW_OVERRIDE access_opt  */
#line 766 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 3429 "src/parser/grammar.tab.cpp"
    break;

  case 152: /* member_modifier: KW_DEFAULT access_opt  */
#line 769 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 3437 "src/parser/grammar.tab.cpp"
    break;

  case 154: /* member_name: "_" "." IDENTIFIER  */
#line 776 "src/parser/grammar.y"
                         {
        (yyval.text) = (yyvsp[0].id);
        (yyval.text)->insert(0, "_.");
    }
#line 3446 "src/parser/grammar.tab.cpp"
    break;

  case 155: /* member_definition: member_modifier member_name parameters_opt result_type_opt "=" body  */
#line 783 "src/parser/grammar.y"
                                                                        {
        (yyval.memberValue) = Member::method(takeText((yyvsp[-4].text)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 3454 "src/parser/grammar.tab.cpp"
    break;


#line 3458 "src/parser/grammar.tab.cpp"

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

#line 788 "src/parser/grammar.y"


void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
