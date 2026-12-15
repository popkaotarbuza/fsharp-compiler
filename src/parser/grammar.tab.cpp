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




/* First part of user prologue.  */
#line 6 "src/parser/grammar.y"

    #include "nodes.hpp"
    #include "grammar.tab.h"
    #include "../lexer/lexer.hpp"

    void yyerror(const char* message);
    void reportSyntaxError(const char* message, const YYLTYPE& location);

    void resetParser();
    bool finishProgram(DeclarationList* declarations);

    bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location);
    Expression* makeArrayFromReversedItems(ExpressionList* items);

    bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits);
    bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits);
    std::string takeText(std::string* text);
    IntLiteral takeInteger(IntLiteral value, const YYLTYPE& location);

    BindingGroup* makeLet(std::string* name, ParameterList* params, TypeNode* type, Expression* body, unsigned modifiers, unsigned groupFlags);
    ParameterList* appendParameter(ParameterList* list, Parameter* parameter);
    void deleteSequence(SequenceList* sequence);

#line 95 "src/parser/grammar.tab.cpp"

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
  YYSYMBOL_KW_BASE = 4,                    /* KW_BASE  */
  YYSYMBOL_KW_BEGIN = 5,                   /* "begin"  */
  YYSYMBOL_KW_CLASS = 6,                   /* "class"  */
  YYSYMBOL_KW_DEFAULT = 7,                 /* KW_DEFAULT  */
  YYSYMBOL_KW_DO = 8,                      /* KW_DO  */
  YYSYMBOL_KW_DONE = 9,                    /* "done"  */
  YYSYMBOL_KW_ELIF = 10,                   /* KW_ELIF  */
  YYSYMBOL_KW_ELSE = 11,                   /* KW_ELSE  */
  YYSYMBOL_KW_END = 12,                    /* "end"  */
  YYSYMBOL_KW_FOR = 13,                    /* KW_FOR  */
  YYSYMBOL_KW_IF = 14,                     /* KW_IF  */
  YYSYMBOL_KW_IN = 15,                     /* KW_IN  */
  YYSYMBOL_KW_INHERIT = 16,                /* KW_INHERIT  */
  YYSYMBOL_KW_LET = 17,                    /* KW_LET  */
  YYSYMBOL_KW_MEMBER = 18,                 /* KW_MEMBER  */
  YYSYMBOL_KW_MUTABLE = 19,                /* KW_MUTABLE  */
  YYSYMBOL_KW_NEW = 20,                    /* KW_NEW  */
  YYSYMBOL_KW_OVERRIDE = 21,               /* KW_OVERRIDE  */
  YYSYMBOL_KW_PRIVATE = 22,                /* KW_PRIVATE  */
  YYSYMBOL_KW_PUBLIC = 23,                 /* KW_PUBLIC  */
  YYSYMBOL_KW_REC = 24,                    /* KW_REC  */
  YYSYMBOL_KW_THEN = 25,                   /* KW_THEN  */
  YYSYMBOL_KW_TYPE = 26,                   /* KW_TYPE  */
  YYSYMBOL_KW_WHILE = 27,                  /* KW_WHILE  */
  YYSYMBOL_BOOL_TRUE = 28,                 /* BOOL_TRUE  */
  YYSYMBOL_BOOL_FALSE = 29,                /* BOOL_FALSE  */
  YYSYMBOL_WILDCARD = 30,                  /* "_"  */
  YYSYMBOL_INT_LITERAL = 31,               /* INT_LITERAL  */
  YYSYMBOL_FLOAT64_LITERAL = 32,           /* FLOAT64_LITERAL  */
  YYSYMBOL_IDENTIFIER = 33,                /* IDENTIFIER  */
  YYSYMBOL_STRING_LITERAL = 34,            /* STRING_LITERAL  */
  YYSYMBOL_CHAR_LITERAL = 35,              /* CHAR_LITERAL  */
  YYSYMBOL_RESERVED_WORD = 36,             /* RESERVED_WORD  */
  YYSYMBOL_OP_PLUS = 37,                   /* "+"  */
  YYSYMBOL_OP_MINUS = 38,                  /* "-"  */
  YYSYMBOL_OP_MUL = 39,                    /* "*"  */
  YYSYMBOL_OP_DIV = 40,                    /* "/"  */
  YYSYMBOL_OP_EQUAL_OR_EQUALS_SIGN = 41,   /* "="  */
  YYSYMBOL_OP_NOT_EQUAL = 42,              /* "<>"  */
  YYSYMBOL_OP_LT = 43,                     /* "<"  */
  YYSYMBOL_OP_LE = 44,                     /* "<="  */
  YYSYMBOL_OP_GT = 45,                     /* ">"  */
  YYSYMBOL_OP_GE = 46,                     /* ">="  */
  YYSYMBOL_OP_ASSIGN = 47,                 /* "<-"  */
  YYSYMBOL_OP_BOOL_AND = 48,               /* "&&"  */
  YYSYMBOL_OP_BOOL_OR = 49,                /* "||"  */
  YYSYMBOL_ARROW = 50,                     /* "->"  */
  YYSYMBOL_DOT = 51,                       /* "."  */
  YYSYMBOL_RANGE = 52,                     /* ".."  */
  YYSYMBOL_COLON = 53,                     /* ":"  */
  YYSYMBOL_LPAREN = 54,                    /* "("  */
  YYSYMBOL_CALL_LPAREN = 55,               /* "adjacent ("  */
  YYSYMBOL_RPAREN = 56,                    /* ")"  */
  YYSYMBOL_LBRACKET = 57,                  /* "["  */
  YYSYMBOL_RBRACKET = 58,                  /* "]"  */
  YYSYMBOL_ARRAY_START = 59,               /* "[|"  */
  YYSYMBOL_ARRAY_END = 60,                 /* "|]"  */
  YYSYMBOL_COMMA = 61,                     /* ","  */
  YYSYMBOL_SEMICOLON = 62,                 /* ";"  */
  YYSYMBOL_BAR = 63,                       /* "|"  */
  YYSYMBOL_UNARY = 64,                     /* UNARY  */
  YYSYMBOL_YYACCEPT = 65,                  /* $accept  */
  YYSYMBOL_program = 66,                   /* program  */
  YYSYMBOL_decl_list = 67,                 /* decl_list  */
  YYSYMBOL_let_decl = 68,                  /* let_decl  */
  YYSYMBOL_value_decl = 69,                /* value_decl  */
  YYSYMBOL_function_decl = 70,             /* function_decl  */
  YYSYMBOL_param_list = 71,                /* param_list  */
  YYSYMBOL_nonempty_param_list = 72,       /* nonempty_param_list  */
  YYSYMBOL_parameter = 73,                 /* parameter  */
  YYSYMBOL_parameter_field = 74,           /* parameter_field  */
  YYSYMBOL_access_opt = 75,                /* access_opt  */
  YYSYMBOL_type_annotation_opt = 76,       /* type_annotation_opt  */
  YYSYMBOL_expr = 77,                      /* expr  */
  YYSYMBOL_application_expr = 78,          /* application_expr  */
  YYSYMBOL_postfix_expr = 79,              /* postfix_expr  */
  YYSYMBOL_new_expr = 80,                  /* new_expr  */
  YYSYMBOL_qualified_name = 81,            /* qualified_name  */
  YYSYMBOL_literal = 82,                   /* literal  */
  YYSYMBOL_if_expr_branch = 83,            /* if_expr_branch  */
  YYSYMBOL_if_tail = 84,                   /* if_tail  */
  YYSYMBOL_for_input = 85,                 /* for_input  */
  YYSYMBOL_block_item = 86,                /* block_item  */
  YYSYMBOL_sequence_items = 87,            /* sequence_items  */
  YYSYMBOL_sequence_prefix = 88,           /* sequence_prefix  */
  YYSYMBOL_array_items = 89,               /* array_items  */
  YYSYMBOL_constructor_args = 90,          /* constructor_args  */
  YYSYMBOL_argument_list = 91,             /* argument_list  */
  YYSYMBOL_nonempty_argument_list = 92,    /* nonempty_argument_list  */
  YYSYMBOL_argument = 93,                  /* argument  */
  YYSYMBOL_type_expr = 94,                 /* type_expr  */
  YYSYMBOL_type_decl = 95,                 /* type_decl  */
  YYSYMBOL_enum_cases = 96,                /* enum_cases  */
  YYSYMBOL_enum_case = 97,                 /* enum_case  */
  YYSYMBOL_constructor_parameters = 98,    /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 99,        /* constructor_fields  */
  YYSYMBOL_class_members = 100,            /* class_members  */
  YYSYMBOL_class_member = 101,             /* class_member  */
  YYSYMBOL_member_modifier = 102,          /* member_modifier  */
  YYSYMBOL_member_name = 103               /* member_name  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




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
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   623

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  65
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  39
/* YYNRULES -- Number of rules.  */
#define YYNRULES  136
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  278

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   319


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
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   140,   140,   148,   151,   155,   159,   166,   167,   171,
     174,   180,   183,   189,   192,   196,   199,   205,   208,   211,
     214,   217,   221,   228,   231,   237,   240,   243,   249,   252,
     260,   261,   269,   272,   275,   278,   281,   284,   287,   290,
     293,   296,   299,   302,   305,   308,   311,   314,   317,   323,
     324,   325,   331,   334,   335,   338,   341,   344,   348,   351,
     354,   357,   363,   366,   369,   372,   378,   379,   387,   390,
     393,   396,   399,   402,   410,   411,   418,   421,   424,   430,
     431,   439,   440,   446,   449,   452,   456,   463,   466,   469,
     473,   480,   483,   486,   493,   494,   498,   501,   505,   508,
     515,   519,   527,   530,   533,   537,   540,   548,   551,   554,
     560,   563,   566,   573,   576,   581,   587,   590,   593,   594,
     598,   601,   608,   611,   615,   622,   625,   628,   631,   634,
     637,   640,   646,   649,   652,   658,   659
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
  "end of file", "error", "invalid token", "KW_ABSTRACT", "KW_BASE",
  "begin", "class", "KW_DEFAULT", "KW_DO", "done", "KW_ELIF", "KW_ELSE",
  "end", "KW_FOR", "KW_IF", "KW_IN", "KW_INHERIT", "KW_LET", "KW_MEMBER",
  "KW_MUTABLE", "KW_NEW", "KW_OVERRIDE", "KW_PRIVATE", "KW_PUBLIC",
  "KW_REC", "KW_THEN", "KW_TYPE", "KW_WHILE", "BOOL_TRUE", "BOOL_FALSE",
  "_", "INT_LITERAL", "FLOAT64_LITERAL", "IDENTIFIER", "STRING_LITERAL",
  "CHAR_LITERAL", "RESERVED_WORD", "+", "-", "*", "/", "=", "<>", "<",
  "<=", ">", ">=", "<-", "&&", "||", "->", ".", "..", ":", "(",
  "adjacent (", ")", "[", "]", "[|", "|]", ",", ";", "|", "UNARY",
  "$accept", "program", "decl_list", "let_decl", "value_decl",
  "function_decl", "param_list", "nonempty_param_list", "parameter",
  "parameter_field", "access_opt", "type_annotation_opt", "expr",
  "application_expr", "postfix_expr", "new_expr", "qualified_name",
  "literal", "if_expr_branch", "if_tail", "for_input", "block_item",
  "sequence_items", "sequence_prefix", "array_items", "constructor_args",
  "argument_list", "nonempty_argument_list", "argument", "type_expr",
  "type_decl", "enum_cases", "enum_case", "constructor_parameters",
  "constructor_fields", "class_members", "class_member", "member_modifier",
  "member_name", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-198)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-87)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -198,    18,    91,  -198,   340,   133,    98,  -198,  -198,  -198,
    -198,   -35,   270,    14,   340,    20,   340,  -198,  -198,  -198,
    -198,  -198,  -198,  -198,   340,   340,   223,   340,   562,    69,
      41,   144,  -198,    98,  -198,  -198,    98,    74,    78,    80,
     340,   107,   562,    62,   125,   270,   138,   422,  -198,   131,
     342,  -198,  -198,  -198,   529,  -198,   105,   396,   113,   340,
     340,   340,   340,   340,   340,   340,   340,   340,   340,   340,
     340,   340,    41,    -9,   270,    -5,   270,   134,   155,   -16,
      64,  -198,   562,  -198,    15,  -198,   178,   141,   340,   305,
     167,   270,   270,  -198,   340,     0,  -198,   340,  -198,    96,
      96,  -198,  -198,   181,   181,   181,   181,   181,   181,   562,
     411,   575,  -198,   340,   150,   147,  -198,  -198,   340,   160,
     169,    61,  -198,  -198,     0,    16,    56,   -16,  -198,   182,
       7,    50,    54,   185,  -198,    19,   546,   217,   214,   562,
     173,  -198,   174,   176,   367,  -198,     0,   183,   -28,  -198,
     485,  -198,   270,   507,  -198,   192,   -16,   -28,  -198,   169,
    -198,   179,  -198,   186,  -198,   197,   340,   122,   200,   211,
     190,  -198,   169,  -198,    88,  -198,    90,   239,   340,   340,
     305,   340,   305,  -198,  -198,  -198,  -198,    76,     0,   201,
    -198,  -198,  -198,   340,   207,  -198,  -198,  -198,   340,   562,
     142,    98,   340,    20,    98,    98,    98,  -198,   151,  -198,
      48,   110,  -198,   211,  -198,  -198,   230,  -198,   122,   562,
     383,  -198,   447,  -198,  -198,   -28,  -198,   562,   340,   562,
      98,   231,  -198,   562,   131,  -198,   157,  -198,  -198,  -198,
     215,   183,    61,  -198,   234,   236,  -198,   169,   184,  -198,
     305,   562,   235,   219,  -198,   229,   240,   169,    61,  -198,
    -198,  -198,  -198,   173,   227,     0,   340,  -198,   244,  -198,
       0,   -28,   472,   340,   -28,   340,   562,   562
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     2,     1,     0,    25,    25,     4,     7,     8,
       5,     0,     0,     0,     0,     0,     0,    72,    73,    68,
      69,    52,    70,    71,     0,     0,     0,    91,     6,    30,
      49,    50,    53,    25,    26,    27,    25,     0,     0,     0,
       0,     0,    81,    83,     0,     0,     0,     0,    66,     0,
       0,    45,    44,    54,    81,   100,     0,    92,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    51,     0,    96,     0,    96,     0,     0,    28,
       0,    58,    82,    88,    87,    57,     0,    85,     0,     0,
       0,    96,    96,    62,     0,     0,    55,    91,    56,    40,
      41,    42,    43,    34,    35,    36,    37,    38,    39,    31,
      33,    32,    59,     0,     0,    97,    98,    63,     0,     0,
      28,     0,    18,    17,     0,     0,     0,    28,    15,     0,
       0,     0,     0,     0,    90,    89,    79,     0,     0,    74,
      76,    67,     0,     0,     0,   103,     0,   102,   101,    93,
       0,    60,     0,     0,    64,     0,    28,    29,    24,    28,
      19,     0,    20,     0,    16,     0,     0,     0,     0,     0,
     109,   110,    28,   116,     0,   117,     0,     0,     0,     0,
       0,     0,     0,    46,    94,    95,    47,     0,     0,     0,
      61,    99,    65,     0,     0,    23,    21,    22,     0,     9,
      25,    25,     0,     0,    25,    25,    25,   125,     0,   122,
       0,     0,   111,     0,   120,   118,     0,   119,     0,    80,
       0,    75,     0,    77,   104,   106,   105,    10,     0,    11,
      25,     0,   134,   127,     0,   132,     0,   133,   108,   124,
       0,   135,    13,   113,     0,     0,   112,    28,     0,    48,
       0,    12,     0,     0,   123,     0,     0,    28,    14,   115,
     114,   121,   107,    76,     0,     0,     0,   136,     0,    78,
       0,   130,   128,     0,   131,     0,   126,   129
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -198,  -198,  -198,    -1,  -198,  -198,  -198,  -115,  -124,   162,
       9,   -77,    -4,  -198,   247,  -198,   -13,  -198,  -173,    23,
    -198,   246,   269,  -198,   195,    55,   -57,  -198,   -21,  -120,
    -198,  -198,  -144,    57,   163,    82,  -197,  -198,  -198
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    41,     8,     9,   257,   127,   128,   161,
      37,   129,    54,    29,    30,    31,   147,    32,   140,   183,
     137,    43,    55,    45,    58,    93,   114,   115,   116,   148,
      10,   170,   171,   133,   174,   208,   209,   210,   242
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      28,     7,    49,   164,   157,    56,   156,   221,    42,   223,
      47,   239,    50,   167,   122,    38,    39,   123,     3,   119,
      51,    52,   188,    57,   112,   212,   187,   -84,   117,   189,
     145,   -86,   164,    48,   142,   143,    82,   124,   125,   126,
     168,    42,    77,   155,    86,    78,   158,    46,   113,   159,
     165,   239,   118,    48,   146,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   225,   246,
     169,   -84,   160,    11,    12,   -86,   -84,   263,   240,   194,
     -86,    48,   195,   172,   136,   139,   158,   172,   138,   159,
     144,   122,    73,    57,   123,   214,    74,    17,    18,     4,
      19,    20,    21,    22,    23,   130,   173,    79,     5,   150,
     175,    80,   162,    81,   153,   125,   126,     6,   131,   132,
      34,    35,    83,    26,    84,   200,   188,   258,    27,   201,
     202,   191,   224,   189,   164,    61,    62,    85,   203,     5,
     204,   243,   205,   206,   215,   271,   217,   244,   245,   216,
     274,   216,    33,    88,   200,    34,    35,    36,   201,   202,
     230,    96,   199,   238,    34,    35,   207,   120,     5,   204,
     261,   205,   206,    98,   219,   220,   139,   222,   139,   138,
     268,   138,    90,   181,   182,    91,    92,   200,   121,   227,
     234,   201,   202,   134,   229,    75,   262,   241,   233,    76,
     141,     5,   204,   135,   205,   206,   151,   207,   152,   231,
     232,   131,   132,   235,   236,   237,   154,   207,    59,    60,
      61,    62,   124,   166,   251,   179,   177,    11,    12,   180,
     184,    40,   185,   193,    90,   196,    13,    14,   198,   252,
       5,   211,   197,    15,   168,   218,   139,   207,   228,   138,
      16,    17,    18,   213,    19,    20,    21,    22,    23,   226,
      24,    25,   272,   247,   253,   259,   256,   260,   264,   276,
     266,   277,   265,   267,    11,    12,    72,    26,    40,    53,
     270,    44,    27,    13,    14,   273,   269,     5,   163,   254,
      15,    87,   149,   255,     0,   176,     0,    16,    17,    18,
     248,    19,    20,    21,    22,    23,     0,    24,    25,    11,
      12,     0,     0,     0,     0,     0,     0,     0,    13,    14,
       0,     0,     5,     0,    26,    15,     0,     0,     0,    27,
       0,     0,    16,    17,    18,     0,    19,    20,    21,    22,
      23,     0,    24,    25,    11,    12,     0,     0,     0,     0,
      94,     0,     0,    13,    14,     0,     0,     0,     0,    26,
      15,     0,     0,     0,    27,     0,     0,    16,    17,    18,
       0,    19,    20,    21,    22,    23,   186,    24,    25,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,   249,     0,    26,     0,     0,     0,     0,    27,
       0,     0,     0,     0,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,     0,     0,     0,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,     0,    89,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    97,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,   250,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,   275,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,     0,     0,     0,     0,     0,
       0,     0,     0,   190,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,     0,     0,     0,
       0,     0,     0,     0,     0,   192,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,     0,
       0,     0,    95,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,     0,     0,   178,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,     0,    70
};

