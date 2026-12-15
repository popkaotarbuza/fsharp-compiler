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
  YYSYMBOL_OPEN_BRANCHES = 64,             /* OPEN_BRANCHES  */
  YYSYMBOL_UNARY = 65,                     /* UNARY  */
  YYSYMBOL_YYACCEPT = 66,                  /* $accept  */
  YYSYMBOL_program = 67,                   /* program  */
  YYSYMBOL_decl_list = 68,                 /* decl_list  */
  YYSYMBOL_let_decl = 69,                  /* let_decl  */
  YYSYMBOL_rec_opt = 70,                   /* rec_opt  */
  YYSYMBOL_binding_modifiers = 71,         /* binding_modifiers  */
  YYSYMBOL_param_list = 72,                /* param_list  */
  YYSYMBOL_nonempty_param_list = 73,       /* nonempty_param_list  */
  YYSYMBOL_parameter = 74,                 /* parameter  */
  YYSYMBOL_parameter_field = 75,           /* parameter_field  */
  YYSYMBOL_access_opt = 76,                /* access_opt  */
  YYSYMBOL_type_annotation_opt = 77,       /* type_annotation_opt  */
  YYSYMBOL_expr = 78,                      /* expr  */
  YYSYMBOL_application_expr = 79,          /* application_expr  */
  YYSYMBOL_postfix_expr = 80,              /* postfix_expr  */
  YYSYMBOL_new_expr = 81,                  /* new_expr  */
  YYSYMBOL_qualified_name = 82,            /* qualified_name  */
  YYSYMBOL_literal = 83,                   /* literal  */
  YYSYMBOL_if_tail = 84,                   /* if_tail  */
  YYSYMBOL_for_input = 85,                 /* for_input  */
  YYSYMBOL_block_item = 86,                /* block_item  */
  YYSYMBOL_sequence_items = 87,            /* sequence_items  */
  YYSYMBOL_array_items = 88,               /* array_items  */
  YYSYMBOL_constructor_args = 89,          /* constructor_args  */
  YYSYMBOL_argument_list = 90,             /* argument_list  */
  YYSYMBOL_nonempty_argument_list = 91,    /* nonempty_argument_list  */
  YYSYMBOL_argument = 92,                  /* argument  */
  YYSYMBOL_type_expr = 93,                 /* type_expr  */
  YYSYMBOL_type_decl = 94,                 /* type_decl  */
  YYSYMBOL_enum_cases = 95,                /* enum_cases  */
  YYSYMBOL_enum_case = 96,                 /* enum_case  */
  YYSYMBOL_constructor_parameters = 97,    /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 98,        /* constructor_fields  */
  YYSYMBOL_class_members = 99,             /* class_members  */
  YYSYMBOL_class_member = 100,             /* class_member  */
  YYSYMBOL_member_modifier = 101,          /* member_modifier  */
  YYSYMBOL_member_name = 102               /* member_name  */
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
#define YYLAST   555

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  66
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  37
/* YYNRULES -- Number of rules.  */
#define YYNRULES  129
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  258

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   320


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
      65
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   143,   143,   151,   154,   158,   162,   169,   175,   178,
     184,   185,   191,   194,   198,   201,   207,   210,   213,   216,
     219,   223,   230,   233,   239,   242,   245,   251,   254,   262,
     263,   271,   274,   277,   280,   283,   286,   289,   292,   295,
     298,   301,   304,   307,   310,   313,   316,   319,   325,   326,
     327,   333,   336,   337,   340,   343,   346,   350,   353,   356,
     359,   365,   368,   371,   374,   380,   381,   389,   392,   395,
     398,   401,   404,   412,   415,   418,   424,   425,   433,   434,
     440,   443,   446,   450,   457,   460,   463,   470,   471,   475,
     478,   482,   485,   492,   496,   504,   507,   510,   514,   517,
     525,   528,   531,   537,   540,   543,   550,   553,   558,   564,
     567,   570,   571,   575,   578,   585,   588,   592,   599,   602,
     605,   608,   611,   614,   617,   623,   626,   629,   635,   636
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
  "adjacent (", ")", "[", "]", "[|", "|]", ",", ";", "|", "OPEN_BRANCHES",
  "UNARY", "$accept", "program", "decl_list", "let_decl", "rec_opt",
  "binding_modifiers", "param_list", "nonempty_param_list", "parameter",
  "parameter_field", "access_opt", "type_annotation_opt", "expr",
  "application_expr", "postfix_expr", "new_expr", "qualified_name",
  "literal", "if_tail", "for_input", "block_item", "sequence_items",
  "array_items", "constructor_args", "argument_list",
  "nonempty_argument_list", "argument", "type_expr", "type_decl",
  "enum_cases", "enum_case", "constructor_parameters",
  "constructor_fields", "class_members", "class_member", "member_modifier",
  "member_name", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-164)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -164,    35,    80,  -164,   227,    18,    48,  -164,  -164,   -12,
     176,    16,   227,    50,   227,  -164,  -164,  -164,  -164,  -164,
    -164,  -164,   227,   227,    85,   227,   506,   239,    26,    56,
    -164,  -164,   127,  -164,  -164,    71,    88,   227,   125,   506,
      98,   157,   132,   306,  -164,    97,    87,  -164,  -164,  -164,
     473,  -164,   115,   332,   123,   227,   227,   227,   227,   227,
     227,   227,   227,   227,   227,   227,   227,   227,    26,   -17,
     176,   -16,   176,    48,   149,  -164,    31,  -164,   506,   176,
     176,  -164,   227,   227,   152,   176,   176,  -164,   227,    15,
    -164,   227,  -164,   135,   135,  -164,  -164,   128,   128,   128,
     128,   128,   128,   506,   295,   178,  -164,   227,   130,   131,
    -164,  -164,   227,   138,  -164,    13,     1,   -20,    -9,   150,
    -164,  -164,   490,   187,   319,  -164,   142,   143,   266,  -164,
      15,   151,   -27,  -164,   396,  -164,   176,   418,  -164,  -164,
    -164,   -19,   -18,   147,    13,  -164,   465,   160,   179,   162,
    -164,   147,  -164,    81,  -164,    82,   223,   227,   227,   227,
     227,  -164,  -164,  -164,  -164,   -28,    15,   175,  -164,  -164,
    -164,  -164,   147,  -164,   180,  -164,   181,    15,   193,  -164,
       9,    48,   227,    50,    48,    48,    48,  -164,   472,  -164,
     140,    63,  -164,   179,  -164,  -164,   205,  -164,   465,   506,
     279,   358,   506,  -164,   -27,  -164,  -164,  -164,  -164,   -27,
     227,    48,   206,  -164,   506,    97,  -164,   122,  -164,  -164,
    -164,   194,   151,    13,  -164,   215,   217,  -164,   147,   488,
    -164,   227,   506,   219,   197,  -164,   212,   224,   147,  -164,
    -164,  -164,  -164,   319,   210,    15,   227,  -164,   225,  -164,
      15,   -27,   383,   227,   -27,   227,   506,   506
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     2,     1,     0,     8,    24,     4,     5,     0,
       0,     0,     0,     0,     0,    71,    72,    67,    68,    51,
      69,    70,     0,     0,     0,    84,     6,    29,    48,    49,
      52,     9,    24,    25,    26,     0,     0,     0,     0,    78,
      80,     0,     0,     0,    65,     0,     0,    44,    43,    53,
      78,    93,     0,    85,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    50,     0,
      89,     0,    89,    24,     0,    10,     0,    57,    79,     0,
      81,    56,     0,     0,     0,    89,    89,    61,     0,     0,
      54,    84,    55,    39,    40,    41,    42,    33,    34,    35,
      36,    37,    38,    30,    32,    31,    58,     0,     0,    90,
      91,    62,     0,     0,    11,    12,     0,     0,     0,     0,
      83,    82,    76,     0,    73,    66,     0,     0,     0,    96,
       0,    95,    94,    86,     0,    59,     0,     0,    63,    17,
      16,     0,     0,    27,    13,    14,     0,     0,     0,   102,
     103,    27,   109,     0,   110,     0,     0,     0,     0,     0,
       0,    45,    87,    88,    46,     0,     0,     0,    60,    92,
      64,    23,    27,    18,     0,    19,     0,     0,     0,    15,
      24,    24,     0,     0,    24,    24,    24,   118,     0,   115,
       0,     0,   104,     0,   113,   111,     0,   112,     0,    77,
       0,     0,    74,    97,    99,    98,    22,    20,    21,    28,
       0,    24,     0,   127,   120,     0,   125,     0,   126,   101,
     117,     0,   128,    12,   106,     0,     0,   105,    27,     0,
      47,     0,     7,     0,     0,   116,     0,     0,    27,   108,
     107,   114,   100,    73,     0,     0,     0,   129,     0,    75,
       0,   123,   121,     0,   124,     0,   119,   122
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -164,  -164,  -164,    -1,  -164,  -164,    46,  -164,   133,   134,
     -23,  -146,    -4,  -164,   251,  -164,   -11,  -164,    36,  -164,
    -164,    -6,   189,    67,    24,  -164,   -21,   -86,  -164,  -164,
    -128,    66,   166,    89,  -163,  -164,  -164
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,    38,    32,    74,   143,   144,   145,   174,
      35,   178,    50,    27,    28,    29,   131,    30,   161,   123,
      40,    51,    54,    87,   108,   109,   110,   132,     8,   149,
     150,   119,   153,   188,   189,   190,   223
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      26,     7,    45,    52,    41,   194,    39,   146,    43,    75,
      46,   171,   171,   151,   172,   172,   106,   111,    47,    48,
     192,    53,   166,   166,   151,   220,   206,   211,   203,   167,
     167,    33,    34,    78,   147,     3,   152,   173,   175,    36,
     107,   112,    31,   139,   165,   129,   140,   154,    44,    42,
     114,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   148,   227,   220,   141,   142,   130,
      33,    34,   116,   120,   121,    39,    39,    69,   122,   124,
     204,    70,   241,    44,   128,   117,   118,    53,     4,     9,
      10,   209,   248,    37,   224,    88,   113,     5,    11,    12,
     225,   226,     5,   134,    76,    13,     6,    71,   137,   126,
     127,    72,    14,    15,    16,   169,    17,    18,    19,    20,
      21,    77,    22,    23,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,   195,   197,    24,
      79,    49,   196,   196,    25,   187,    73,    82,    84,    33,
      34,    85,    86,   199,   200,   201,   202,   212,   213,   251,
      80,   216,   217,   218,   254,    55,    56,    57,    58,    81,
     221,    90,   215,    44,    57,    58,   117,   118,   214,   222,
       9,    10,   115,    92,    37,   125,   135,   187,   233,    11,
      12,   156,   136,     5,   138,   158,    13,   187,   162,   163,
     177,   191,    84,    14,    15,    16,   232,    17,    18,    19,
      20,    21,   147,    22,    23,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,   193,    66,   243,   187,   198,
      24,     9,    10,   205,   210,    25,   207,   208,   228,   234,
      11,    12,   252,     9,    10,   237,   239,    13,   240,   256,
     245,   257,   244,   246,    14,    15,    16,   247,    17,    18,
      19,    20,    21,   250,    22,    23,   253,    15,    16,   238,
      17,    18,    19,    20,    21,   164,   176,   179,    68,   249,
     133,    24,   235,   236,   155,     0,    25,   229,   230,     0,
       0,     0,     0,    24,     0,     0,     0,     0,    25,     0,
       0,     0,     0,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,   159,
     160,    83,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,     0,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,     0,   231,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    91,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,   255,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,     0,     0,     0,     0,
       0,     0,     0,     0,   168,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,   180,     0,
       0,     0,   181,   182,     0,   180,   170,     0,     0,   181,
     182,   183,     5,   184,   219,   185,   186,     0,     0,     5,
     184,   180,   185,   186,     0,   181,   182,     0,     0,     0,
     242,     0,     0,     0,     0,     5,   184,     0,   185,   186,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,     0,     0,     0,    89,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
       0,     0,   157,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67
};

