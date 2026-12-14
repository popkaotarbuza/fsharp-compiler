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
  YYSYMBOL_decl = 69,                      /* decl  */
  YYSYMBOL_qualified_name = 70,            /* qualified_name  */
  YYSYMBOL_access_opt = 71,                /* access_opt  */
  YYSYMBOL_let_decl = 72,                  /* let_decl  */
  YYSYMBOL_binding_modifiers = 73,         /* binding_modifiers  */
  YYSYMBOL_param_list = 74,                /* param_list  */
  YYSYMBOL_parameter = 75,                 /* parameter  */
  YYSYMBOL_parameter_fields = 76,          /* parameter_fields  */
  YYSYMBOL_parameter_field = 77,           /* parameter_field  */
  YYSYMBOL_type_annot_opt = 78,            /* type_annot_opt  */
  YYSYMBOL_expr = 79,                      /* expr  */
  YYSYMBOL_application_expr = 80,          /* application_expr  */
  YYSYMBOL_postfix_expr = 81,              /* postfix_expr  */
  YYSYMBOL_new_expr = 82,                  /* new_expr  */
  YYSYMBOL_postfix_suffix = 83,            /* postfix_suffix  */
  YYSYMBOL_literal = 84,                   /* literal  */
  YYSYMBOL_if_tail = 85,                   /* if_tail  */
  YYSYMBOL_for_input = 86,                 /* for_input  */
  YYSYMBOL_body = 87,                      /* body  */
  YYSYMBOL_body_item = 88,                 /* body_item  */
  YYSYMBOL_sequence_expr = 89,             /* sequence_expr  */
  YYSYMBOL_sequence_prefix = 90,           /* sequence_prefix  */
  YYSYMBOL_array_items = 91,               /* array_items  */
  YYSYMBOL_open_paren = 92,                /* open_paren  */
  YYSYMBOL_call_argument = 93,             /* call_argument  */
  YYSYMBOL_type_expr = 94,                 /* type_expr  */
  YYSYMBOL_tuple_type = 95,                /* tuple_type  */
  YYSYMBOL_postfix_type = 96,              /* postfix_type  */
  YYSYMBOL_type_decl = 97,                 /* type_decl  */
  YYSYMBOL_enum_cases = 98,                /* enum_cases  */
  YYSYMBOL_enum_case = 99,                 /* enum_case  */
  YYSYMBOL_constructor_parameters = 100,   /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 101,       /* constructor_fields  */
  YYSYMBOL_class_members = 102,            /* class_members  */
  YYSYMBOL_class_member = 103,             /* class_member  */
  YYSYMBOL_member_modifier = 104,          /* member_modifier  */
  YYSYMBOL_member_name = 105               /* member_name  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;



/* Unqualified %code blocks.  */
#line 20 "src/parser/grammar.y"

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

    bool finishProgram(DeclarationList* declarations) {
        if (lexerIsFailed() || !errors.empty() || !validateIntegerLiterals()) {
            deleteNodeList(declarations);
            return false;
        }
        programRoot = Program::create(declarations);
        return true;
    }

    BindingGroup* makeLet(std::string* name, ParameterList* params, TypeNode* type,
                                 Expression* body, unsigned modifiers, unsigned groupFlags = 0) {
        auto* binding = Binding::create(takeText(name), params, type, body, modifiers);
        return BindingGroup::create(binding, groupFlags);
    }

    Expression* attachPostfix(Expression* base, Expression* postfix) {
        if (postfix->type == ExpressionType::Application) postfix->callee = base;
        else postfix->receiver = base;
        return postfix;
    }