static const yytype_int16 yycheck[] =
{
       4,     2,    15,   127,   124,    26,   121,   180,    12,   182,
      14,   208,    16,     6,    30,     6,    51,    33,     0,    76,
      24,    25,    50,    27,    33,   169,   146,    12,    33,    57,
      30,    12,   156,    33,    91,    92,    40,    53,    54,    55,
      33,    45,    33,   120,    45,    36,    30,    33,    57,    33,
     127,   248,    57,    33,    54,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,   188,   213,
      63,    56,    56,     4,     5,    56,    61,   250,    30,   156,
      61,    33,   159,    33,    88,    89,    30,    33,    89,    33,
      94,    30,    51,    97,    33,   172,    55,    28,    29,     8,
      31,    32,    33,    34,    35,    41,    56,    33,    17,   113,
      56,    33,    56,    33,   118,    54,    55,    26,    54,    55,
      22,    23,    15,    54,    62,     3,    50,   242,    59,     7,
       8,   152,    56,    57,   258,    39,    40,    12,    16,    17,
      18,    31,    20,    21,    56,   265,    56,    37,    38,    61,
     270,    61,    19,    15,     3,    22,    23,    24,     7,     8,
      18,    56,   166,    12,    22,    23,   167,    33,    17,    18,
     247,    20,    21,    60,   178,   179,   180,   181,   182,   180,
     257,   182,    51,    10,    11,    54,    55,     3,    33,   193,
     203,     7,     8,    15,   198,    51,    12,   210,   202,    55,
      33,    17,    18,    62,    20,    21,    56,   208,    61,   200,
     201,    54,    55,   204,   205,   206,    56,   218,    37,    38,
      39,    40,    53,    41,   228,     8,    41,     4,     5,    15,
      56,     8,    56,    41,    51,    56,    13,    14,    41,   230,
      17,    41,    56,    20,    33,     6,   250,   248,    41,   250,
      27,    28,    29,    63,    31,    32,    33,    34,    35,    58,
      37,    38,   266,    33,    33,    31,    51,    31,    33,   273,
      41,   275,    53,    33,     4,     5,    29,    54,     8,    56,
      53,    12,    59,    13,    14,    41,   263,    17,   126,   234,
      20,    45,    97,   236,    -1,   132,    -1,    27,    28,    29,
     218,    31,    32,    33,    34,    35,    -1,    37,    38,     4,
       5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    13,    14,
      -1,    -1,    17,    -1,    54,    20,    -1,    -1,    -1,    59,
      -1,    -1,    27,    28,    29,    -1,    31,    32,    33,    34,
      35,    -1,    37,    38,     4,     5,    -1,    -1,    -1,    -1,
       8,    -1,    -1,    13,    14,    -1,    -1,    -1,    -1,    54,
      20,    -1,    -1,    -1,    59,    -1,    -1,    27,    28,    29,
      -1,    31,    32,    33,    34,    35,     9,    37,    38,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,     9,    -1,    54,    -1,    -1,    -1,    -1,    59,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    -1,    -1,    -1,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    -1,    25,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    62,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    25,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    25,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    58,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    58,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    -1,
      -1,    -1,    53,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    -1,    -1,    52,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    48
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    66,    67,     0,     8,    17,    26,    68,    69,    70,
      95,     4,     5,    13,    14,    20,    27,    28,    29,    31,
      32,    33,    34,    35,    37,    38,    54,    59,    77,    78,
      79,    80,    82,    19,    22,    23,    24,    75,    75,    51,
       8,    68,    77,    86,    87,    88,    33,    77,    33,    81,
      77,    77,    77,    56,    77,    87,    93,    77,    89,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    79,    51,    55,    51,    55,    75,    75,    33,
      33,    33,    77,    15,    62,    12,    68,    86,    15,    25,
      51,    54,    55,    90,     8,    53,    56,    62,    60,    77,
      77,    77,    77,    77,    77,    77,    77,    77,    77,    77,
      77,    77,    33,    57,    91,    92,    93,    33,    57,    91,
      33,    33,    30,    33,    53,    54,    55,    72,    73,    76,
      41,    54,    55,    98,    15,    62,    77,    85,    68,    77,
      83,    33,    91,    91,    77,    30,    54,    81,    94,    89,
      77,    56,    61,    77,    56,    76,    72,    94,    30,    33,
      56,    74,    56,    74,    73,    76,    41,     6,    33,    63,
      96,    97,    33,    56,    99,    56,    99,    41,    52,     8,
      15,    10,    11,    84,    56,    56,     9,    94,    50,    57,
      58,    93,    58,    41,    76,    76,    56,    56,    41,    77,
       3,     7,     8,    16,    18,    20,    21,    68,   100,   101,
     102,    41,    97,    63,    76,    56,    61,    56,     6,    77,
      77,    83,    77,    83,    56,    94,    58,    77,    41,    77,
      18,    75,    75,    77,    81,    75,    75,    75,    12,   101,
      30,    81,   103,    31,    37,    38,    97,    33,   100,     9,
      25,    77,    75,    33,    90,    98,    51,    71,    72,    31,
      31,    76,    12,    83,    33,    53,    41,    33,    76,    84,
      53,    94,    77,    41,    94,    25,    77,    77
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    65,    66,    67,    67,    67,    67,    68,    68,    69,
      69,    70,    70,    71,    71,    72,    72,    73,    73,    73,
      73,    73,    73,    74,    74,    75,    75,    75,    76,    76,
      77,    77,    77,    77,    77,    77,    77,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    77,    77,    77,    78,
      78,    78,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    80,    80,    80,    80,    81,    81,    82,    82,
      82,    82,    82,    82,    83,    83,    84,    84,    84,    85,
      85,    86,    86,    87,    87,    87,    87,    88,    88,    88,
      88,    89,    89,    89,    90,    90,    91,    91,    92,    92,
      93,    93,    94,    94,    94,    94,    94,    95,    95,    95,
      96,    96,    96,    97,    97,    97,    98,    98,    98,    98,
      99,    99,   100,   100,   100,   101,   101,   101,   101,   101,
     101,   101,   102,   102,   102,   103,   103
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     2,     3,     1,     1,     6,
       7,     7,     8,     0,     1,     1,     2,     1,     1,     2,
       2,     3,     3,     2,     1,     0,     1,     1,     0,     2,
       1,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     2,     2,     5,     5,     7,     1,
       1,     2,     1,     1,     2,     3,     3,     3,     3,     3,
       4,     5,     3,     3,     4,     5,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     3,     0,     2,     5,     1,
       3,     1,     2,     1,     2,     2,     3,     2,     2,     3,
       3,     0,     1,     3,     3,     3,     0,     1,     1,     3,
       1,     3,     1,     1,     3,     3,     3,     8,     7,     5,
       1,     2,     3,     3,     4,     4,     2,     2,     3,     3,
       2,     4,     1,     3,     2,     1,     6,     2,     5,     7,
       5,     6,     2,     2,     2,     1,     3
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
#line 127 "src/parser/grammar.y"
            { delete ((*yyvaluep).id); }
#line 1715 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 126 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1721 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_RESERVED_WORD: /* RESERVED_WORD  */
#line 126 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1727 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_decl_list: /* decl_list  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1733 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_let_decl: /* let_decl  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1739 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_value_decl: /* value_decl  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1745 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_function_decl: /* function_decl  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1751 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_param_list: /* param_list  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1757 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_nonempty_param_list: /* nonempty_param_list  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1763 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter: /* parameter  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1769 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_field: /* parameter_field  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1775 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_annotation_opt: /* type_annotation_opt  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1781 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1787 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_application_expr: /* application_expr  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1793 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_expr: /* postfix_expr  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1799 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_new_expr: /* new_expr  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1805 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 126 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1811 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1817 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_if_expr_branch: /* if_expr_branch  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1823 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_if_tail: /* if_tail  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1829 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_input: /* for_input  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1835 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_block_item: /* block_item  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1841 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_items: /* sequence_items  */
#line 130 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 1847 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_prefix: /* sequence_prefix  */
#line 130 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 1853 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_array_items: /* array_items  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1859 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_args: /* constructor_args  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1865 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_argument_list: /* argument_list  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1871 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_nonempty_argument_list: /* nonempty_argument_list  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1877 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_argument: /* argument  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1883 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_expr: /* type_expr  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1889 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_decl: /* type_decl  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeDeclarationValue); }
#line 1895 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_cases: /* enum_cases  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1901 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_case: /* enum_case  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1907 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_parameters: /* constructor_parameters  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1913 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_fields: /* constructor_fields  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1919 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_members: /* class_members  */
#line 129 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1925 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_member: /* class_member  */
#line 128 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1931 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 126 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1937 "src/parser/grammar.tab.cpp"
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
#line 133 "src/parser/grammar.y"
{ resetParser(); }

#line 2035 "src/parser/grammar.tab.cpp"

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
  case 2: /* program: decl_list  */
#line 140 "src/parser/grammar.y"
              {
        if (!finishProgram((yyvsp[0].declarationsValue))) YYABORT;
    }
#line 2257 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* decl_list: %empty  */
#line 148 "src/parser/grammar.y"
           {
        (yyval.declarationsValue) = new DeclarationList();
    }
#line 2265 "src/parser/grammar.tab.cpp"
    break;

  case 4: /* decl_list: decl_list let_decl  */
#line 151 "src/parser/grammar.y"
                         {
        (yyvsp[-1].declarationsValue)->push_back((yyvsp[0].bindingGroupValue));
        (yyval.declarationsValue) = (yyvsp[-1].declarationsValue);
    }
#line 2274 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* decl_list: decl_list type_decl  */
#line 155 "src/parser/grammar.y"
                          {
        (yyvsp[-1].declarationsValue)->push_back((yyvsp[0].typeDeclarationValue));
        (yyval.declarationsValue) = (yyvsp[-1].declarationsValue);
    }
#line 2283 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* decl_list: decl_list KW_DO expr  */
#line 159 "src/parser/grammar.y"
                           {
        (yyvsp[-2].declarationsValue)->push_back(Declaration::expressionDecl(Expression::makeDo((yyvsp[0].exprValue))));
        (yyval.declarationsValue) = (yyvsp[-2].declarationsValue);
    }
#line 2292 "src/parser/grammar.tab.cpp"
    break;

  case 9: /* value_decl: KW_LET access_opt IDENTIFIER type_annotation_opt "=" expr  */
#line 171 "src/parser/grammar.y"
                                                              {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-3].id), new ParameterList(), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-4].flags), 0);
    }