static const yytype_int16 yycheck[] =
{
       4,     2,    13,    24,    10,   151,    10,     6,    12,    32,
      14,    30,    30,    33,    33,    33,    33,    33,    22,    23,
     148,    25,    50,    50,    33,   188,   172,    18,    56,    57,
      57,    22,    23,    37,    33,     0,    56,    56,    56,    51,
      57,    57,    24,    30,   130,    30,    33,    56,    33,    33,
      73,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    63,   193,   229,    54,    55,    54,
      22,    23,    41,    79,    80,    79,    80,    51,    82,    83,
     166,    55,   228,    33,    88,    54,    55,    91,     8,     4,
       5,   177,   238,     8,    31,     8,    72,    17,    13,    14,
      37,    38,    17,   107,    33,    20,    26,    51,   112,    85,
      86,    55,    27,    28,    29,   136,    31,    32,    33,    34,
      35,    33,    37,    38,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    56,    56,    54,
      15,    56,    61,    61,    59,   146,    19,    15,    51,    22,
      23,    54,    55,   157,   158,   159,   160,   180,   181,   245,
      62,   184,   185,   186,   250,    37,    38,    39,    40,    12,
      30,    56,   183,    33,    39,    40,    54,    55,   182,   190,
       4,     5,    33,    60,     8,    33,    56,   188,   211,    13,
      14,    41,    61,    17,    56,     8,    20,   198,    56,    56,
      53,    41,    51,    27,    28,    29,   210,    31,    32,    33,
      34,    35,    33,    37,    38,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    63,    48,   231,   229,     6,
      54,     4,     5,    58,    41,    59,    56,    56,    33,    33,
      13,    14,   246,     4,     5,    51,    31,    20,    31,   253,
      53,   255,    33,    41,    27,    28,    29,    33,    31,    32,
      33,    34,    35,    53,    37,    38,    41,    28,    29,   223,
      31,    32,    33,    34,    35,     9,   142,   144,    27,   243,
      91,    54,   215,   217,   118,    -1,    59,   198,     9,    -1,
      -1,    -1,    -1,    54,    -1,    -1,    -1,    -1,    59,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    10,
      11,    25,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    -1,    25,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    62,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    25,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    58,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,     3,    -1,
      -1,    -1,     7,     8,    -1,     3,    58,    -1,    -1,     7,
       8,    16,    17,    18,    12,    20,    21,    -1,    -1,    17,
      18,     3,    20,    21,    -1,     7,     8,    -1,    -1,    -1,
      12,    -1,    -1,    -1,    -1,    17,    18,    -1,    20,    21,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    -1,    -1,    -1,    53,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      -1,    -1,    52,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    67,    68,     0,     8,    17,    26,    69,    94,     4,
       5,    13,    14,    20,    27,    28,    29,    31,    32,    33,
      34,    35,    37,    38,    54,    59,    78,    79,    80,    81,
      83,    24,    70,    22,    23,    76,    51,     8,    69,    78,
      86,    87,    33,    78,    33,    82,    78,    78,    78,    56,
      78,    87,    92,    78,    88,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    80,    51,
      55,    51,    55,    19,    71,    76,    33,    33,    78,    15,
      62,    12,    15,    25,    51,    54,    55,    89,     8,    53,
      56,    62,    60,    78,    78,    78,    78,    78,    78,    78,
      78,    78,    78,    78,    78,    78,    33,    57,    90,    91,
      92,    33,    57,    90,    76,    33,    41,    54,    55,    97,
      87,    87,    78,    85,    78,    33,    90,    90,    78,    30,
      54,    82,    93,    88,    78,    56,    61,    78,    56,    30,
      33,    54,    55,    72,    73,    74,     6,    33,    63,    95,
      96,    33,    56,    98,    56,    98,    41,    52,     8,    10,
      11,    84,    56,    56,     9,    93,    50,    57,    58,    92,
      58,    30,    33,    56,    75,    56,    75,    53,    77,    74,
       3,     7,     8,    16,    18,    20,    21,    69,    99,   100,
     101,    41,    96,    63,    77,    56,    61,    56,     6,    78,
      78,    78,    78,    56,    93,    58,    77,    56,    56,    93,
      41,    18,    76,    76,    78,    82,    76,    76,    76,    12,
     100,    30,    82,   102,    31,    37,    38,    96,    33,    99,
       9,    25,    78,    76,    33,    89,    97,    51,    72,    31,
      31,    77,    12,    78,    33,    53,    41,    33,    77,    84,
      53,    93,    78,    41,    93,    25,    78,    78
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    66,    67,    68,    68,    68,    68,    69,    70,    70,
      71,    71,    72,    72,    73,    73,    74,    74,    74,    74,
      74,    74,    75,    75,    76,    76,    76,    77,    77,    78,
      78,    78,    78,    78,    78,    78,    78,    78,    78,    78,
      78,    78,    78,    78,    78,    78,    78,    78,    79,    79,
      79,    80,    80,    80,    80,    80,    80,    80,    80,    80,
      80,    81,    81,    81,    81,    82,    82,    83,    83,    83,
      83,    83,    83,    84,    84,    84,    85,    85,    86,    86,
      87,    87,    87,    87,    88,    88,    88,    89,    89,    90,
      90,    91,    91,    92,    92,    93,    93,    93,    93,    93,
      94,    94,    94,    95,    95,    95,    96,    96,    96,    97,
      97,    97,    97,    98,    98,    99,    99,    99,   100,   100,
     100,   100,   100,   100,   100,   101,   101,   101,   102,   102
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     2,     3,     8,     0,     1,
       1,     2,     0,     1,     1,     2,     1,     1,     2,     2,
       3,     3,     2,     1,     0,     1,     1,     0,     2,     1,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     2,     2,     5,     5,     7,     1,     1,
       2,     1,     1,     2,     3,     3,     3,     3,     3,     4,
       5,     3,     3,     4,     5,     1,     3,     1,     1,     1,
       1,     1,     1,     0,     2,     5,     1,     3,     1,     2,
       1,     2,     3,     3,     0,     1,     3,     3,     3,     0,
       1,     1,     3,     1,     3,     1,     1,     3,     3,     3,
       8,     7,     5,     1,     2,     3,     3,     4,     4,     2,
       2,     3,     3,     2,     4,     1,     3,     2,     1,     6,
       2,     5,     7,     5,     6,     2,     2,     2,     1,     3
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
#line 130 "src/parser/grammar.y"
            { delete ((*yyvaluep).id); }
#line 1692 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 129 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1698 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_RESERVED_WORD: /* RESERVED_WORD  */
#line 129 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1704 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_decl_list: /* decl_list  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1710 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_let_decl: /* let_decl  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1716 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_param_list: /* param_list  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1722 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_nonempty_param_list: /* nonempty_param_list  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1728 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter: /* parameter  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1734 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_field: /* parameter_field  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1740 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_annotation_opt: /* type_annotation_opt  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1746 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1752 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_application_expr: /* application_expr  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1758 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_expr: /* postfix_expr  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1764 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_new_expr: /* new_expr  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1770 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 129 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1776 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1782 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_if_tail: /* if_tail  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1788 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_input: /* for_input  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1794 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_block_item: /* block_item  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1800 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_items: /* sequence_items  */
#line 133 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 1806 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_array_items: /* array_items  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1812 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_args: /* constructor_args  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1818 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_argument_list: /* argument_list  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1824 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_nonempty_argument_list: /* nonempty_argument_list  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1830 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_argument: /* argument  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1836 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_expr: /* type_expr  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1842 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_decl: /* type_decl  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeDeclarationValue); }
#line 1848 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_cases: /* enum_cases  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1854 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_case: /* enum_case  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1860 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_parameters: /* constructor_parameters  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1866 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_fields: /* constructor_fields  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1872 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_members: /* class_members  */
#line 132 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1878 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_member: /* class_member  */
#line 131 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1884 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 129 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1890 "src/parser/grammar.tab.cpp"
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
#line 136 "src/parser/grammar.y"
{ resetParser(); }

#line 1988 "src/parser/grammar.tab.cpp"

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
#line 143 "src/parser/grammar.y"
              {
        if (!finishProgram((yyvsp[0].declarationsValue))) YYABORT;
    }
#line 2210 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* decl_list: %empty  */
#line 151 "src/parser/grammar.y"
           {
        (yyval.declarationsValue) = new DeclarationList();
    }
#line 2218 "src/parser/grammar.tab.cpp"
    break;

  case 4: /* decl_list: decl_list let_decl  */
#line 154 "src/parser/grammar.y"
                         {
        (yyvsp[-1].declarationsValue)->push_back((yyvsp[0].bindingGroupValue));
        (yyval.declarationsValue) = (yyvsp[-1].declarationsValue);
    }
#line 2227 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* decl_list: decl_list type_decl  */
#line 158 "src/parser/grammar.y"
                          {
        (yyvsp[-1].declarationsValue)->push_back((yyvsp[0].typeDeclarationValue));
        (yyval.declarationsValue) = (yyvsp[-1].declarationsValue);
    }
#line 2236 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* decl_list: decl_list KW_DO expr  */
#line 162 "src/parser/grammar.y"
                           {
        (yyvsp[-2].declarationsValue)->push_back(Declaration::expressionDecl(Expression::makeDo((yyvsp[0].exprValue))));
        (yyval.declarationsValue) = (yyvsp[-2].declarationsValue);
    }
#line 2245 "src/parser/grammar.tab.cpp"
    break;

  case 7: /* let_decl: KW_LET rec_opt binding_modifiers IDENTIFIER param_list type_annotation_opt "=" expr  */
#line 169 "src/parser/grammar.y"
                                                                                        {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags), (yyvsp[-6].flags));
    }