#line 244 "src/parser/grammar.tab.cpp"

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
#define YYLAST   584

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  66
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  40
/* YYNRULES -- Number of rules.  */
#define YYNRULES  133
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  266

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
       0,   170,   170,   178,   181,   188,   191,   194,   200,   201,
     209,   212,   215,   221,   224,   230,   231,   237,   240,   247,
     250,   253,   256,   263,   266,   272,   275,   281,   284,   294,
     295,   303,   306,   309,   312,   315,   318,   321,   324,   327,
     330,   333,   336,   339,   342,   345,   351,   352,   353,   359,
     362,   363,   366,   370,   373,   376,   379,   382,   386,   389,
     396,   399,   405,   408,   411,   422,   425,   428,   431,   434,
     437,   445,   448,   451,   457,   458,   467,   468,   474,   475,
     478,   481,   484,   490,   491,   492,   495,   501,   504,   507,
     511,   518,   521,   528,   529,   533,   536,   540,   548,   549,
     555,   556,   562,   565,   568,   572,   580,   583,   586,   592,
     595,   598,   605,   608,   613,   619,   622,   628,   631,   638,
     641,   645,   652,   655,   658,   661,   664,   667,   670,   676,
     679,   682,   688,   689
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
  "UNARY", "$accept", "program", "decl_list", "decl", "qualified_name",
  "access_opt", "let_decl", "binding_modifiers", "param_list", "parameter",
  "parameter_fields", "parameter_field", "type_annot_opt", "expr",
  "application_expr", "postfix_expr", "new_expr", "postfix_suffix",
  "literal", "if_tail", "for_input", "body", "body_item", "sequence_expr",
  "sequence_prefix", "array_items", "open_paren", "call_argument",
  "type_expr", "tuple_type", "postfix_type", "type_decl", "enum_cases",
  "enum_case", "constructor_parameters", "constructor_fields",
  "class_members", "class_member", "member_modifier", "member_name", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-183)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-87)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -183,    14,    51,  -183,   335,   171,    78,  -183,  -183,  -183,
     -29,   335,   335,     8,   370,    12,   370,  -183,  -183,  -183,
    -183,  -183,  -183,  -183,   370,   370,   300,   230,    17,   522,
     112,   -31,   -31,  -183,  -183,  -183,    78,  -183,  -183,    60,
    -183,    34,    41,    56,    84,    57,   136,   335,  -183,   150,
     372,  -183,    72,   339,  -183,  -183,  -183,   422,    95,  -183,
    -183,   -32,   335,   370,   370,   370,   370,   370,   370,   370,
     370,   370,   370,   335,   370,   370,   370,   -31,   -14,   335,
    -183,  -183,  -183,   145,  -183,    21,  -183,  -183,     0,  -183,
     164,   127,   370,   335,   148,  -183,  -183,   335,   335,     4,
    -183,  -183,   265,  -183,   122,   122,  -183,  -183,   168,   168,
     168,   168,   168,   168,  -183,   410,   536,   177,  -183,   370,
     447,  -183,   135,  -183,    18,     3,    -2,   157,  -183,     1,
     472,   192,   186,  -183,   147,   202,  -183,     4,   161,   172,
     -10,   170,  -183,  -183,   497,     4,  -183,    18,  -183,  -183,
       4,  -183,   188,    -7,    77,   189,   198,   173,  -183,   184,
    -183,   107,   233,   370,   335,   370,   335,  -183,  -183,  -183,
     190,  -183,     4,     4,   187,  -183,  -183,   201,  -183,   335,
    -183,   184,  -183,   124,  -183,    69,    78,   335,    12,    78,
      78,    78,  -183,   117,  -183,   100,   119,  -183,   198,  -183,
    -183,   215,    77,   522,   243,   397,  -183,  -183,   170,  -183,
    -183,   335,  -183,  -183,  -183,   109,    78,   220,  -183,  -183,
      72,  -183,   155,  -183,  -183,  -183,   203,   161,  -183,  -183,
     224,   225,  -183,   184,   152,  -183,   335,  -183,  -183,   227,
     213,   335,   231,   238,    18,  -183,  -183,  -183,  -183,   186,
     221,     4,   219,   335,  -183,   235,  -183,     4,  -183,  -183,
     252,   335,  -183,   335,  -183,  -183
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     2,     1,     0,    10,    10,     4,     5,     6,
       0,     0,     0,     0,     0,     0,     0,    69,    70,    65,
      66,    49,    67,    68,     0,     0,     0,     0,     0,    78,
      29,    46,    47,    50,     7,    76,    10,    11,    12,    10,
      15,     0,     0,     0,     0,    83,     0,     0,    79,     0,
       0,     8,     0,     0,    45,    44,    51,    78,     0,    54,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    48,     0,    95,
      59,    61,    16,     0,    17,     0,    58,    88,    87,    57,
       0,    85,     0,     0,     0,    93,    94,    95,     0,     0,
      52,    55,     0,    77,    40,    41,    42,    43,    34,    35,
      36,    37,    38,    39,    30,    33,    32,    31,    63,     0,
      78,    96,     0,    17,    27,     0,     0,     0,    90,    89,
      74,     0,    71,     9,     0,     0,   103,     0,   102,     0,
      98,   100,    56,    92,     0,     0,    62,    27,    20,    19,
       0,    18,     0,     0,     0,     0,     0,   108,   109,    27,
     115,     0,     0,     0,     0,     0,     0,    80,    60,    81,
       0,    53,     0,     0,     0,    64,    97,     0,    28,     0,
      26,    27,    21,     0,    23,    10,    10,     0,     0,    10,
      10,    10,   122,     0,   119,     0,     0,   110,     0,   117,
     116,     0,     0,    75,     0,     0,    72,   104,   101,    99,
     105,     0,    13,    25,    22,     0,    10,     0,   131,   124,
       0,   129,     0,   130,   107,   121,     0,   132,    17,   112,
       0,     0,   111,    27,     0,    82,     0,    14,    24,     0,
       0,    95,     0,     0,    27,   114,   113,   118,   106,    71,
       0,     0,     0,     0,   133,     0,    73,     0,   127,   120,
     125,     0,   128,     0,   123,   126
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -183,  -183,  -183,  -183,   -11,    -3,    -1,   242,  -116,  -183,
    -183,    68,  -112,    39,  -183,   256,  -183,   255,  -183,    42,
    -183,   -12,    -9,    16,  -183,  -183,   -46,   -92,  -129,  -183,
     116,  -183,  -183,  -138,    73,  -183,    99,  -182,  -183,  -183
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     7,   138,    40,    28,    41,   124,   151,
     183,   184,   152,    29,    30,    31,    32,    80,    33,   167,
     131,    34,    35,   121,    47,    61,   153,   122,   139,   140,
     141,     9,   157,   158,   127,   161,   193,   194,   195,   228
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      48,     8,    45,    42,    52,   134,    97,   147,   170,   154,
      44,   225,   -84,   -86,     3,    60,   176,    45,   197,   118,
      78,   178,    43,   180,    79,    44,   181,    46,   101,   172,
     102,   159,    62,    82,   136,   177,   155,    51,    91,   126,
     173,    49,    58,   119,   209,    51,    90,   199,   148,   182,
     103,   149,   225,    50,   160,    53,   -84,   -86,   137,     4,
     232,   114,   125,    54,    55,    57,   156,    84,     5,   213,
      45,   150,    95,    96,    85,    95,    96,     6,    44,    36,
     185,   132,    37,    38,   186,   187,   135,   216,    45,    86,
     143,    37,    38,   188,     5,   189,    44,   190,   191,    87,
      37,    38,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   244,   115,   116,   117,    10,    11,   120,    88,
     185,   247,   258,    94,   186,   187,    95,    96,   262,   224,
     226,   130,   255,    51,     5,   189,   120,   190,   191,   180,
      17,    18,   181,    19,    20,    21,    22,    23,    89,   252,
     229,   100,   204,   192,   206,   185,   230,   231,   144,   186,
     187,    65,    66,   200,   248,    92,    26,   212,   201,     5,
     189,    27,   190,   191,   241,   219,   126,   220,   123,   128,
     214,   133,   217,   218,   227,   215,   221,   222,   223,   129,
      36,   146,   192,    37,    38,    39,   165,   166,   162,   237,
     164,   192,   203,   168,   205,    63,    64,    65,    66,    95,
      96,   169,    94,   239,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,   249,    74,    75,   174,   171,   179,
     196,   155,    45,   192,    10,    11,   198,   150,    12,   202,
      44,   260,   211,    13,    14,   210,   207,     5,   233,   264,
      15,   265,   235,   240,   243,   245,   246,    16,    17,    18,
     250,    19,    20,    21,    22,    23,   251,    24,    25,    10,
      11,   254,   253,    12,   257,   259,   261,   263,    13,    14,
     120,    83,     5,   238,    26,    15,    77,    81,   208,    27,
      59,   256,    16,    17,    18,   242,    19,    20,    21,    22,
      23,   234,    24,    25,    10,    11,     0,     0,    12,     0,
       0,     0,     0,    13,    14,     0,     0,     5,     0,    26,
      15,     0,     0,     0,    27,   142,     0,    16,    17,    18,
       0,    19,    20,    21,    22,    23,     0,    24,    25,    10,
      11,     0,     0,    12,     0,     0,     0,    98,    13,    14,
       0,     0,     5,     0,    26,    15,    56,     0,     0,    27,
       0,     0,    16,    17,    18,     0,    19,    20,    21,    22,
      23,     0,    24,    25,    10,    11,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    26,
      15,     0,     0,     0,    27,     0,     0,    93,    17,    18,
      76,    19,    20,    21,    22,    23,     0,    24,    25,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,   236,     0,    26,     0,     0,     0,     0,    27,
       0,     0,     0,    76,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,     0,    76,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,     0,     0,     0,    99,     0,     0,     0,     0,
       0,     0,     0,    76,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,     0,     0,     0,
     145,     0,     0,     0,     0,     0,     0,     0,    76,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,     0,     0,   163,     0,     0,     0,     0,     0,
       0,     0,     0,    76,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,     0,     0,     0,
       0,     0,     0,     0,     0,   175,     0,     0,    76,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,     0,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    76,    74
};