#line 2300 "src/parser/grammar.tab.cpp"
    break;

  case 10: /* value_decl: KW_LET KW_MUTABLE access_opt IDENTIFIER type_annotation_opt "=" expr  */
#line 174 "src/parser/grammar.y"
                                                                           {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-3].id), new ParameterList(), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-4].flags) | Mutable, 0);
    }
#line 2308 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* function_decl: KW_LET access_opt IDENTIFIER nonempty_param_list type_annotation_opt "=" expr  */
#line 180 "src/parser/grammar.y"
                                                                                  {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags), 0);
    }
#line 2316 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* function_decl: KW_LET KW_REC access_opt IDENTIFIER nonempty_param_list type_annotation_opt "=" expr  */
#line 183 "src/parser/grammar.y"
                                                                                           {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags), Recursive);
    }
#line 2324 "src/parser/grammar.tab.cpp"
    break;

  case 13: /* param_list: %empty  */
#line 189 "src/parser/grammar.y"
           {
        (yyval.parametersValue) = new ParameterList();
    }
#line 2332 "src/parser/grammar.tab.cpp"
    break;

  case 15: /* nonempty_param_list: parameter  */
#line 196 "src/parser/grammar.y"
              {
        (yyval.parametersValue) = new ParameterList({(yyvsp[0].parameterValue)});
    }