#line 2253 "src/parser/grammar.tab.cpp"
    break;

  case 8: /* rec_opt: %empty  */
#line 175 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2261 "src/parser/grammar.tab.cpp"
    break;

  case 9: /* rec_opt: KW_REC  */
#line 178 "src/parser/grammar.y"
             {
        (yyval.flags) = Recursive;
    }
#line 2269 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* binding_modifiers: KW_MUTABLE access_opt  */
#line 185 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Mutable;
    }
#line 2277 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* param_list: %empty  */
#line 191 "src/parser/grammar.y"
           {
        (yyval.parametersValue) = new ParameterList();
    }
#line 2285 "src/parser/grammar.tab.cpp"
    break;

  case 14: /* nonempty_param_list: parameter  */
#line 198 "src/parser/grammar.y"
              {
        (yyval.parametersValue) = new ParameterList({(yyvsp[0].parameterValue)});
    }
#line 2293 "src/parser/grammar.tab.cpp"
    break;

  case 15: /* nonempty_param_list: nonempty_param_list parameter  */
#line 201 "src/parser/grammar.y"
                                    {
        (yyval.parametersValue) = appendParameter((yyvsp[-1].parametersValue), (yyvsp[0].parameterValue));
    }
#line 2301 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* parameter: IDENTIFIER  */
#line 207 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2309 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* parameter: "_"  */
#line 210 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2317 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* parameter: "(" ")"  */
#line 213 "src/parser/grammar.y"
              {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2325 "src/parser/grammar.tab.cpp"
    break;

  case 19: /* parameter: "adjacent (" ")"  */
#line 216 "src/parser/grammar.y"
                       {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2333 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* parameter: "(" parameter_field ")"  */
#line 219 "src/parser/grammar.y"
                              {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2342 "src/parser/grammar.tab.cpp"
    break;

  case 21: /* parameter: "adjacent (" parameter_field ")"  */
#line 223 "src/parser/grammar.y"
                                       {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2351 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* parameter_field: IDENTIFIER type_annotation_opt  */
#line 230 "src/parser/grammar.y"
                                   {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue));
    }
#line 2359 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* parameter_field: "_"  */
#line 233 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2367 "src/parser/grammar.tab.cpp"
    break;

  case 24: /* access_opt: %empty  */
#line 239 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2375 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* access_opt: KW_PRIVATE  */
#line 242 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2383 "src/parser/grammar.tab.cpp"
    break;

  case 26: /* access_opt: KW_PUBLIC  */
#line 245 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2391 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* type_annotation_opt: %empty  */
#line 251 "src/parser/grammar.y"
           {
        (yyval.typeValue) = nullptr;
    }
#line 2399 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* type_annotation_opt: ":" type_expr  */
#line 254 "src/parser/grammar.y"
                    {
        (yyval.typeValue) = (yyvsp[0].typeValue);
    }
#line 2407 "src/parser/grammar.tab.cpp"
    break;

  case 30: /* expr: expr "<-" expr  */
#line 263 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2420 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* expr: expr "||" expr  */
#line 271 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanOr, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2428 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* expr: expr "&&" expr  */
#line 274 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanAnd, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2436 "src/parser/grammar.tab.cpp"
    break;

  case 33: /* expr: expr "=" expr  */
#line 277 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Equal, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2444 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* expr: expr "<>" expr  */
#line 280 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::NotEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2452 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* expr: expr "<" expr  */
#line 283 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Less, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2460 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* expr: expr "<=" expr  */
#line 286 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::LessEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2468 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* expr: expr ">" expr  */
#line 289 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Greater, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2476 "src/parser/grammar.tab.cpp"
    break;

  case 38: /* expr: expr ">=" expr  */
#line 292 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::GreaterEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2484 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* expr: expr "+" expr  */
#line 295 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Add, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2492 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* expr: expr "-" expr  */
#line 298 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Subtract, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2500 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* expr: expr "*" expr  */
#line 301 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Multiply, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2508 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* expr: expr "/" expr  */
#line 304 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Divide, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2516 "src/parser/grammar.tab.cpp"
    break;

  case 43: /* expr: "-" expr  */
#line 307 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2524 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* expr: "+" expr  */
#line 310 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 2532 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* expr: KW_IF expr KW_THEN expr if_tail  */
#line 313 "src/parser/grammar.y"
                                                          {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2540 "src/parser/grammar.tab.cpp"
    break;

  case 46: /* expr: KW_WHILE expr KW_DO expr "done"  */
#line 316 "src/parser/grammar.y"
                                      {
        (yyval.exprValue) = Expression::makeWhile((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2548 "src/parser/grammar.tab.cpp"
    break;

  case 47: /* expr: KW_FOR IDENTIFIER KW_IN for_input KW_DO expr "done"  */
#line 319 "src/parser/grammar.y"
                                                          {
        (yyval.exprValue) = Expression::forEach(Pattern::id(takeText((yyvsp[-5].id))), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2556 "src/parser/grammar.tab.cpp"
    break;

  case 50: /* application_expr: application_expr postfix_expr  */
#line 327 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2564 "src/parser/grammar.tab.cpp"
    break;

  case 51: /* postfix_expr: IDENTIFIER  */
#line 333 "src/parser/grammar.y"
               {
        (yyval.exprValue) = Expression::id(takeText((yyvsp[0].id)));
    }
#line 2572 "src/parser/grammar.tab.cpp"
    break;

  case 53: /* postfix_expr: "(" ")"  */
#line 337 "src/parser/grammar.y"
              {
        (yyval.exprValue) = Expression::unit();
    }
#line 2580 "src/parser/grammar.tab.cpp"
    break;

  case 54: /* postfix_expr: "(" argument ")"  */
#line 340 "src/parser/grammar.y"
                       {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
    }
#line 2588 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* postfix_expr: "[|" array_items "|]"  */
#line 343 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = makeArrayFromReversedItems((yyvsp[-1].expressionsValue));
    }
#line 2596 "src/parser/grammar.tab.cpp"
    break;

  case 56: /* postfix_expr: "begin" sequence_items "end"  */
#line 346 "src/parser/grammar.y"
                                   {
        (yyval.exprValue) = Expression::sequence((yyvsp[-1].sequenceValue));
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2605 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* postfix_expr: KW_BASE "." IDENTIFIER  */
#line 350 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::memberAccess(Expression::id("base"), takeText((yyvsp[0].id)));
    }
#line 2613 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* postfix_expr: postfix_expr "." IDENTIFIER  */
#line 353 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = Expression::memberAccess((yyvsp[-2].exprValue), takeText((yyvsp[0].id)));
    }
#line 2621 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* postfix_expr: postfix_expr "adjacent (" argument_list ")"  */
#line 356 "src/parser/grammar.y"
                                                  {
        (yyval.exprValue) = Expression::call((yyvsp[-3].exprValue), (yyvsp[-1].expressionsValue));
    }
#line 2629 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* postfix_expr: postfix_expr "." "[" expr "]"  */
#line 359 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::index((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 2637 "src/parser/grammar.tab.cpp"
    break;

  case 61: /* new_expr: KW_NEW qualified_name constructor_args  */
#line 365 "src/parser/grammar.y"
                                           {
        (yyval.exprValue) = Expression::makeNew(takeText((yyvsp[-1].text)), (yyvsp[0].expressionsValue));
    }
#line 2645 "src/parser/grammar.tab.cpp"
    break;

  case 62: /* new_expr: new_expr "." IDENTIFIER  */
#line 368 "src/parser/grammar.y"
                              {
        (yyval.exprValue) = Expression::memberAccess((yyvsp[-2].exprValue), takeText((yyvsp[0].id)));
    }
#line 2653 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* new_expr: new_expr "adjacent (" argument_list ")"  */
#line 371 "src/parser/grammar.y"
                                              {
        (yyval.exprValue) = Expression::call((yyvsp[-3].exprValue), (yyvsp[-1].expressionsValue));
    }
#line 2661 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* new_expr: new_expr "." "[" expr "]"  */
#line 374 "src/parser/grammar.y"
                                {
        (yyval.exprValue) = Expression::index((yyvsp[-4].exprValue), (yyvsp[-1].exprValue));
    }
#line 2669 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* qualified_name: IDENTIFIER  */
#line 380 "src/parser/grammar.y"
               { (yyval.text) = (yyvsp[0].id); }
#line 2675 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* qualified_name: qualified_name "." IDENTIFIER  */
#line 381 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].id));
        delete (yyvsp[0].id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2685 "src/parser/grammar.tab.cpp"
    break;

  case 67: /* literal: INT_LITERAL  */
#line 389 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::intVal(takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 2693 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* literal: FLOAT64_LITERAL  */
#line 392 "src/parser/grammar.y"
                      {
        (yyval.exprValue) = Expression::floatVal((yyvsp[0].floating));
    }
#line 2701 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* literal: STRING_LITERAL  */
#line 395 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::stringVal(takeText((yyvsp[0].text)));
    }
#line 2709 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* literal: CHAR_LITERAL  */
#line 398 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::charVal((yyvsp[0].character));
    }
#line 2717 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* literal: BOOL_TRUE  */
#line 401 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::boolVal(true);
    }
#line 2725 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* literal: BOOL_FALSE  */
#line 404 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::boolVal(false);
    }
#line 2733 "src/parser/grammar.tab.cpp"
    break;

  case 73: /* if_tail: %empty  */
#line 412 "src/parser/grammar.y"
                               {
        (yyval.exprValue) = nullptr;
    }
#line 2741 "src/parser/grammar.tab.cpp"
    break;

  case 74: /* if_tail: KW_ELSE expr  */
#line 415 "src/parser/grammar.y"
                                       {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 2749 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* if_tail: KW_ELIF expr KW_THEN expr if_tail  */
#line 418 "src/parser/grammar.y"
                                        {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2757 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* for_input: expr ".." expr  */
#line 425 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::range((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2765 "src/parser/grammar.tab.cpp"
    break;

  case 79: /* block_item: KW_DO expr  */
#line 434 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::makeDo((yyvsp[0].exprValue));
    }
#line 2773 "src/parser/grammar.tab.cpp"
    break;

  case 80: /* sequence_items: block_item  */
#line 440 "src/parser/grammar.y"
               {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[0].exprValue), nullptr}});
    }