static const yytype_int16 yycheck[] =
{
      12,     2,    11,     6,    15,    97,    52,   123,   137,     6,
      11,   193,    12,    12,     0,    27,   145,    26,   156,    33,
      51,   150,    51,    30,    55,    26,    33,    11,    60,    39,
      62,    33,    15,    36,    30,   147,    33,    33,    47,    85,
      50,    33,    26,    57,   173,    33,    47,   159,    30,    56,
      62,    33,   234,    14,    56,    16,    56,    56,    54,     8,
     198,    73,    41,    24,    25,    26,    63,    33,    17,   181,
      79,    53,    54,    55,    33,    54,    55,    26,    79,    19,
       3,    93,    22,    23,     7,     8,    98,    18,    97,    33,
     102,    22,    23,    16,    17,    18,    97,    20,    21,    15,
      22,    23,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,   228,    74,    75,    76,     4,     5,    79,    62,
       3,   233,   251,    51,     7,     8,    54,    55,   257,    12,
      30,    92,   244,    33,    17,    18,    97,    20,    21,    30,
      28,    29,    33,    31,    32,    33,    34,    35,    12,   241,
      31,    56,   164,   154,   166,     3,    37,    38,   119,     7,
       8,    39,    40,    56,    12,    15,    54,   179,    61,    17,
      18,    59,    20,    21,   220,   187,   222,   188,    33,    15,
      56,    33,   185,   186,   195,    61,   189,   190,   191,    62,
      19,    56,   193,    22,    23,    24,    10,    11,    41,   211,
       8,   202,   163,    56,   165,    37,    38,    39,    40,    54,
      55,     9,    51,   216,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,   236,    48,    49,    57,    56,    41,
      41,    33,   241,   234,     4,     5,    63,    53,     8,     6,
     241,   253,    41,    13,    14,    58,    56,    17,    33,   261,
      20,   263,     9,    33,    51,    31,    31,    27,    28,    29,
      33,    31,    32,    33,    34,    35,    53,    37,    38,     4,
       5,    33,    41,     8,    53,    56,    41,    25,    13,    14,
     241,    39,    17,   215,    54,    20,    30,    32,   172,    59,
      60,   249,    27,    28,    29,   222,    31,    32,    33,    34,
      35,   202,    37,    38,     4,     5,    -1,    -1,     8,    -1,
      -1,    -1,    -1,    13,    14,    -1,    -1,    17,    -1,    54,
      20,    -1,    -1,    -1,    59,    60,    -1,    27,    28,    29,
      -1,    31,    32,    33,    34,    35,    -1,    37,    38,     4,
       5,    -1,    -1,     8,    -1,    -1,    -1,     8,    13,    14,
      -1,    -1,    17,    -1,    54,    20,    56,    -1,    -1,    59,
      -1,    -1,    27,    28,    29,    -1,    31,    32,    33,    34,
      35,    -1,    37,    38,     4,     5,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    54,
      20,    -1,    -1,    -1,    59,    -1,    -1,    25,    28,    29,
      61,    31,    32,    33,    34,    35,    -1,    37,    38,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    25,    -1,    54,    -1,    -1,    -1,    -1,    59,
      -1,    -1,    -1,    61,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    61,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    -1,    -1,    -1,    53,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    61,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    -1,    -1,    -1,
      53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    -1,    -1,    52,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    61,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    58,    -1,    -1,    61,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    -1,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    61,    48
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    67,    68,     0,     8,    17,    26,    69,    72,    97,
       4,     5,     8,    13,    14,    20,    27,    28,    29,    31,
      32,    33,    34,    35,    37,    38,    54,    59,    72,    79,
      80,    81,    82,    84,    87,    88,    19,    22,    23,    24,
      71,    73,    71,    51,    72,    88,    89,    90,    87,    33,
      79,    33,    70,    79,    79,    79,    56,    79,    89,    60,
      87,    91,    15,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    61,    81,    51,    55,
      83,    83,    71,    73,    33,    33,    33,    15,    62,    12,
      72,    88,    15,    25,    51,    54,    55,    92,     8,    53,
      56,    60,    62,    87,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    87,    79,    79,    79,    33,    57,
      79,    89,    93,    33,    74,    41,    92,   100,    15,    62,
      79,    86,    87,    33,    93,    87,    30,    54,    70,    94,
      95,    96,    60,    87,    79,    53,    56,    74,    30,    33,
      53,    75,    78,    92,     6,    33,    63,    98,    99,    33,
      56,   101,    41,    52,     8,    10,    11,    85,    56,     9,
      94,    56,    39,    50,    57,    58,    94,    78,    94,    41,
      30,    33,    56,    76,    77,     3,     7,     8,    16,    18,
      20,    21,    72,   102,   103,   104,    41,    99,    63,    78,
      56,    61,     6,    79,    87,    79,    87,    56,    96,    94,
      58,    41,    87,    78,    56,    61,    18,    71,    71,    87,
      70,    71,    71,    71,    12,   103,    30,    70,   105,    31,
      37,    38,    99,    33,   102,     9,    25,    87,    77,    71,
      33,    92,   100,    51,    74,    31,    31,    78,    12,    87,
      33,    53,    93,    41,    33,    78,    85,    53,    94,    56,
      87,    41,    94,    25,    87,    87
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    66,    67,    68,    68,    69,    69,    69,    70,    70,
      71,    71,    71,    72,    72,    73,    73,    74,    74,    75,
      75,    75,    75,    76,    76,    77,    77,    78,    78,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    80,    80,    80,    81,
      81,    81,    81,    81,    81,    81,    81,    81,    81,    81,
      82,    82,    83,    83,    83,    84,    84,    84,    84,    84,
      84,    85,    85,    85,    86,    86,    87,    87,    88,    88,
      88,    88,    88,    89,    89,    89,    89,    90,    90,    90,
      90,    91,    91,    92,    92,    93,    93,    93,    94,    94,
      95,    95,    96,    96,    96,    96,    97,    97,    97,    98,
      98,    98,    99,    99,    99,   100,   100,   101,   101,   102,
     102,   102,   103,   103,   103,   103,   103,   103,   103,   104,
     104,   104,   105,   105
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     1,     1,     2,     1,     3,
       0,     1,     1,     7,     8,     1,     2,     0,     2,     1,
       1,     2,     3,     1,     3,     2,     1,     0,     2,     1,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     2,     2,     1,     1,     2,     1,
       1,     2,     3,     5,     2,     3,     4,     3,     3,     2,
       5,     2,     3,     2,     4,     1,     1,     1,     1,     1,
       1,     0,     2,     5,     1,     3,     1,     3,     1,     2,
       5,     5,     7,     1,     2,     2,     3,     2,     2,     3,
       3,     1,     3,     1,     1,     0,     1,     3,     1,     3,
       1,     3,     1,     1,     3,     3,     8,     7,     5,     1,
       2,     3,     3,     4,     4,     2,     3,     2,     4,     1,
       5,     2,     1,     6,     2,     5,     7,     5,     6,     2,
       2,     2,     1,     3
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
#line 157 "src/parser/grammar.y"
            { delete ((*yyvaluep).id); }
#line 1717 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1723 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_RESERVED_WORD: /* RESERVED_WORD  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1729 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_decl_list: /* decl_list  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1735 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_decl: /* decl  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 1741 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1747 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_let_decl: /* let_decl  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1753 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_param_list: /* param_list  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1759 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter: /* parameter  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1765 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_fields: /* parameter_fields  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1771 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_field: /* parameter_field  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1777 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_annot_opt: /* type_annot_opt  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1783 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1789 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_application_expr: /* application_expr  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1795 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_expr: /* postfix_expr  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1801 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_new_expr: /* new_expr  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1807 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_suffix: /* postfix_suffix  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1813 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1819 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_if_tail: /* if_tail  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1825 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_input: /* for_input  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1831 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body: /* body  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1837 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body_item: /* body_item  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1843 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_expr: /* sequence_expr  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1849 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_prefix: /* sequence_prefix  */
#line 160 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 1855 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_array_items: /* array_items  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1861 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_call_argument: /* call_argument  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1867 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_expr: /* type_expr  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1873 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_tuple_type: /* tuple_type  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1879 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_type: /* postfix_type  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1885 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_decl: /* type_decl  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeDeclarationValue); }
#line 1891 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_cases: /* enum_cases  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1897 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_case: /* enum_case  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1903 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_parameters: /* constructor_parameters  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1909 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_fields: /* constructor_fields  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1915 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_members: /* class_members  */
#line 159 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1921 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_member: /* class_member  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1927 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 156 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1933 "src/parser/grammar.tab.cpp"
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
#line 163 "src/parser/grammar.y"
{ resetParser(); }

#line 2031 "src/parser/grammar.tab.cpp"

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
#line 170 "src/parser/grammar.y"
              {
        if (!finishProgram((yyvsp[0].declarationsValue))) YYABORT;
    }
#line 2253 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* decl_list: %empty  */
#line 178 "src/parser/grammar.y"
           {
        (yyval.declarationsValue) = new DeclarationList();
    }
#line 2261 "src/parser/grammar.tab.cpp"
    break;

  case 4: /* decl_list: decl_list decl  */
#line 181 "src/parser/grammar.y"
                     {
        (yyvsp[-1].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-1].declarationsValue);
    }