#line 2340 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* nonempty_param_list: nonempty_param_list parameter  */
#line 199 "src/parser/grammar.y"
                                    {
        (yyval.parametersValue) = appendParameter((yyvsp[-1].parametersValue), (yyvsp[0].parameterValue));
    }
#line 2348 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* parameter: IDENTIFIER  */
#line 205 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2356 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* parameter: "_"  */
#line 208 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2364 "src/parser/grammar.tab.cpp"
    break;

  case 19: /* parameter: "(" ")"  */
#line 211 "src/parser/grammar.y"
              {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2372 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* parameter: "adjacent (" ")"  */
#line 214 "src/parser/grammar.y"
                       {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2380 "src/parser/grammar.tab.cpp"
    break;

  case 21: /* parameter: "(" parameter_field ")"  */
#line 217 "src/parser/grammar.y"
                              {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2389 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* parameter: "adjacent (" parameter_field ")"  */
#line 221 "src/parser/grammar.y"
                                       {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2398 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* parameter_field: IDENTIFIER type_annotation_opt  */
#line 228 "src/parser/grammar.y"
                                   {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue));
    }
#line 2406 "src/parser/grammar.tab.cpp"
    break;

  case 24: /* parameter_field: "_"  */
#line 231 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2414 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* access_opt: %empty  */
#line 237 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2422 "src/parser/grammar.tab.cpp"
    break;

  case 26: /* access_opt: KW_PRIVATE  */
#line 240 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2430 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* access_opt: KW_PUBLIC  */
#line 243 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2438 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* type_annotation_opt: %empty  */
#line 249 "src/parser/grammar.y"
           {
        (yyval.typeValue) = nullptr;
    }
#line 2446 "src/parser/grammar.tab.cpp"
    break;

  case 29: /* type_annotation_opt: ":" type_expr  */
#line 252 "src/parser/grammar.y"
                    {
        (yyval.typeValue) = (yyvsp[0].typeValue);
    }
#line 2454 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* expr: expr "<-" expr  */
#line 261 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2467 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* expr: expr "||" expr  */
#line 269 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanOr, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2475 "src/parser/grammar.tab.cpp"
    break;

  case 33: /* expr: expr "&&" expr  */
#line 272 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanAnd, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2483 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* expr: expr "=" expr  */
#line 275 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Equal, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2491 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* expr: expr "<>" expr  */
#line 278 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::NotEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2499 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* expr: expr "<" expr  */
#line 281 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Less, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2507 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* expr: expr "<=" expr  */
#line 284 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::LessEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2515 "src/parser/grammar.tab.cpp"
    break;

  case 38: /* expr: expr ">" expr  */
#line 287 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Greater, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2523 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* expr: expr ">=" expr  */
#line 290 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::GreaterEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2531 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* expr: expr "+" expr  */
#line 293 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Add, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2539 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* expr: expr "-" expr  */
#line 296 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Subtract, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2547 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* expr: expr "*" expr  */
#line 299 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Multiply, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2555 "src/parser/grammar.tab.cpp"
    break;

  case 43: /* expr: expr "/" expr  */
#line 302 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Divide, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2563 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* expr: "-" expr  */
#line 305 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2571 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* expr: "+" expr  */
#line 308 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 2579 "src/parser/grammar.tab.cpp"
    break;

  case 46: /* expr: KW_IF expr KW_THEN if_expr_branch if_tail  */
#line 311 "src/parser/grammar.y"
                                                {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2587 "src/parser/grammar.tab.cpp"
    break;

  case 47: /* expr: KW_WHILE expr KW_DO expr "done"  */
#line 314 "src/parser/grammar.y"
                                      {
        (yyval.exprValue) = Expression::makeWhile((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2595 "src/parser/grammar.tab.cpp"
    break;

  case 48: /* expr: KW_FOR IDENTIFIER KW_IN for_input KW_DO expr "done"  */
#line 317 "src/parser/grammar.y"
                                                          {
        (yyval.exprValue) = Expression::forEach(Pattern::id(takeText((yyvsp[-5].id))), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2603 "src/parser/grammar.tab.cpp"
    break;

  case 51: /* application_expr: application_expr postfix_expr  */
#line 325 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2611 "src/parser/grammar.tab.cpp"
    break;

  case 52: /* postfix_expr: IDENTIFIER  */
#line 331 "src/parser/grammar.y"
               {
        (yyval.exprValue) = Expression::id(takeText((yyvsp[0].id)));
    }
#line 2619 "src/parser/grammar.tab.cpp"
    break;

  case 54: /* postfix_expr: "(" ")"  */
#line 335 "src/parser/grammar.y"
              {
        (yyval.exprValue) = Expression::unit();
    }
#line 2627 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* postfix_expr: "(" argument ")"  */
#line 338 "src/parser/grammar.y"
                       {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
    }
#line 2635 "src/parser/grammar.tab.cpp"
    break;

  case 56: /* postfix_expr: "[|" array_items "|]"  */
#line 341 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = makeArrayFromReversedItems((yyvsp[-1].expressionsValue));
    }
#line 2643 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* postfix_expr: "begin" sequence_items "end"  */
#line 344 "src/parser/grammar.y"
                                   {
        (yyval.exprValue) = Expression::sequence((yyvsp[-1].sequenceValue));
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2652 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* postfix_expr: KW_BASE "." IDENTIFIER  */
#line 348 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::memberAccess(Expression::id("base"), takeText((yyvsp[0].id)));
    }
#line 2660 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* postfix_expr: postfix_expr "." IDENTIFIER  */
#line 351 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = Expression::memberAccess((yyvsp[-2].exprValue), takeText((yyvsp[0].id)));
    }
#line 2668 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* postfix_expr: postfix_expr "adjacent (" argument_list ")"  */
#line 354 "src/parser/grammar.y"
                                                  {
        (yyval.exprValue) = Expression::call((yyvsp[-3].exprValue), (yyvsp[-1].expressionsValue));
    }
#line 2676 "src/parser/grammar.tab.cpp"
    break;

  case 61: /* postfix_expr: postfix_expr "." "[" expr "]"  */
#line 357 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::index((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 2684 "src/parser/grammar.tab.cpp"
    break;

  case 62: /* new_expr: KW_NEW qualified_name constructor_args  */
#line 363 "src/parser/grammar.y"
                                           {
        (yyval.exprValue) = Expression::makeNew(takeText((yyvsp[-1].text)), (yyvsp[0].expressionsValue));
    }
#line 2692 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* new_expr: new_expr "." IDENTIFIER  */
#line 366 "src/parser/grammar.y"
                              {
        (yyval.exprValue) = Expression::memberAccess((yyvsp[-2].exprValue), takeText((yyvsp[0].id)));
    }
#line 2700 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* new_expr: new_expr "adjacent (" argument_list ")"  */
#line 369 "src/parser/grammar.y"
                                              {
        (yyval.exprValue) = Expression::call((yyvsp[-3].exprValue), (yyvsp[-1].expressionsValue));
    }
#line 2708 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* new_expr: new_expr "." "[" expr "]"  */
#line 372 "src/parser/grammar.y"
                                {
        (yyval.exprValue) = Expression::index((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 2716 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* qualified_name: IDENTIFIER  */
#line 378 "src/parser/grammar.y"
               { (yyval.text) = (yyvsp[0].id); }
#line 2722 "src/parser/grammar.tab.cpp"
    break;

  case 67: /* qualified_name: qualified_name "." IDENTIFIER  */
#line 379 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].id));
        delete (yyvsp[0].id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2732 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* literal: INT_LITERAL  */
#line 387 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::intVal(takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 2740 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* literal: FLOAT64_LITERAL  */
#line 390 "src/parser/grammar.y"
                      {
        (yyval.exprValue) = Expression::floatVal((yyvsp[0].floating));
    }
#line 2748 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* literal: STRING_LITERAL  */
#line 393 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::stringVal(takeText((yyvsp[0].text)));
    }
#line 2756 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* literal: CHAR_LITERAL  */
#line 396 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::charVal((yyvsp[0].character));
    }
#line 2764 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* literal: BOOL_TRUE  */
#line 399 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::boolVal(true);
    }
#line 2772 "src/parser/grammar.tab.cpp"
    break;

  case 73: /* literal: BOOL_FALSE  */
#line 402 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::boolVal(false);
    }
#line 2780 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* if_expr_branch: let_decl KW_IN if_expr_branch  */
#line 411 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::localBinding((yyvsp[-2].bindingGroupValue), (yyvsp[0].exprValue));
    }
#line 2788 "src/parser/grammar.tab.cpp"
    break;

  case 76: /* if_tail: %empty  */
#line 418 "src/parser/grammar.y"
           {
        (yyval.exprValue) = nullptr;
    }
#line 2796 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* if_tail: KW_ELSE if_expr_branch  */
#line 421 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 2804 "src/parser/grammar.tab.cpp"
    break;

  case 78: /* if_tail: KW_ELIF expr KW_THEN if_expr_branch if_tail  */
#line 424 "src/parser/grammar.y"
                                                  {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2812 "src/parser/grammar.tab.cpp"
    break;

  case 80: /* for_input: expr ".." expr  */
#line 431 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::range((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2820 "src/parser/grammar.tab.cpp"
    break;

  case 82: /* block_item: KW_DO expr  */
#line 440 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::makeDo((yyvsp[0].exprValue));
    }
#line 2828 "src/parser/grammar.tab.cpp"
    break;

  case 83: /* sequence_items: block_item  */
#line 446 "src/parser/grammar.y"
               {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[0].exprValue), nullptr}});
    }
#line 2836 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* sequence_items: block_item ";"  */
#line 449 "src/parser/grammar.y"
                     {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[-1].exprValue), nullptr}});
    }