#line 2781 "src/parser/grammar.tab.cpp"
    break;

  case 81: /* sequence_items: block_item ";"  */
#line 443 "src/parser/grammar.y"
                     {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[-1].exprValue), nullptr}});
    }
#line 2789 "src/parser/grammar.tab.cpp"
    break;

  case 82: /* sequence_items: block_item ";" sequence_items  */
#line 446 "src/parser/grammar.y"
                                    {
        (yyvsp[0].sequenceValue)->push_back(SequenceItem{(yyvsp[-2].exprValue), nullptr});
        (yyval.sequenceValue) = (yyvsp[0].sequenceValue);
    }
#line 2798 "src/parser/grammar.tab.cpp"
    break;

  case 83: /* sequence_items: let_decl KW_IN sequence_items  */
#line 450 "src/parser/grammar.y"
                                    {
        (yyvsp[0].sequenceValue)->push_back(SequenceItem{nullptr, (yyvsp[-2].bindingGroupValue)});
        (yyval.sequenceValue) = (yyvsp[0].sequenceValue);
    }
#line 2807 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* array_items: %empty  */
#line 457 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList();
    }
#line 2815 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* array_items: expr  */
#line 460 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 2823 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* array_items: expr ";" array_items  */
#line 463 "src/parser/grammar.y"
                           {
        (yyvsp[0].expressionsValue)->push_back((yyvsp[-2].exprValue));
        (yyval.expressionsValue) = (yyvsp[0].expressionsValue);
    }