#line 2270 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* decl: let_decl  */
#line 188 "src/parser/grammar.y"
             {
        (yyval.declarationValue) = (yyvsp[0].bindingGroupValue);
    }
#line 2278 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* decl: type_decl  */
#line 191 "src/parser/grammar.y"
                {
        (yyval.declarationValue) = (yyvsp[0].typeDeclarationValue);
    }
#line 2286 "src/parser/grammar.tab.cpp"
    break;

  case 7: /* decl: KW_DO body  */
#line 194 "src/parser/grammar.y"
                 {
        (yyval.declarationValue) = Declaration::expressionDecl(Expression::makeDo((yyvsp[0].exprValue)));
    }
#line 2294 "src/parser/grammar.tab.cpp"
    break;

  case 8: /* qualified_name: IDENTIFIER  */
#line 200 "src/parser/grammar.y"
               { (yyval.text) = (yyvsp[0].id); }
#line 2300 "src/parser/grammar.tab.cpp"
    break;

  case 9: /* qualified_name: qualified_name "." IDENTIFIER  */
#line 201 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].id));
        delete (yyvsp[0].id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2310 "src/parser/grammar.tab.cpp"
    break;

  case 10: /* access_opt: %empty  */
#line 209 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2318 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* access_opt: KW_PRIVATE  */
#line 212 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2326 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* access_opt: KW_PUBLIC  */
#line 215 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2334 "src/parser/grammar.tab.cpp"
    break;

  case 13: /* let_decl: KW_LET binding_modifiers IDENTIFIER param_list type_annot_opt "=" body  */
#line 221 "src/parser/grammar.y"
                                                                           {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 2342 "src/parser/grammar.tab.cpp"
    break;

  case 14: /* let_decl: KW_LET KW_REC binding_modifiers IDENTIFIER param_list type_annot_opt "=" body  */
#line 224 "src/parser/grammar.y"
                                                                                    {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags), Recursive);
    }