#line 2844 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* sequence_items: sequence_prefix block_item  */
#line 452 "src/parser/grammar.y"
                                 {
        (yyvsp[-1].sequenceValue)->push_back(SequenceItem{(yyvsp[0].exprValue), nullptr});
        (yyval.sequenceValue) = (yyvsp[-1].sequenceValue);
    }
#line 2853 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* sequence_items: sequence_prefix block_item ";"  */
#line 456 "src/parser/grammar.y"
                                     {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{(yyvsp[-1].exprValue), nullptr});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2862 "src/parser/grammar.tab.cpp"
    break;

  case 87: /* sequence_prefix: block_item ";"  */
#line 463 "src/parser/grammar.y"
                   {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[-1].exprValue), nullptr}});
    }
#line 2870 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* sequence_prefix: let_decl KW_IN  */
#line 466 "src/parser/grammar.y"
                     {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{nullptr, (yyvsp[-1].bindingGroupValue)}});
    }
#line 2878 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* sequence_prefix: sequence_prefix block_item ";"  */
#line 469 "src/parser/grammar.y"
                                     {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{(yyvsp[-1].exprValue), nullptr});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2887 "src/parser/grammar.tab.cpp"
    break;

  case 90: /* sequence_prefix: sequence_prefix let_decl KW_IN  */