#line 2832 "src/parser/grammar.tab.cpp"
    break;

  case 87: /* constructor_args: "(" argument_list ")"  */
#line 470 "src/parser/grammar.y"
                          { (yyval.expressionsValue) = (yyvsp[-1].expressionsValue); }
#line 2838 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* constructor_args: "adjacent (" argument_list ")"  */
#line 471 "src/parser/grammar.y"
                                     { (yyval.expressionsValue) = (yyvsp[-1].expressionsValue); }
#line 2844 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* argument_list: %empty  */
#line 475 "src/parser/grammar.y"
           {
        (yyval.expressionsValue) = new ExpressionList({Expression::unit()});
    }
#line 2852 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* nonempty_argument_list: argument  */
#line 482 "src/parser/grammar.y"
             {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 2860 "src/parser/grammar.tab.cpp"
    break;

  case 92: /* nonempty_argument_list: nonempty_argument_list "," argument  */
#line 485 "src/parser/grammar.y"
                                          {
        (yyvsp[-2].expressionsValue)->push_back((yyvsp[0].exprValue));
        (yyval.expressionsValue) = (yyvsp[-2].expressionsValue);
    }
#line 2869 "src/parser/grammar.tab.cpp"
    break;

  case 93: /* argument: sequence_items  */
#line 492 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::sequence((yyvsp[0].sequenceValue));
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2878 "src/parser/grammar.tab.cpp"
    break;

  case 94: /* argument: expr ":" type_expr  */
#line 496 "src/parser/grammar.y"
                         {
        (yyval.exprValue) = Expression::annotation((yyvsp[-2].exprValue), (yyvsp[0].typeValue));
    }
#line 2886 "src/parser/grammar.tab.cpp"
    break;

  case 95: /* type_expr: qualified_name  */
#line 504 "src/parser/grammar.y"
                   {
        (yyval.typeValue) = TypeNode::name(takeText((yyvsp[0].text)));
    }
#line 2894 "src/parser/grammar.tab.cpp"
    break;

  case 96: /* type_expr: "_"  */
#line 507 "src/parser/grammar.y"
          {
        (yyval.typeValue) = TypeNode::name("_");
    }
#line 2902 "src/parser/grammar.tab.cpp"
    break;

  case 97: /* type_expr: "(" type_expr ")"  */
#line 510 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = (yyvsp[-1].typeValue);
        (yyval.typeValue)->flags |= Parenthesized;
    }