#line 2350 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* binding_modifiers: KW_MUTABLE access_opt  */
#line 231 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Mutable;
    }
#line 2358 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* param_list: %empty  */
#line 237 "src/parser/grammar.y"
           {
        (yyval.parametersValue) = new ParameterList();
    }
#line 2366 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* param_list: param_list parameter  */
#line 240 "src/parser/grammar.y"
                           {
        (yyvsp[-1].parametersValue)->push_back((yyvsp[0].parameterValue));
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 2375 "src/parser/grammar.tab.cpp"
    break;

  case 19: /* parameter: IDENTIFIER  */
#line 247 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2383 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* parameter: "_"  */
#line 250 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2391 "src/parser/grammar.tab.cpp"
    break;

  case 21: /* parameter: open_paren ")"  */
#line 253 "src/parser/grammar.y"
                     {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2399 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* parameter: open_paren parameter_fields ")"  */
#line 256 "src/parser/grammar.y"
                                      {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2408 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* parameter_fields: parameter_field  */
#line 263 "src/parser/grammar.y"
                    {
        (yyval.parameterValue) = (yyvsp[0].parameterValue);
    }
#line 2416 "src/parser/grammar.tab.cpp"
    break;

  case 24: /* parameter_fields: parameter_fields "," parameter_field  */
#line 266 "src/parser/grammar.y"
                                           {
        (yyval.parameterValue) = Parameter::tuple((yyvsp[-2].parameterValue), (yyvsp[0].parameterValue));
    }
#line 2424 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* parameter_field: IDENTIFIER type_annot_opt  */
#line 272 "src/parser/grammar.y"
                              {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue));
    }
#line 2432 "src/parser/grammar.tab.cpp"
    break;

  case 26: /* parameter_field: "_"  */
#line 275 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2440 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* type_annot_opt: %empty  */
#line 281 "src/parser/grammar.y"
           {
        (yyval.typeValue) = nullptr;
    }
#line 2448 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* type_annot_opt: ":" type_expr  */
#line 284 "src/parser/grammar.y"
                    {
        (yyval.typeValue) = (yyvsp[0].typeValue);
    }
#line 2456 "src/parser/grammar.tab.cpp"
    break;

  case 30: /* expr: expr "<-" body  */
#line 295 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2469 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* expr: expr "," expr  */
#line 303 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::tuple((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2477 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* expr: expr "||" expr  */
#line 306 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanOr, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2485 "src/parser/grammar.tab.cpp"
    break;

  case 33: /* expr: expr "&&" expr  */
#line 309 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanAnd, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2493 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* expr: expr "=" expr  */
#line 312 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Equal, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2501 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* expr: expr "<>" expr  */
#line 315 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::NotEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2509 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* expr: expr "<" expr  */
#line 318 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Less, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2517 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* expr: expr "<=" expr  */
#line 321 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::LessEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2525 "src/parser/grammar.tab.cpp"
    break;

  case 38: /* expr: expr ">" expr  */
#line 324 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Greater, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2533 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* expr: expr ">=" expr  */
#line 327 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::GreaterEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2541 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* expr: expr "+" expr  */
#line 330 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Add, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2549 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* expr: expr "-" expr  */
#line 333 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Subtract, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2557 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* expr: expr "*" expr  */
#line 336 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Multiply, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2565 "src/parser/grammar.tab.cpp"
    break;

  case 43: /* expr: expr "/" expr  */
#line 339 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Divide, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2573 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* expr: "-" expr  */
#line 342 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2581 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* expr: "+" expr  */
#line 345 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 2589 "src/parser/grammar.tab.cpp"
    break;

  case 48: /* application_expr: application_expr postfix_expr  */
#line 353 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2597 "src/parser/grammar.tab.cpp"
    break;

  case 49: /* postfix_expr: IDENTIFIER  */
#line 359 "src/parser/grammar.y"
               {
        (yyval.exprValue) = Expression::id(takeText((yyvsp[0].id)));
    }
#line 2605 "src/parser/grammar.tab.cpp"
    break;

  case 51: /* postfix_expr: "(" ")"  */
#line 363 "src/parser/grammar.y"
              {
        (yyval.exprValue) = Expression::unit();
    }
#line 2613 "src/parser/grammar.tab.cpp"
    break;

  case 52: /* postfix_expr: "(" sequence_expr ")"  */
#line 366 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2622 "src/parser/grammar.tab.cpp"
    break;

  case 53: /* postfix_expr: "(" expr ":" type_expr ")"  */
#line 370 "src/parser/grammar.y"
                                 {
        (yyval.exprValue) = Expression::annotation((yyvsp[-3].exprValue), (yyvsp[-1].typeValue));
    }
#line 2630 "src/parser/grammar.tab.cpp"
    break;

  case 54: /* postfix_expr: "[|" "|]"  */
#line 373 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::array(new ExpressionList());
    }