#line 473 "src/parser/grammar.y"
                                     {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{nullptr, (yyvsp[-1].bindingGroupValue)});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2896 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* array_items: %empty  */
#line 480 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList();
    }
#line 2904 "src/parser/grammar.tab.cpp"
    break;

  case 92: /* array_items: expr  */
#line 483 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 2912 "src/parser/grammar.tab.cpp"
    break;

  case 93: /* array_items: expr ";" array_items  */
#line 486 "src/parser/grammar.y"
                           {
        (yyvsp[0].expressionsValue)->push_back((yyvsp[-2].exprValue));
        (yyval.expressionsValue) = (yyvsp[0].expressionsValue);
    }
#line 2921 "src/parser/grammar.tab.cpp"
    break;

  case 94: /* constructor_args: "(" argument_list ")"  */
#line 493 "src/parser/grammar.y"
                          { (yyval.expressionsValue) = (yyvsp[-1].expressionsValue); }
#line 2927 "src/parser/grammar.tab.cpp"
    break;

  case 95: /* constructor_args: "adjacent (" argument_list ")"  */
#line 494 "src/parser/grammar.y"
                                     { (yyval.expressionsValue) = (yyvsp[-1].expressionsValue); }
#line 2933 "src/parser/grammar.tab.cpp"
    break;

  case 96: /* argument_list: %empty  */