#line 2911 "src/parser/grammar.tab.cpp"
    break;

  case 98: /* type_expr: type_expr "[" "]"  */
#line 514 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = TypeNode::array((yyvsp[-2].typeValue));
    }
#line 2919 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* type_expr: type_expr "->" type_expr  */
#line 517 "src/parser/grammar.y"
                               {
        (yyval.typeValue) = TypeNode::function((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 2927 "src/parser/grammar.tab.cpp"
    break;

  case 100: /* type_decl: KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "class" class_members "end"  */
#line 525 "src/parser/grammar.y"
                                                                                         {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-5].id)), (yyvsp[-4].parametersValue), TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-6].flags));
    }
#line 2935 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" "class" class_members "end"  */
#line 528 "src/parser/grammar.y"
                                                                    {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-4].id)), nullptr, TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-5].flags));
    }
#line 2943 "src/parser/grammar.tab.cpp"
    break;

  case 102: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" enum_cases  */
#line 531 "src/parser/grammar.y"
                                                   {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-2].id)), nullptr, TypeNode::makeEnum((yyvsp[0].membersValue)), (yyvsp[-3].flags));
    }
#line 2951 "src/parser/grammar.tab.cpp"
    break;

  case 103: /* enum_cases: enum_case  */
#line 537 "src/parser/grammar.y"
              {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 2959 "src/parser/grammar.tab.cpp"
    break;

  case 104: /* enum_cases: "|" enum_case  */
#line 540 "src/parser/grammar.y"
                    {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 2967 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* enum_cases: enum_cases "|" enum_case  */
#line 543 "src/parser/grammar.y"
                               {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 2976 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* enum_case: IDENTIFIER "=" INT_LITERAL  */
#line 550 "src/parser/grammar.y"
                               {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-2].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 2984 "src/parser/grammar.tab.cpp"
    break;

  case 107: /* enum_case: IDENTIFIER "=" "-" INT_LITERAL  */
#line 553 "src/parser/grammar.y"
                                     {
        IntLiteral literal = takeInteger((yyvsp[0].integer), (yylsp[0]));
        const bool resolved = resolveInt32Minimum(literal, (yylsp[-1]), (yylsp[0]));
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), literal, !resolved);
    }
#line 2994 "src/parser/grammar.tab.cpp"
    break;

  case 108: /* enum_case: IDENTIFIER "=" "+" INT_LITERAL  */
#line 558 "src/parser/grammar.y"
                                     {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3002 "src/parser/grammar.tab.cpp"
    break;

  case 109: /* constructor_parameters: "(" ")"  */
#line 564 "src/parser/grammar.y"
            {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3010 "src/parser/grammar.tab.cpp"
    break;

  case 110: /* constructor_parameters: "adjacent (" ")"  */
#line 567 "src/parser/grammar.y"
                       {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3018 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* constructor_parameters: "(" constructor_fields ")"  */
#line 570 "src/parser/grammar.y"
                                 { (yyval.parametersValue) = (yyvsp[-1].parametersValue); }
#line 3024 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* constructor_parameters: "adjacent (" constructor_fields ")"  */
#line 571 "src/parser/grammar.y"
                                          { (yyval.parametersValue) = (yyvsp[-1].parametersValue); }
#line 3030 "src/parser/grammar.tab.cpp"
    break;

  case 113: /* constructor_fields: IDENTIFIER type_annotation_opt  */
#line 575 "src/parser/grammar.y"
                                   {
        (yyval.parametersValue) = new ParameterList({Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue))});
    }
#line 3038 "src/parser/grammar.tab.cpp"
    break;

  case 114: /* constructor_fields: constructor_fields "," IDENTIFIER type_annotation_opt  */
#line 578 "src/parser/grammar.y"
                                                            {
        (yyvsp[-3].parametersValue)->push_back(Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue)));
        (yyval.parametersValue) = (yyvsp[-3].parametersValue);
    }