#line 2638 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* postfix_expr: "[|" array_items "|]"  */
#line 376 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = Expression::array((yyvsp[-1].expressionsValue));
    }
#line 2646 "src/parser/grammar.tab.cpp"
    break;

  case 56: /* postfix_expr: "[|" array_items ";" "|]"  */
#line 379 "src/parser/grammar.y"
                                {
        (yyval.exprValue) = Expression::array((yyvsp[-2].expressionsValue));
    }
#line 2654 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* postfix_expr: "begin" sequence_expr "end"  */
#line 382 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2663 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* postfix_expr: KW_BASE "." IDENTIFIER  */
#line 386 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::memberAccess(Expression::id("base"), takeText((yyvsp[0].id)));
    }
#line 2671 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* postfix_expr: postfix_expr postfix_suffix  */
#line 389 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = attachPostfix((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2679 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* new_expr: KW_NEW qualified_name open_paren call_argument ")"  */
#line 396 "src/parser/grammar.y"
                                                       {
        (yyval.exprValue) = Expression::makeNew(takeText((yyvsp[-3].text)), (yyvsp[-1].exprValue));
    }
#line 2687 "src/parser/grammar.tab.cpp"
    break;

  case 61: /* new_expr: new_expr postfix_suffix  */
#line 399 "src/parser/grammar.y"
                              {
        (yyval.exprValue) = attachPostfix((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2695 "src/parser/grammar.tab.cpp"
    break;

  case 62: /* postfix_suffix: "adjacent (" call_argument ")"  */
#line 405 "src/parser/grammar.y"
                                   {
        (yyval.exprValue) = Expression::call(nullptr, (yyvsp[-1].exprValue));
    }
#line 2703 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* postfix_suffix: "." IDENTIFIER  */
#line 408 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::memberAccess(nullptr, takeText((yyvsp[0].id)));
    }
#line 2711 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* postfix_suffix: "." "[" expr "]"  */
#line 411 "src/parser/grammar.y"
                       {
        if ((yyvsp[-1].exprValue)->type == ExpressionType::Tuple && !((yyvsp[-1].exprValue)->flags & Parenthesized)) {
            delete (yyvsp[-1].exprValue);
            reportSyntaxError("An array index must have one component", (yylsp[-1]));
            YYERROR;
        }
        (yyval.exprValue) = Expression::index(nullptr, (yyvsp[-1].exprValue));
    }
#line 2724 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* literal: INT_LITERAL  */
#line 422 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::intVal(takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 2732 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* literal: FLOAT64_LITERAL  */
#line 425 "src/parser/grammar.y"
                      {
        (yyval.exprValue) = Expression::floatVal((yyvsp[0].floating));
    }
#line 2740 "src/parser/grammar.tab.cpp"
    break;

  case 67: /* literal: STRING_LITERAL  */
#line 428 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::stringVal(takeText((yyvsp[0].text)));
    }
#line 2748 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* literal: CHAR_LITERAL  */
#line 431 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::charVal((yyvsp[0].character));
    }
#line 2756 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* literal: BOOL_TRUE  */
#line 434 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::boolVal(true);
    }
#line 2764 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* literal: BOOL_FALSE  */
#line 437 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::boolVal(false);
    }
#line 2772 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* if_tail: %empty  */
#line 445 "src/parser/grammar.y"
                               {
        (yyval.exprValue) = nullptr;
    }
#line 2780 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* if_tail: KW_ELSE body  */
#line 448 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 2788 "src/parser/grammar.tab.cpp"
    break;

  case 73: /* if_tail: KW_ELIF expr KW_THEN body if_tail  */
#line 451 "src/parser/grammar.y"
                                        {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2796 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* for_input: expr ".." expr  */
#line 458 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::range((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2804 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* body: let_decl KW_IN body  */
#line 468 "src/parser/grammar.y"
                          {
        (yyval.exprValue) = Expression::localBinding((yyvsp[-2].bindingGroupValue), (yyvsp[0].exprValue));
    }
#line 2812 "src/parser/grammar.tab.cpp"
    break;

  case 79: /* body_item: KW_DO body  */
#line 475 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::makeDo((yyvsp[0].exprValue));
    }