#line 498 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList({Expression::unit()});
    }
#line 2941 "src/parser/grammar.tab.cpp"
    break;

  case 98: /* nonempty_argument_list: argument  */
#line 505 "src/parser/grammar.y"
             {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 2949 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* nonempty_argument_list: nonempty_argument_list "," argument  */
#line 508 "src/parser/grammar.y"
                                          {
        (yyvsp[-2].expressionsValue)->push_back((yyvsp[0].exprValue));
        (yyval.expressionsValue) = (yyvsp[-2].expressionsValue);
    }
#line 2958 "src/parser/grammar.tab.cpp"
    break;

  case 100: /* argument: sequence_items  */
#line 515 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::sequence((yyvsp[0].sequenceValue));
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2967 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* argument: expr ":" type_expr  */
#line 519 "src/parser/grammar.y"
                         {
        (yyval.exprValue) = Expression::annotation((yyvsp[-2].exprValue), (yyvsp[0].typeValue));
    }
#line 2975 "src/parser/grammar.tab.cpp"
    break;

  case 102: /* type_expr: qualified_name  */
#line 527 "src/parser/grammar.y"
                   {
        (yyval.typeValue) = TypeNode::name(takeText((yyvsp[0].text)));
    }
#line 2983 "src/parser/grammar.tab.cpp"
    break;

  case 103: /* type_expr: "_"  */
#line 530 "src/parser/grammar.y"
          {
        (yyval.typeValue) = TypeNode::name("_");
    }
#line 2991 "src/parser/grammar.tab.cpp"
    break;

  case 104: /* type_expr: "(" type_expr ")"  */
#line 533 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = (yyvsp[-1].typeValue);
        (yyval.typeValue)->flags |= Parenthesized;
    }
#line 3000 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* type_expr: type_expr "[" "]"  */
#line 537 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = TypeNode::array((yyvsp[-2].typeValue));
    }
#line 3008 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* type_expr: type_expr "->" type_expr  */
#line 540 "src/parser/grammar.y"
                               {
        (yyval.typeValue) = TypeNode::function((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3016 "src/parser/grammar.tab.cpp"
    break;

  case 107: /* type_decl: KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "class" class_members "end"  */
#line 548 "src/parser/grammar.y"
                                                                                         {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-5].id)), (yyvsp[-4].parametersValue), TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-6].flags));
    }
#line 3024 "src/parser/grammar.tab.cpp"
    break;

  case 108: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" "class" class_members "end"  */