#line 3047 "src/parser/grammar.tab.cpp"
    break;

  case 115: /* class_members: class_member  */
#line 585 "src/parser/grammar.y"
                 {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3055 "src/parser/grammar.tab.cpp"
    break;

  case 116: /* class_members: KW_INHERIT qualified_name constructor_args  */
#line 588 "src/parser/grammar.y"
                                                 {
        Expression* baseCall = Expression::call(Expression::id(takeText((yyvsp[-1].text))), (yyvsp[0].expressionsValue));
        (yyval.membersValue) = new MemberList({Member::inherit(baseCall)});
    }
#line 3064 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* class_members: class_members class_member  */
#line 592 "src/parser/grammar.y"
                                 {
        (yyvsp[-1].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-1].membersValue);
    }
#line 3073 "src/parser/grammar.tab.cpp"
    break;

  case 118: /* class_member: let_decl  */
#line 599 "src/parser/grammar.y"
             {
        (yyval.memberValue) = Member::bindings((yyvsp[0].bindingGroupValue));
    }
#line 3081 "src/parser/grammar.tab.cpp"
    break;

  case 119: /* class_member: member_modifier member_name param_list type_annotation_opt "=" expr  */
#line 602 "src/parser/grammar.y"
                                                                          {
        (yyval.memberValue) = Member::method(takeText((yyvsp[-4].text)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 3089 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* class_member: KW_DO expr  */
#line 605 "src/parser/grammar.y"
                 {
        (yyval.memberValue) = Member::makeDo((yyvsp[0].exprValue));
    }
#line 3097 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* class_member: KW_NEW access_opt constructor_parameters "=" expr  */
#line 608 "src/parser/grammar.y"
                                                        {
        (yyval.memberValue) = Member::constructor((yyvsp[-2].parametersValue), (yyvsp[0].exprValue), (yyvsp[-3].flags));
    }
#line 3105 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* class_member: KW_NEW access_opt constructor_parameters "=" expr KW_THEN expr  */
#line 611 "src/parser/grammar.y"
                                                                     {
        (yyval.memberValue) = Member::constructor((yyvsp[-4].parametersValue), Expression::sequencePair((yyvsp[-2].exprValue), (yyvsp[0].exprValue)), (yyvsp[-5].flags));
    }
#line 3113 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* class_member: KW_ABSTRACT access_opt IDENTIFIER ":" type_expr  */
#line 614 "src/parser/grammar.y"
                                                      {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3121 "src/parser/grammar.tab.cpp"
    break;

  case 124: /* class_member: KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER ":" type_expr  */
#line 617 "src/parser/grammar.y"
                                                                {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3129 "src/parser/grammar.tab.cpp"
    break;

  case 125: /* member_modifier: KW_MEMBER access_opt  */
#line 623 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 3137 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* member_modifier: KW_OVERRIDE access_opt  */
#line 626 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 3145 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* member_modifier: KW_DEFAULT access_opt  */
#line 629 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 3153 "src/parser/grammar.tab.cpp"
    break;

  case 129: /* member_name: "_" "." IDENTIFIER  */
#line 636 "src/parser/grammar.y"
                         {
        (yyval.text) = (yyvsp[0].id);
        (yyval.text)->insert(0, "_.");
    }
#line 3162 "src/parser/grammar.tab.cpp"
    break;


#line 3166 "src/parser/grammar.tab.cpp"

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

#line 642 "src/parser/grammar.y"


void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