#line 2820 "src/parser/grammar.tab.cpp"
    break;

  case 80: /* body_item: KW_IF expr KW_THEN body if_tail  */
#line 478 "src/parser/grammar.y"
                                      {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2828 "src/parser/grammar.tab.cpp"
    break;

  case 81: /* body_item: KW_WHILE expr KW_DO body "done"  */
#line 481 "src/parser/grammar.y"
                                      {
        (yyval.exprValue) = Expression::makeWhile((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2836 "src/parser/grammar.tab.cpp"
    break;

  case 82: /* body_item: KW_FOR IDENTIFIER KW_IN for_input KW_DO body "done"  */
#line 484 "src/parser/grammar.y"
                                                          {
        (yyval.exprValue) = Expression::forEach(Pattern::id(takeText((yyvsp[-5].id))), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2844 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* sequence_expr: body_item ";"  */
#line 491 "src/parser/grammar.y"
                    { (yyval.exprValue) = (yyvsp[-1].exprValue); }
#line 2850 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* sequence_expr: sequence_prefix body_item  */
#line 492 "src/parser/grammar.y"
                                {
        (yyval.exprValue) = Expression::sequence((yyvsp[-1].sequenceValue), (yyvsp[0].exprValue));
    }
#line 2858 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* sequence_expr: sequence_prefix body_item ";"  */
#line 495 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::sequence((yyvsp[-2].sequenceValue), (yyvsp[-1].exprValue));
    }
#line 2866 "src/parser/grammar.tab.cpp"
    break;

  case 87: /* sequence_prefix: body_item ";"  */
#line 501 "src/parser/grammar.y"
                  {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[-1].exprValue), nullptr}});
    }
#line 2874 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* sequence_prefix: let_decl KW_IN  */
#line 504 "src/parser/grammar.y"
                     {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{nullptr, (yyvsp[-1].bindingGroupValue)}});
    }
#line 2882 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* sequence_prefix: sequence_prefix body_item ";"  */
#line 507 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{(yyvsp[-1].exprValue), nullptr});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2891 "src/parser/grammar.tab.cpp"
    break;

  case 90: /* sequence_prefix: sequence_prefix let_decl KW_IN  */
#line 511 "src/parser/grammar.y"
                                     {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{nullptr, (yyvsp[-1].bindingGroupValue)});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2900 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* array_items: body  */
#line 518 "src/parser/grammar.y"
         {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 2908 "src/parser/grammar.tab.cpp"
    break;

  case 92: /* array_items: array_items ";" body  */
#line 521 "src/parser/grammar.y"
                           {
        (yyvsp[-2].expressionsValue)->push_back((yyvsp[0].exprValue));
        (yyval.expressionsValue) = (yyvsp[-2].expressionsValue);
    }
#line 2917 "src/parser/grammar.tab.cpp"
    break;

  case 95: /* call_argument: %empty  */
#line 533 "src/parser/grammar.y"
           {
        (yyval.exprValue) = Expression::unit();
    }
#line 2925 "src/parser/grammar.tab.cpp"
    break;

  case 96: /* call_argument: sequence_expr  */
#line 536 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = (yyvsp[0].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2934 "src/parser/grammar.tab.cpp"
    break;

  case 97: /* call_argument: expr ":" type_expr  */
#line 540 "src/parser/grammar.y"
                         {
        (yyval.exprValue) = Expression::annotation((yyvsp[-2].exprValue), (yyvsp[0].typeValue));
    }
#line 2942 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* type_expr: tuple_type "->" type_expr  */
#line 549 "src/parser/grammar.y"
                                {
        (yyval.typeValue) = TypeNode::function((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 2950 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* tuple_type: tuple_type "*" postfix_type  */
#line 556 "src/parser/grammar.y"
                                  {
        (yyval.typeValue) = TypeNode::tuple((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 2958 "src/parser/grammar.tab.cpp"
    break;

  case 102: /* postfix_type: qualified_name  */
#line 562 "src/parser/grammar.y"
                   {
        (yyval.typeValue) = TypeNode::name(takeText((yyvsp[0].text)));
    }
#line 2966 "src/parser/grammar.tab.cpp"
    break;

  case 103: /* postfix_type: "_"  */
#line 565 "src/parser/grammar.y"
          {
        (yyval.typeValue) = TypeNode::name("_");
    }
#line 2974 "src/parser/grammar.tab.cpp"
    break;

  case 104: /* postfix_type: "(" type_expr ")"  */
#line 568 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = (yyvsp[-1].typeValue);
        (yyval.typeValue)->flags |= Parenthesized;
    }
#line 2983 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* postfix_type: postfix_type "[" "]"  */
#line 572 "src/parser/grammar.y"
                           {
        (yyval.typeValue) = TypeNode::array((yyvsp[-2].typeValue));
    }
#line 2991 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* type_decl: KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "class" class_members "end"  */
#line 580 "src/parser/grammar.y"
                                                                                         {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-5].id)), (yyvsp[-4].parametersValue), TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-6].flags));
    }
#line 2999 "src/parser/grammar.tab.cpp"
    break;

  case 107: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" "class" class_members "end"  */
#line 583 "src/parser/grammar.y"
                                                                    {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-4].id)), nullptr, TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-5].flags));
    }
#line 3007 "src/parser/grammar.tab.cpp"
    break;

  case 108: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" enum_cases  */
#line 586 "src/parser/grammar.y"
                                                   {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-2].id)), nullptr, TypeNode::makeEnum((yyvsp[0].membersValue)), (yyvsp[-3].flags));
    }