#line 551 "src/parser/grammar.y"
                                                                    {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-4].id)), nullptr, TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-5].flags));
    }
#line 3032 "src/parser/grammar.tab.cpp"
    break;

  case 109: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" enum_cases  */
#line 554 "src/parser/grammar.y"
                                                   {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-2].id)), nullptr, TypeNode::makeEnum((yyvsp[0].membersValue)), (yyvsp[-3].flags));
    }
#line 3040 "src/parser/grammar.tab.cpp"
    break;

  case 110: /* enum_cases: enum_case  */
#line 560 "src/parser/grammar.y"
              {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3048 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* enum_cases: "|" enum_case  */
#line 563 "src/parser/grammar.y"
                    {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3056 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* enum_cases: enum_cases "|" enum_case  */
#line 566 "src/parser/grammar.y"
                               {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3065 "src/parser/grammar.tab.cpp"
    break;

  case 113: /* enum_case: IDENTIFIER "=" INT_LITERAL  */
#line 573 "src/parser/grammar.y"
                               {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-2].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3073 "src/parser/grammar.tab.cpp"
    break;

  case 114: /* enum_case: IDENTIFIER "=" "-" INT_LITERAL  */
#line 576 "src/parser/grammar.y"
                                     {
        IntLiteral literal = takeInteger((yyvsp[0].integer), (yylsp[0]));
        const bool resolved = resolveInt32Minimum(literal, (yylsp[-1]), (yylsp[0]));
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), literal, !resolved);
    }
#line 3083 "src/parser/grammar.tab.cpp"
    break;

  case 115: /* enum_case: IDENTIFIER "=" "+" INT_LITERAL  */
#line 581 "src/parser/grammar.y"
                                     {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3091 "src/parser/grammar.tab.cpp"
    break;

  case 116: /* constructor_parameters: "(" ")"  */
#line 587 "src/parser/grammar.y"
            {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3099 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* constructor_parameters: "adjacent (" ")"  */
#line 590 "src/parser/grammar.y"
                       {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3107 "src/parser/grammar.tab.cpp"
    break;

  case 118: /* constructor_parameters: "(" constructor_fields ")"  */
#line 593 "src/parser/grammar.y"
                                 { (yyval.parametersValue) = (yyvsp[-1].parametersValue); }
#line 3113 "src/parser/grammar.tab.cpp"
    break;

  case 119: /* constructor_parameters: "adjacent (" constructor_fields ")"  */
#line 594 "src/parser/grammar.y"
                                          { (yyval.parametersValue) = (yyvsp[-1].parametersValue); }
#line 3119 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* constructor_fields: IDENTIFIER type_annotation_opt  */
#line 598 "src/parser/grammar.y"
                                   {
        (yyval.parametersValue) = new ParameterList({Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue))});
    }
#line 3127 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* constructor_fields: constructor_fields "," IDENTIFIER type_annotation_opt  */
#line 601 "src/parser/grammar.y"
                                                            {
        (yyvsp[-3].parametersValue)->push_back(Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue)));
        (yyval.parametersValue) = (yyvsp[-3].parametersValue);
    }
#line 3136 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* class_members: class_member  */
#line 608 "src/parser/grammar.y"
                 {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3144 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* class_members: KW_INHERIT qualified_name constructor_args  */
#line 611 "src/parser/grammar.y"
                                                 {
        Expression* baseCall = Expression::call(Expression::id(takeText((yyvsp[-1].text))), (yyvsp[0].expressionsValue));
        (yyval.membersValue) = new MemberList({Member::inherit(baseCall)});
    }
#line 3153 "src/parser/grammar.tab.cpp"
    break;

  case 124: /* class_members: class_members class_member  */
#line 615 "src/parser/grammar.y"
                                 {
        (yyvsp[-1].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-1].membersValue);
    }
#line 3162 "src/parser/grammar.tab.cpp"
    break;

  case 125: /* class_member: let_decl  */
#line 622 "src/parser/grammar.y"
             {
        (yyval.memberValue) = Member::bindings((yyvsp[0].bindingGroupValue));
    }
#line 3170 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* class_member: member_modifier member_name param_list type_annotation_opt "=" expr  */
#line 625 "src/parser/grammar.y"
                                                                          {
        (yyval.memberValue) = Member::method(takeText((yyvsp[-4].text)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 3178 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* class_member: KW_DO expr  */
#line 628 "src/parser/grammar.y"
                 {
        (yyval.memberValue) = Member::makeDo((yyvsp[0].exprValue));
    }
#line 3186 "src/parser/grammar.tab.cpp"
    break;

  case 128: /* class_member: KW_NEW access_opt constructor_parameters "=" expr  */
#line 631 "src/parser/grammar.y"
                                                        {
        (yyval.memberValue) = Member::constructor((yyvsp[-2].parametersValue), (yyvsp[0].exprValue), (yyvsp[-3].flags));
    }
#line 3194 "src/parser/grammar.tab.cpp"
    break;

  case 129: /* class_member: KW_NEW access_opt constructor_parameters "=" expr KW_THEN expr  */
#line 634 "src/parser/grammar.y"
                                                                     {
        (yyval.memberValue) = Member::constructor((yyvsp[-4].parametersValue), Expression::sequencePair((yyvsp[-2].exprValue), (yyvsp[0].exprValue)), (yyvsp[-5].flags));
    }
#line 3202 "src/parser/grammar.tab.cpp"
    break;

  case 130: /* class_member: KW_ABSTRACT access_opt IDENTIFIER ":" type_expr  */
#line 637 "src/parser/grammar.y"
                                                      {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3210 "src/parser/grammar.tab.cpp"
    break;

  case 131: /* class_member: KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER ":" type_expr  */
#line 640 "src/parser/grammar.y"
                                                                {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3218 "src/parser/grammar.tab.cpp"
    break;

  case 132: /* member_modifier: KW_MEMBER access_opt  */
#line 646 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 3226 "src/parser/grammar.tab.cpp"
    break;

  case 133: /* member_modifier: KW_OVERRIDE access_opt  */
#line 649 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 3234 "src/parser/grammar.tab.cpp"
    break;

  case 134: /* member_modifier: KW_DEFAULT access_opt  */
#line 652 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 3242 "src/parser/grammar.tab.cpp"
    break;

  case 136: /* member_name: "_" "." IDENTIFIER  */
#line 659 "src/parser/grammar.y"
                         {
        (yyval.text) = (yyvsp[0].id);
        (yyval.text)->insert(0, "_.");
    }
#line 3251 "src/parser/grammar.tab.cpp"
    break;


#line 3255 "src/parser/grammar.tab.cpp"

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

#line 665 "src/parser/grammar.y"


void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