#line 3015 "src/parser/grammar.tab.cpp"
    break;

  case 109: /* enum_cases: enum_case  */
#line 592 "src/parser/grammar.y"
              {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3023 "src/parser/grammar.tab.cpp"
    break;

  case 110: /* enum_cases: "|" enum_case  */
#line 595 "src/parser/grammar.y"
                    {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3031 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* enum_cases: enum_cases "|" enum_case  */
#line 598 "src/parser/grammar.y"
                               {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3040 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* enum_case: IDENTIFIER "=" INT_LITERAL  */
#line 605 "src/parser/grammar.y"
                               {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-2].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3048 "src/parser/grammar.tab.cpp"
    break;

  case 113: /* enum_case: IDENTIFIER "=" "-" INT_LITERAL  */
#line 608 "src/parser/grammar.y"
                                     {
        IntLiteral literal = takeInteger((yyvsp[0].integer), (yylsp[0]));
        const bool resolved = resolveInt32Minimum(literal, (yylsp[-1]), (yylsp[0]));
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), literal, !resolved);
    }
#line 3058 "src/parser/grammar.tab.cpp"
    break;

  case 114: /* enum_case: IDENTIFIER "=" "+" INT_LITERAL  */
#line 613 "src/parser/grammar.y"
                                     {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3066 "src/parser/grammar.tab.cpp"
    break;

  case 115: /* constructor_parameters: open_paren ")"  */
#line 619 "src/parser/grammar.y"
                   {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3074 "src/parser/grammar.tab.cpp"
    break;

  case 116: /* constructor_parameters: open_paren constructor_fields ")"  */
#line 622 "src/parser/grammar.y"
                                        {
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 3082 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* constructor_fields: IDENTIFIER type_annot_opt  */
#line 628 "src/parser/grammar.y"
                              {
        (yyval.parametersValue) = new ParameterList({Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue))});
    }
#line 3090 "src/parser/grammar.tab.cpp"
    break;

  case 118: /* constructor_fields: constructor_fields "," IDENTIFIER type_annot_opt  */
#line 631 "src/parser/grammar.y"
                                                       {
        (yyvsp[-3].parametersValue)->push_back(Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue)));
        (yyval.parametersValue) = (yyvsp[-3].parametersValue);
    }
#line 3099 "src/parser/grammar.tab.cpp"
    break;

  case 119: /* class_members: class_member  */
#line 638 "src/parser/grammar.y"
                 {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3107 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* class_members: KW_INHERIT qualified_name open_paren call_argument ")"  */
#line 641 "src/parser/grammar.y"
                                                             {
        auto* baseCall = Expression::call(Expression::id(takeText((yyvsp[-3].text))), (yyvsp[-1].exprValue));
        (yyval.membersValue) = new MemberList({Member::inherit(baseCall)});
    }
#line 3116 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* class_members: class_members class_member  */
#line 645 "src/parser/grammar.y"
                                 {
        (yyvsp[-1].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-1].membersValue);
    }
#line 3125 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* class_member: let_decl  */
#line 652 "src/parser/grammar.y"
             {
        (yyval.memberValue) = Member::bindings((yyvsp[0].bindingGroupValue));
    }
#line 3133 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* class_member: member_modifier member_name param_list type_annot_opt "=" body  */
#line 655 "src/parser/grammar.y"
                                                                     {
        (yyval.memberValue) = Member::method(takeText((yyvsp[-4].text)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 3141 "src/parser/grammar.tab.cpp"
    break;

  case 124: /* class_member: KW_DO body  */
#line 658 "src/parser/grammar.y"
                 {
        (yyval.memberValue) = Member::makeDo((yyvsp[0].exprValue));
    }
#line 3149 "src/parser/grammar.tab.cpp"
    break;

  case 125: /* class_member: KW_NEW access_opt constructor_parameters "=" body  */
#line 661 "src/parser/grammar.y"
                                                        {
        (yyval.memberValue) = Member::constructor((yyvsp[-2].parametersValue), (yyvsp[0].exprValue), (yyvsp[-3].flags));
    }
#line 3157 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* class_member: KW_NEW access_opt constructor_parameters "=" body KW_THEN body  */
#line 664 "src/parser/grammar.y"
                                                                     {
        (yyval.memberValue) = Member::constructor((yyvsp[-4].parametersValue), Expression::sequencePair((yyvsp[-2].exprValue), (yyvsp[0].exprValue)), (yyvsp[-5].flags));
    }
#line 3165 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* class_member: KW_ABSTRACT access_opt IDENTIFIER ":" type_expr  */
#line 667 "src/parser/grammar.y"
                                                      {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3173 "src/parser/grammar.tab.cpp"
    break;

  case 128: /* class_member: KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER ":" type_expr  */
#line 670 "src/parser/grammar.y"
                                                                {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3181 "src/parser/grammar.tab.cpp"
    break;

  case 129: /* member_modifier: KW_MEMBER access_opt  */
#line 676 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 3189 "src/parser/grammar.tab.cpp"
    break;

  case 130: /* member_modifier: KW_OVERRIDE access_opt  */
#line 679 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 3197 "src/parser/grammar.tab.cpp"
    break;

  case 131: /* member_modifier: KW_DEFAULT access_opt  */
#line 682 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 3205 "src/parser/grammar.tab.cpp"
    break;

  case 133: /* member_name: "_" "." IDENTIFIER  */
#line 689 "src/parser/grammar.y"
                         {
        (yyval.text) = (yyvsp[0].id);
        (yyval.text)->insert(0, "_.");
    }
#line 3214 "src/parser/grammar.tab.cpp"
    break;


#line 3218 "src/parser/grammar.tab.cpp"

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

#line 695 "src/parser/grammar.y"


void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
