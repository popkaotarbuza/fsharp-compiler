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
  YYSYMBOL_DOUBLE_SEMICOLON = 63,          /* ";;"  */
  YYSYMBOL_BAR = 64,                       /* "|"  */
  YYSYMBOL_OPEN_BRANCHES = 65,             /* OPEN_BRANCHES  */
  YYSYMBOL_UNARY = 66,                     /* UNARY  */
  YYSYMBOL_YYACCEPT = 67,                  /* $accept  */
  YYSYMBOL_program = 68,                   /* program  */
  YYSYMBOL_decl_list = 69,                 /* decl_list  */
  YYSYMBOL_decl = 70,                      /* decl  */
  YYSYMBOL_qualified_name = 71,            /* qualified_name  */
  YYSYMBOL_access_opt = 72,                /* access_opt  */
  YYSYMBOL_let_decl = 73,                  /* let_decl  */
  YYSYMBOL_binding_modifiers = 74,         /* binding_modifiers  */
  YYSYMBOL_param_list = 75,                /* param_list  */
  YYSYMBOL_parameter = 76,                 /* parameter  */
  YYSYMBOL_parameter_fields = 77,          /* parameter_fields  */
  YYSYMBOL_parameter_field = 78,           /* parameter_field  */
  YYSYMBOL_type_annot_opt = 79,            /* type_annot_opt  */
  YYSYMBOL_expr = 80,                      /* expr  */
  YYSYMBOL_application_expr = 81,          /* application_expr  */
  YYSYMBOL_postfix_expr = 82,              /* postfix_expr  */
  YYSYMBOL_new_expr = 83,                  /* new_expr  */
  YYSYMBOL_postfix_suffix = 84,            /* postfix_suffix  */
  YYSYMBOL_literal = 85,                   /* literal  */
  YYSYMBOL_if_tail = 86,                   /* if_tail  */
  YYSYMBOL_for_input = 87,                 /* for_input  */
  YYSYMBOL_body = 88,                      /* body  */
  YYSYMBOL_body_item = 89,                 /* body_item  */
  YYSYMBOL_sequence_expr = 90,             /* sequence_expr  */
  YYSYMBOL_sequence_prefix = 91,           /* sequence_prefix  */
  YYSYMBOL_array_items = 92,               /* array_items  */
  YYSYMBOL_open_paren = 93,                /* open_paren  */
  YYSYMBOL_call_argument = 94,             /* call_argument  */
  YYSYMBOL_type_expr = 95,                 /* type_expr  */
  YYSYMBOL_tuple_type = 96,                /* tuple_type  */
  YYSYMBOL_postfix_type = 97,              /* postfix_type  */
  YYSYMBOL_type_decl = 98,                 /* type_decl  */
  YYSYMBOL_enum_cases = 99,                /* enum_cases  */
  YYSYMBOL_enum_case = 100,                /* enum_case  */
  YYSYMBOL_constructor_parameters = 101,   /* constructor_parameters  */
  YYSYMBOL_constructor_fields = 102,       /* constructor_fields  */
  YYSYMBOL_class_members = 103,            /* class_members  */
  YYSYMBOL_class_member = 104,             /* class_member  */
  YYSYMBOL_member_modifier = 105,          /* member_modifier  */
  YYSYMBOL_member_name = 106               /* member_name  */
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

    bool finishProgram(DeclarationList* declarations) {
        if (lexerIsFailed() || hasSyntaxErrors || !validateIntegerLiterals()) {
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

#line 245 "src/parser/grammar.tab.cpp"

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
#define YYFINAL  60
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   670

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  67
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  40
/* YYNRULES -- Number of rules.  */
#define YYNRULES  137
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  270

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   321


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
      65,    66
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   172,   172,   175,   178,   186,   189,   192,   196,   200,
     207,   210,   216,   217,   225,   228,   231,   237,   240,   246,
     247,   253,   256,   263,   266,   269,   272,   279,   282,   288,
     291,   297,   300,   310,   311,   319,   322,   325,   328,   331,
     334,   337,   340,   343,   346,   349,   352,   355,   358,   361,
     367,   368,   369,   375,   378,   379,   382,   386,   389,   392,
     395,   398,   402,   405,   412,   415,   421,   424,   427,   438,
     441,   444,   447,   450,   453,   461,   464,   467,   473,   474,
     483,   484,   490,   491,   494,   497,   500,   506,   507,   508,
     511,   517,   520,   523,   527,   534,   537,   544,   545,   549,
     552,   556,   564,   565,   571,   572,   578,   581,   584,   588,
     596,   599,   602,   608,   611,   614,   621,   624,   629,   635,
     638,   644,   647,   654,   657,   661,   668,   671,   674,   677,
     680,   683,   686,   692,   695,   698,   704,   705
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
  "adjacent (", ")", "[", "]", "[|", "|]", ",", ";", ";;", "|",
  "OPEN_BRANCHES", "UNARY", "$accept", "program", "decl_list", "decl",
  "qualified_name", "access_opt", "let_decl", "binding_modifiers",
  "param_list", "parameter", "parameter_fields", "parameter_field",
  "type_annot_opt", "expr", "application_expr", "postfix_expr", "new_expr",
  "postfix_suffix", "literal", "if_tail", "for_input", "body", "body_item",
  "sequence_expr", "sequence_prefix", "array_items", "open_paren",
  "call_argument", "type_expr", "tuple_type", "postfix_type", "type_decl",
  "enum_cases", "enum_case", "constructor_parameters",
  "constructor_fields", "class_members", "class_member", "member_modifier",
  "member_name", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-184)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-91)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     311,    -8,   381,   381,    33,   139,     6,    50,    52,   139,
    -184,  -184,  -184,  -184,  -184,  -184,  -184,   139,   139,   346,
     240,   112,   -10,  -184,   106,   554,    36,    81,    81,  -184,
    -184,  -184,  -184,    98,   124,    86,   154,   381,   106,  -184,
     160,   404,    52,  -184,  -184,   115,  -184,   136,  -184,    99,
     145,   189,  -184,  -184,  -184,   454,   123,  -184,  -184,   -36,
    -184,   311,  -184,  -184,   381,   139,   139,   139,   139,   139,
     139,   139,   139,   139,   139,   381,   139,   139,   139,    81,
      59,   381,  -184,  -184,  -184,  -184,    -6,  -184,   165,   119,
     139,   381,  -184,   149,  -184,   150,  -184,  -184,   381,    32,
     381,    46,  -184,  -184,   276,  -184,  -184,  -184,   102,   102,
    -184,  -184,   118,   118,   118,   118,   118,   118,  -184,   418,
     622,   609,  -184,   139,   479,  -184,   129,  -184,    -4,   504,
     178,   151,  -184,    92,  -184,   131,    -1,   -21,   148,   182,
    -184,    46,   143,   152,    -5,   155,  -184,  -184,   529,    46,
    -184,   139,   381,   139,   381,  -184,    92,  -184,  -184,    46,
    -184,   164,     3,  -184,   601,   166,   176,   153,  -184,   162,
    -184,    35,   210,  -184,   163,  -184,    46,    46,   167,  -184,
    -184,   554,   209,   429,  -184,   179,  -184,   381,  -184,   162,
    -184,    63,  -184,    71,    52,   381,    50,    52,    52,    52,
    -184,   617,  -184,    90,    47,  -184,   176,  -184,  -184,   188,
     601,  -184,   155,  -184,  -184,  -184,   381,   381,  -184,  -184,
    -184,    96,    52,   190,  -184,  -184,    99,  -184,   109,  -184,
    -184,  -184,   171,   143,  -184,  -184,   208,   211,  -184,   162,
     624,   151,  -184,  -184,   207,   196,   381,   202,   218,    92,
    -184,  -184,  -184,  -184,  -184,   199,    46,   200,   381,  -184,
     217,    46,  -184,  -184,   234,   381,  -184,   381,  -184,  -184
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       2,     0,     0,     0,     0,     0,    14,     0,    14,     0,
      73,    74,    69,    70,    53,    71,    72,     0,     0,     0,
       0,     0,     3,     5,    10,    82,    33,    50,    51,    54,
       6,    80,    11,     0,     0,    87,     0,     0,     0,    83,
       0,     0,    14,    15,    16,    14,    19,     0,    12,     0,
       0,     0,    49,    48,    55,    82,     0,    58,    95,     0,
       1,     4,     7,    10,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    52,
       0,    99,    63,    65,    62,    92,    91,    61,     0,    89,
       0,     0,    20,     0,    21,     0,    97,    98,    99,     0,
       0,     0,    56,    59,     0,     8,     9,    81,    44,    45,
      46,    47,    38,    39,    40,    41,    42,    43,    34,    37,
      36,    35,    67,     0,    82,   100,     0,    94,    93,    78,
       0,    75,    21,    31,    13,     0,     0,     0,     0,     0,
     107,     0,   106,     0,   102,   104,    60,    96,     0,     0,
      66,     0,     0,     0,     0,    84,    31,    24,    23,     0,
      22,     0,     0,    64,     0,     0,     0,   112,   113,    31,
     119,     0,     0,    85,     0,    57,     0,     0,     0,    68,
     101,    79,     0,     0,    76,     0,    32,     0,    30,    31,
      25,     0,    27,    14,    14,     0,     0,    14,    14,    14,
     126,     0,   123,     0,     0,   114,     0,   121,   120,     0,
       0,   108,   105,   103,   109,    86,     0,     0,    17,    29,
      26,     0,    14,     0,   135,   128,     0,   133,     0,   134,
     111,   125,     0,   136,    21,   116,     0,     0,   115,    31,
       0,    75,    18,    28,     0,     0,    99,     0,     0,    31,
     118,   117,   122,   110,    77,     0,     0,     0,     0,   137,
       0,     0,   131,   124,   129,     0,   132,     0,   127,   130
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -184,  -184,  -184,   -13,     7,     2,     1,   216,  -117,  -184,
    -184,    42,  -109,    37,  -184,   239,  -184,   238,  -184,    29,
    -184,    -3,     0,    20,  -184,  -184,   -22,   -94,  -128,  -184,
     100,  -184,  -184,  -155,    51,  -184,    72,  -183,  -184,  -184
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,    21,    22,    23,   142,    46,    38,    47,   133,   160,
     191,   192,   161,    25,    26,    27,    28,    82,    29,   155,
     130,    30,    31,   125,    37,    59,   162,   126,   143,   144,
     145,    32,   167,   168,   138,   171,   201,   202,   203,   234
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      39,    24,    35,    34,   135,   164,   -88,     6,   -90,    62,
      50,   205,   169,   174,    49,   156,     8,    58,   231,    35,
      34,   180,    36,    63,   103,    42,   104,    98,    43,    44,
      45,   186,   165,   188,   176,   170,   189,    89,    88,    56,
       1,     2,    41,    33,    92,   177,    51,   185,   105,   213,
     -88,   238,   -90,    61,    52,    53,    55,   231,   106,   190,
     207,   107,    24,   166,    10,    11,    40,    12,    13,    14,
      15,    16,   118,   136,    43,    44,   140,   137,   235,    48,
     219,    35,    34,    48,   236,   237,    96,    97,   131,   222,
      19,   208,   122,    43,    44,    20,   209,   139,    35,    34,
     141,   147,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,    60,   119,   120,   121,   123,   249,   124,   220,
     232,    64,   157,    48,   221,   158,   188,   129,   262,   189,
     252,    84,    80,   266,    42,   124,    81,    43,    44,    85,
     260,    67,    68,     1,     2,   159,    96,    97,    86,   182,
      95,   184,   257,    96,    97,    65,    66,    67,    68,     7,
     148,   153,   154,    96,    97,   200,    87,    10,    11,    94,
      12,    13,    14,    15,    16,    90,    17,    18,    99,   102,
     127,   128,   132,   134,   218,   150,   152,   163,   181,   172,
     183,   173,   225,    19,    95,   223,   224,   100,    20,   227,
     228,   229,   200,   226,   246,   187,   137,   204,   175,   165,
     233,   200,   178,   241,   242,   159,   210,   206,   215,   211,
     217,   239,   248,   245,   244,   214,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,   250,
     255,   200,   251,   258,     1,     2,    35,    34,     3,   256,
      78,   259,   261,     4,     5,   264,   263,     6,   265,   267,
       7,    93,   268,   243,   269,    79,    83,     9,    10,    11,
     254,    12,    13,    14,    15,    16,   212,    17,    18,   247,
       1,     2,   240,   124,     3,     0,     0,     0,     0,     4,
       5,     0,     0,     6,    19,     0,     7,     0,     0,    20,
      57,     0,     0,     9,    10,    11,     0,    12,    13,    14,
      15,    16,     0,    17,    18,     1,     2,     0,     0,     3,
       0,     0,     0,     0,     4,     5,     0,     0,     6,     0,
      19,     7,     0,     0,     0,    20,   146,     8,     9,    10,
      11,     0,    12,    13,    14,    15,    16,     0,    17,    18,
       1,     2,     0,     0,     3,     0,     0,     0,     0,     4,
       5,     0,     0,     6,     0,    19,     7,     0,     0,     0,
      20,     0,     0,     9,    10,    11,     0,    12,    13,    14,
      15,    16,     0,    17,    18,     1,     2,     0,     0,     3,
       0,     0,     0,     0,     4,     5,     0,     0,     6,     0,
      19,     7,    54,     0,     0,    20,     0,     0,     9,    10,
      11,     0,    12,    13,    14,    15,    16,     0,    17,    18,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    91,
       0,     0,     0,     0,     0,    19,     0,     0,     0,     0,
      20,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,   216,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    78,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      78,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,     0,     0,     0,   101,     0,     0,
       0,     0,     0,     0,     0,    78,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,     0,
       0,     0,   149,     0,     0,     0,     0,     0,     0,     0,
      78,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,     0,     0,   151,     0,     0,     0,
       0,     0,     0,     0,     0,    78,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,     0,
       0,     0,     0,     0,     0,     0,     0,   179,     0,     0,
      78,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,   193,     0,     0,     0,   194,   195,
       0,     0,     0,     0,     0,    78,     0,   196,     6,   197,
     193,   198,   199,     0,   194,   195,     0,   193,     0,   230,
       0,   194,   195,     0,     6,   197,   253,   198,   199,     0,
       0,     6,   197,     0,   198,   199,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,     0,    76,    77,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,     0,
      76
};

static const yytype_int16 yycheck[] =
{
       3,     0,     2,     2,    98,     6,    12,    17,    12,    22,
       8,   166,    33,   141,     7,   132,    26,    20,   201,    19,
      19,   149,     2,    22,    60,    19,    62,    49,    22,    23,
      24,   159,    33,    30,    39,    56,    33,    37,    37,    19,
       4,     5,     5,    51,    42,    50,     9,   156,    61,   177,
      56,   206,    56,    63,    17,    18,    19,   240,    61,    56,
     169,    64,    61,    64,    28,    29,    33,    31,    32,    33,
      34,    35,    75,    41,    22,    23,    30,    99,    31,    33,
     189,    81,    81,    33,    37,    38,    54,    55,    91,    18,
      54,    56,    33,    22,    23,    59,    61,   100,    98,    98,
      54,   104,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,     0,    76,    77,    78,    57,   234,    81,    56,
      30,    15,    30,    33,    61,    33,    30,    90,   256,    33,
     239,    33,    51,   261,    19,    98,    55,    22,    23,    15,
     249,    39,    40,     4,     5,    53,    54,    55,    62,   152,
      51,   154,   246,    54,    55,    37,    38,    39,    40,    20,
     123,    10,    11,    54,    55,   164,    12,    28,    29,    33,
      31,    32,    33,    34,    35,    15,    37,    38,    33,    56,
      15,    62,    33,    33,   187,    56,     8,    56,   151,    41,
     153,     9,   195,    54,    51,   193,   194,     8,    59,   197,
     198,   199,   201,   196,   226,    41,   228,    41,    56,    33,
     203,   210,    57,   216,   217,    53,     6,    64,     9,    56,
      41,    33,    51,    33,   222,    58,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    31,
      33,   240,    31,    41,     4,     5,   246,   246,     8,    53,
      61,    33,    53,    13,    14,   258,    56,    17,    41,    25,
      20,    45,   265,   221,   267,    26,    28,    27,    28,    29,
     241,    31,    32,    33,    34,    35,   176,    37,    38,   228,
       4,     5,   210,   246,     8,    -1,    -1,    -1,    -1,    13,
      14,    -1,    -1,    17,    54,    -1,    20,    -1,    -1,    59,
      60,    -1,    -1,    27,    28,    29,    -1,    31,    32,    33,
      34,    35,    -1,    37,    38,     4,     5,    -1,    -1,     8,
      -1,    -1,    -1,    -1,    13,    14,    -1,    -1,    17,    -1,
      54,    20,    -1,    -1,    -1,    59,    60,    26,    27,    28,
      29,    -1,    31,    32,    33,    34,    35,    -1,    37,    38,
       4,     5,    -1,    -1,     8,    -1,    -1,    -1,    -1,    13,
      14,    -1,    -1,    17,    -1,    54,    20,    -1,    -1,    -1,
      59,    -1,    -1,    27,    28,    29,    -1,    31,    32,    33,
      34,    35,    -1,    37,    38,     4,     5,    -1,    -1,     8,
      -1,    -1,    -1,    -1,    13,    14,    -1,    -1,    17,    -1,
      54,    20,    56,    -1,    -1,    59,    -1,    -1,    27,    28,
      29,    -1,    31,    32,    33,    34,    35,    -1,    37,    38,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    25,
      -1,    -1,    -1,    -1,    -1,    54,    -1,    -1,    -1,    -1,
      59,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    25,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    61,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      61,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    -1,    -1,    -1,    53,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    61,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    -1,
      -1,    -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      61,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    -1,    -1,    52,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    61,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    58,    -1,    -1,
      61,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,     3,    -1,    -1,    -1,     7,     8,
      -1,    -1,    -1,    -1,    -1,    61,    -1,    16,    17,    18,
       3,    20,    21,    -1,     7,     8,    -1,     3,    -1,    12,
      -1,     7,     8,    -1,    17,    18,    12,    20,    21,    -1,
      -1,    17,    18,    -1,    20,    21,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    48,    49,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      48
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,     5,     8,    13,    14,    17,    20,    26,    27,
      28,    29,    31,    32,    33,    34,    35,    37,    38,    54,
      59,    68,    69,    70,    73,    80,    81,    82,    83,    85,
      88,    89,    98,    51,    73,    89,    90,    91,    73,    88,
      33,    80,    19,    22,    23,    24,    72,    74,    33,    71,
      72,    80,    80,    80,    56,    80,    90,    60,    88,    92,
       0,    63,    70,    73,    15,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    61,    82,
      51,    55,    84,    84,    33,    15,    62,    12,    73,    89,
      15,    25,    72,    74,    33,    51,    54,    55,    93,    33,
       8,    53,    56,    60,    62,    70,    88,    88,    80,    80,
      80,    80,    80,    80,    80,    80,    80,    80,    88,    80,
      80,    80,    33,    57,    80,    90,    94,    15,    62,    80,
      87,    88,    33,    75,    33,    94,    41,    93,   101,    88,
      30,    54,    71,    95,    96,    97,    60,    88,    80,    53,
      56,    52,     8,    10,    11,    86,    75,    30,    33,    53,
      76,    79,    93,    56,     6,    33,    64,    99,   100,    33,
      56,   102,    41,     9,    95,    56,    39,    50,    57,    58,
      95,    80,    88,    80,    88,    79,    95,    41,    30,    33,
      56,    77,    78,     3,     7,     8,    16,    18,    20,    21,
      73,   103,   104,   105,    41,   100,    64,    79,    56,    61,
       6,    56,    97,    95,    58,     9,    25,    41,    88,    79,
      56,    61,    18,    72,    72,    88,    71,    72,    72,    72,
      12,   104,    30,    71,   106,    31,    37,    38,   100,    33,
     103,    88,    88,    78,    72,    33,    93,   101,    51,    75,
      31,    31,    79,    12,    86,    33,    53,    94,    41,    33,
      79,    53,    95,    56,    88,    41,    95,    25,    88,    88
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    67,    68,    68,    68,    69,    69,    69,    69,    69,
      70,    70,    71,    71,    72,    72,    72,    73,    73,    74,
      74,    75,    75,    76,    76,    76,    76,    77,    77,    78,
      78,    79,    79,    80,    80,    80,    80,    80,    80,    80,
      80,    80,    80,    80,    80,    80,    80,    80,    80,    80,
      81,    81,    81,    82,    82,    82,    82,    82,    82,    82,
      82,    82,    82,    82,    83,    83,    84,    84,    84,    85,
      85,    85,    85,    85,    85,    86,    86,    86,    87,    87,
      88,    88,    89,    89,    89,    89,    89,    90,    90,    90,
      90,    91,    91,    91,    91,    92,    92,    93,    93,    94,
      94,    94,    95,    95,    96,    96,    97,    97,    97,    97,
      98,    98,    98,    99,    99,    99,   100,   100,   100,   101,
     101,   102,   102,   103,   103,   103,   104,   104,   104,   104,
     104,   104,   104,   105,   105,   105,   106,   106
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     1,     2,     1,     1,     2,     3,     3,
       1,     1,     1,     3,     0,     1,     1,     7,     8,     1,
       2,     0,     2,     1,     1,     2,     3,     1,     3,     2,
       1,     0,     2,     1,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     2,     2,
       1,     1,     2,     1,     1,     2,     3,     5,     2,     3,
       4,     3,     3,     2,     5,     2,     3,     2,     4,     1,
       1,     1,     1,     1,     1,     0,     2,     5,     1,     3,
       1,     3,     1,     2,     5,     5,     7,     1,     2,     2,
       3,     2,     2,     3,     3,     1,     3,     1,     1,     0,
       1,     3,     1,     3,     1,     3,     1,     1,     3,     3,
       8,     7,     5,     1,     2,     3,     3,     4,     4,     2,
       3,     2,     4,     1,     5,     2,     1,     6,     2,     5,
       7,     5,     6,     2,     2,     2,     1,     3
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
#line 159 "src/parser/grammar.y"
            { delete ((*yyvaluep).id); }
#line 1737 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_STRING_LITERAL: /* STRING_LITERAL  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1743 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_RESERVED_WORD: /* RESERVED_WORD  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1749 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_decl_list: /* decl_list  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).declarationsValue)); }
#line 1755 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_decl: /* decl  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).declarationValue); }
#line 1761 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1767 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_let_decl: /* let_decl  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).bindingGroupValue); }
#line 1773 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_param_list: /* param_list  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1779 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter: /* parameter  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1785 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_fields: /* parameter_fields  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1791 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_parameter_field: /* parameter_field  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).parameterValue); }
#line 1797 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_annot_opt: /* type_annot_opt  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1803 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1809 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_application_expr: /* application_expr  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1815 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_expr: /* postfix_expr  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1821 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_new_expr: /* new_expr  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1827 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_suffix: /* postfix_suffix  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1833 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1839 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_if_tail: /* if_tail  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1845 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_for_input: /* for_input  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1851 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body: /* body  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1857 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_body_item: /* body_item  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1863 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_expr: /* sequence_expr  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1869 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_sequence_prefix: /* sequence_prefix  */
#line 162 "src/parser/grammar.y"
            { deleteSequence(((*yyvaluep).sequenceValue)); }
#line 1875 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_array_items: /* array_items  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).expressionsValue)); }
#line 1881 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_call_argument: /* call_argument  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).exprValue); }
#line 1887 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_expr: /* type_expr  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1893 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_tuple_type: /* tuple_type  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1899 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_postfix_type: /* postfix_type  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeValue); }
#line 1905 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_type_decl: /* type_decl  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).typeDeclarationValue); }
#line 1911 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_cases: /* enum_cases  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1917 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_enum_case: /* enum_case  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1923 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_parameters: /* constructor_parameters  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1929 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_constructor_fields: /* constructor_fields  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).parametersValue)); }
#line 1935 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_members: /* class_members  */
#line 161 "src/parser/grammar.y"
            { deleteNodeList(((*yyvaluep).membersValue)); }
#line 1941 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_class_member: /* class_member  */
#line 160 "src/parser/grammar.y"
            { delete ((*yyvaluep).memberValue); }
#line 1947 "src/parser/grammar.tab.cpp"
        break;

    case YYSYMBOL_member_name: /* member_name  */
#line 158 "src/parser/grammar.y"
            { delete ((*yyvaluep).text); }
#line 1953 "src/parser/grammar.tab.cpp"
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
#line 165 "src/parser/grammar.y"
{ resetParser(); }

#line 2051 "src/parser/grammar.tab.cpp"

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
  case 2: /* program: %empty  */
#line 172 "src/parser/grammar.y"
           {
        if (!finishProgram(new DeclarationList())) YYABORT;
    }
#line 2273 "src/parser/grammar.tab.cpp"
    break;

  case 3: /* program: decl_list  */
#line 175 "src/parser/grammar.y"
                {
        if (!finishProgram((yyvsp[0].declarationsValue))) YYABORT;
    }
#line 2281 "src/parser/grammar.tab.cpp"
    break;

  case 4: /* program: decl_list ";;"  */
#line 178 "src/parser/grammar.y"
                     {
        if (!finishProgram((yyvsp[-1].declarationsValue))) YYABORT;
    }
#line 2289 "src/parser/grammar.tab.cpp"
    break;

  case 5: /* decl_list: decl  */
#line 186 "src/parser/grammar.y"
         {
        (yyval.declarationsValue) = new DeclarationList({(yyvsp[0].declarationValue)});
    }
#line 2297 "src/parser/grammar.tab.cpp"
    break;

  case 6: /* decl_list: body  */
#line 189 "src/parser/grammar.y"
           {
        (yyval.declarationsValue) = new DeclarationList({Declaration::expressionDecl((yyvsp[0].exprValue))});
    }
#line 2305 "src/parser/grammar.tab.cpp"
    break;

  case 7: /* decl_list: decl_list decl  */
#line 192 "src/parser/grammar.y"
                     {
        (yyvsp[-1].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-1].declarationsValue);
    }
#line 2314 "src/parser/grammar.tab.cpp"
    break;

  case 8: /* decl_list: decl_list ";;" decl  */
#line 196 "src/parser/grammar.y"
                          {
        (yyvsp[-2].declarationsValue)->push_back((yyvsp[0].declarationValue));
        (yyval.declarationsValue) = (yyvsp[-2].declarationsValue);
    }
#line 2323 "src/parser/grammar.tab.cpp"
    break;

  case 9: /* decl_list: decl_list ";;" body  */
#line 200 "src/parser/grammar.y"
                          {
        (yyvsp[-2].declarationsValue)->push_back(Declaration::expressionDecl((yyvsp[0].exprValue)));
        (yyval.declarationsValue) = (yyvsp[-2].declarationsValue);
    }
#line 2332 "src/parser/grammar.tab.cpp"
    break;

  case 10: /* decl: let_decl  */
#line 207 "src/parser/grammar.y"
             {
        (yyval.declarationValue) = (yyvsp[0].bindingGroupValue);
    }
#line 2340 "src/parser/grammar.tab.cpp"
    break;

  case 11: /* decl: type_decl  */
#line 210 "src/parser/grammar.y"
                {
        (yyval.declarationValue) = (yyvsp[0].typeDeclarationValue);
    }
#line 2348 "src/parser/grammar.tab.cpp"
    break;

  case 12: /* qualified_name: IDENTIFIER  */
#line 216 "src/parser/grammar.y"
               { (yyval.text) = (yyvsp[0].id); }
#line 2354 "src/parser/grammar.tab.cpp"
    break;

  case 13: /* qualified_name: qualified_name "." IDENTIFIER  */
#line 217 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].text)->append(".").append(*(yyvsp[0].id));
        delete (yyvsp[0].id);
        (yyval.text) = (yyvsp[-2].text);
    }
#line 2364 "src/parser/grammar.tab.cpp"
    break;

  case 14: /* access_opt: %empty  */
#line 225 "src/parser/grammar.y"
           {
        (yyval.flags) = 0;
    }
#line 2372 "src/parser/grammar.tab.cpp"
    break;

  case 15: /* access_opt: KW_PRIVATE  */
#line 228 "src/parser/grammar.y"
                 {
        (yyval.flags) = Private;
    }
#line 2380 "src/parser/grammar.tab.cpp"
    break;

  case 16: /* access_opt: KW_PUBLIC  */
#line 231 "src/parser/grammar.y"
                {
        (yyval.flags) = Public;
    }
#line 2388 "src/parser/grammar.tab.cpp"
    break;

  case 17: /* let_decl: KW_LET binding_modifiers IDENTIFIER param_list type_annot_opt "=" body  */
#line 237 "src/parser/grammar.y"
                                                                           {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 2396 "src/parser/grammar.tab.cpp"
    break;

  case 18: /* let_decl: KW_LET KW_REC binding_modifiers IDENTIFIER param_list type_annot_opt "=" body  */
#line 240 "src/parser/grammar.y"
                                                                                    {
        (yyval.bindingGroupValue) = makeLet((yyvsp[-4].id), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags), Recursive);
    }
#line 2404 "src/parser/grammar.tab.cpp"
    break;

  case 20: /* binding_modifiers: KW_MUTABLE access_opt  */
#line 247 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Mutable;
    }
#line 2412 "src/parser/grammar.tab.cpp"
    break;

  case 21: /* param_list: %empty  */
#line 253 "src/parser/grammar.y"
           {
        (yyval.parametersValue) = new ParameterList();
    }
#line 2420 "src/parser/grammar.tab.cpp"
    break;

  case 22: /* param_list: param_list parameter  */
#line 256 "src/parser/grammar.y"
                           {
        (yyvsp[-1].parametersValue)->push_back((yyvsp[0].parameterValue));
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 2429 "src/parser/grammar.tab.cpp"
    break;

  case 23: /* parameter: IDENTIFIER  */
#line 263 "src/parser/grammar.y"
               {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[0].id)));
    }
#line 2437 "src/parser/grammar.tab.cpp"
    break;

  case 24: /* parameter: "_"  */
#line 266 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2445 "src/parser/grammar.tab.cpp"
    break;

  case 25: /* parameter: open_paren ")"  */
#line 269 "src/parser/grammar.y"
                     {
        (yyval.parameterValue) = Parameter::unit();
    }
#line 2453 "src/parser/grammar.tab.cpp"
    break;

  case 26: /* parameter: open_paren parameter_fields ")"  */
#line 272 "src/parser/grammar.y"
                                      {
        (yyval.parameterValue) = (yyvsp[-1].parameterValue);
        (yyval.parameterValue)->flags |= Parenthesized;
    }
#line 2462 "src/parser/grammar.tab.cpp"
    break;

  case 27: /* parameter_fields: parameter_field  */
#line 279 "src/parser/grammar.y"
                    {
        (yyval.parameterValue) = (yyvsp[0].parameterValue);
    }
#line 2470 "src/parser/grammar.tab.cpp"
    break;

  case 28: /* parameter_fields: parameter_fields "," parameter_field  */
#line 282 "src/parser/grammar.y"
                                           {
        (yyval.parameterValue) = Parameter::tuple((yyvsp[-2].parameterValue), (yyvsp[0].parameterValue));
    }
#line 2478 "src/parser/grammar.tab.cpp"
    break;

  case 29: /* parameter_field: IDENTIFIER type_annot_opt  */
#line 288 "src/parser/grammar.y"
                              {
        (yyval.parameterValue) = Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue));
    }
#line 2486 "src/parser/grammar.tab.cpp"
    break;

  case 30: /* parameter_field: "_"  */
#line 291 "src/parser/grammar.y"
          {
        (yyval.parameterValue) = Parameter::wildcard();
    }
#line 2494 "src/parser/grammar.tab.cpp"
    break;

  case 31: /* type_annot_opt: %empty  */
#line 297 "src/parser/grammar.y"
           {
        (yyval.typeValue) = nullptr;
    }
#line 2502 "src/parser/grammar.tab.cpp"
    break;

  case 32: /* type_annot_opt: ":" type_expr  */
#line 300 "src/parser/grammar.y"
                    {
        (yyval.typeValue) = (yyvsp[0].typeValue);
    }
#line 2510 "src/parser/grammar.tab.cpp"
    break;

  case 34: /* expr: expr "<-" body  */
#line 311 "src/parser/grammar.y"
                     {
        if (!validateAssignmentTarget((yyvsp[-2].exprValue), (yylsp[-2]))) {
            delete (yyvsp[-2].exprValue);
            delete (yyvsp[0].exprValue);
            YYERROR;
        }
        (yyval.exprValue) = Expression::assign((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2523 "src/parser/grammar.tab.cpp"
    break;

  case 35: /* expr: expr "," expr  */
#line 319 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::tuple((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2531 "src/parser/grammar.tab.cpp"
    break;

  case 36: /* expr: expr "||" expr  */
#line 322 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanOr, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2539 "src/parser/grammar.tab.cpp"
    break;

  case 37: /* expr: expr "&&" expr  */
#line 325 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::BooleanAnd, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2547 "src/parser/grammar.tab.cpp"
    break;

  case 38: /* expr: expr "=" expr  */
#line 328 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Equal, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2555 "src/parser/grammar.tab.cpp"
    break;

  case 39: /* expr: expr "<>" expr  */
#line 331 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::NotEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2563 "src/parser/grammar.tab.cpp"
    break;

  case 40: /* expr: expr "<" expr  */
#line 334 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Less, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2571 "src/parser/grammar.tab.cpp"
    break;

  case 41: /* expr: expr "<=" expr  */
#line 337 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::LessEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2579 "src/parser/grammar.tab.cpp"
    break;

  case 42: /* expr: expr ">" expr  */
#line 340 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Greater, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2587 "src/parser/grammar.tab.cpp"
    break;

  case 43: /* expr: expr ">=" expr  */
#line 343 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::GreaterEqual, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2595 "src/parser/grammar.tab.cpp"
    break;

  case 44: /* expr: expr "+" expr  */
#line 346 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Add, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2603 "src/parser/grammar.tab.cpp"
    break;

  case 45: /* expr: expr "-" expr  */
#line 349 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Subtract, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2611 "src/parser/grammar.tab.cpp"
    break;

  case 46: /* expr: expr "*" expr  */
#line 352 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Multiply, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2619 "src/parser/grammar.tab.cpp"
    break;

  case 47: /* expr: expr "/" expr  */
#line 355 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = Expression::binOp(BinaryOperation::Divide, (yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2627 "src/parser/grammar.tab.cpp"
    break;

  case 48: /* expr: "-" expr  */
#line 358 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = resolveNegatedLiteral((yyvsp[0].exprValue), (yylsp[-1]), (yylsp[0])) ? (yyvsp[0].exprValue) : Expression::unOp(UnaryOperation::Negate, (yyvsp[0].exprValue));
    }
#line 2635 "src/parser/grammar.tab.cpp"
    break;

  case 49: /* expr: "+" expr  */
#line 361 "src/parser/grammar.y"
                           {
        (yyval.exprValue) = Expression::unOp(UnaryOperation::Positive, (yyvsp[0].exprValue));
    }
#line 2643 "src/parser/grammar.tab.cpp"
    break;

  case 52: /* application_expr: application_expr postfix_expr  */
#line 369 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::apply((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2651 "src/parser/grammar.tab.cpp"
    break;

  case 53: /* postfix_expr: IDENTIFIER  */
#line 375 "src/parser/grammar.y"
               {
        (yyval.exprValue) = Expression::id(takeText((yyvsp[0].id)));
    }
#line 2659 "src/parser/grammar.tab.cpp"
    break;

  case 55: /* postfix_expr: "(" ")"  */
#line 379 "src/parser/grammar.y"
              {
        (yyval.exprValue) = Expression::unit();
    }
#line 2667 "src/parser/grammar.tab.cpp"
    break;

  case 56: /* postfix_expr: "(" sequence_expr ")"  */
#line 382 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2676 "src/parser/grammar.tab.cpp"
    break;

  case 57: /* postfix_expr: "(" expr ":" type_expr ")"  */
#line 386 "src/parser/grammar.y"
                                 {
        (yyval.exprValue) = Expression::annotation((yyvsp[-3].exprValue), (yyvsp[-1].typeValue));
    }
#line 2684 "src/parser/grammar.tab.cpp"
    break;

  case 58: /* postfix_expr: "[|" "|]"  */
#line 389 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::array(new ExpressionList());
    }
#line 2692 "src/parser/grammar.tab.cpp"
    break;

  case 59: /* postfix_expr: "[|" array_items "|]"  */
#line 392 "src/parser/grammar.y"
                            {
        (yyval.exprValue) = Expression::array((yyvsp[-1].expressionsValue));
    }
#line 2700 "src/parser/grammar.tab.cpp"
    break;

  case 60: /* postfix_expr: "[|" array_items ";" "|]"  */
#line 395 "src/parser/grammar.y"
                                {
        (yyval.exprValue) = Expression::array((yyvsp[-2].expressionsValue));
    }
#line 2708 "src/parser/grammar.tab.cpp"
    break;

  case 61: /* postfix_expr: "begin" sequence_expr "end"  */
#line 398 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = (yyvsp[-1].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2717 "src/parser/grammar.tab.cpp"
    break;

  case 62: /* postfix_expr: KW_BASE "." IDENTIFIER  */
#line 402 "src/parser/grammar.y"
                             {
        (yyval.exprValue) = Expression::memberAccess(Expression::id("base"), takeText((yyvsp[0].id)));
    }
#line 2725 "src/parser/grammar.tab.cpp"
    break;

  case 63: /* postfix_expr: postfix_expr postfix_suffix  */
#line 405 "src/parser/grammar.y"
                                  {
        (yyval.exprValue) = attachPostfix((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2733 "src/parser/grammar.tab.cpp"
    break;

  case 64: /* new_expr: KW_NEW qualified_name open_paren call_argument ")"  */
#line 412 "src/parser/grammar.y"
                                                       {
        (yyval.exprValue) = Expression::makeNew(takeText((yyvsp[-3].text)), (yyvsp[-1].exprValue));
    }
#line 2741 "src/parser/grammar.tab.cpp"
    break;

  case 65: /* new_expr: new_expr postfix_suffix  */
#line 415 "src/parser/grammar.y"
                              {
        (yyval.exprValue) = attachPostfix((yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2749 "src/parser/grammar.tab.cpp"
    break;

  case 66: /* postfix_suffix: "adjacent (" call_argument ")"  */
#line 421 "src/parser/grammar.y"
                                   {
        (yyval.exprValue) = Expression::call(nullptr, (yyvsp[-1].exprValue));
    }
#line 2757 "src/parser/grammar.tab.cpp"
    break;

  case 67: /* postfix_suffix: "." IDENTIFIER  */
#line 424 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::memberAccess(nullptr, takeText((yyvsp[0].id)));
    }
#line 2765 "src/parser/grammar.tab.cpp"
    break;

  case 68: /* postfix_suffix: "." "[" expr "]"  */
#line 427 "src/parser/grammar.y"
                       {
        if ((yyvsp[-1].exprValue)->type == ExpressionType::Tuple && !((yyvsp[-1].exprValue)->flags & Parenthesized)) {
            delete (yyvsp[-1].exprValue);
            reportSyntaxError("An array index must have one component", (yylsp[-1]));
            YYERROR;
        }
        (yyval.exprValue) = Expression::index(nullptr, (yyvsp[-1].exprValue));
    }
#line 2778 "src/parser/grammar.tab.cpp"
    break;

  case 69: /* literal: INT_LITERAL  */
#line 438 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::intVal(takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 2786 "src/parser/grammar.tab.cpp"
    break;

  case 70: /* literal: FLOAT64_LITERAL  */
#line 441 "src/parser/grammar.y"
                      {
        (yyval.exprValue) = Expression::floatVal((yyvsp[0].floating));
    }
#line 2794 "src/parser/grammar.tab.cpp"
    break;

  case 71: /* literal: STRING_LITERAL  */
#line 444 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::stringVal(takeText((yyvsp[0].text)));
    }
#line 2802 "src/parser/grammar.tab.cpp"
    break;

  case 72: /* literal: CHAR_LITERAL  */
#line 447 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = Expression::charVal((yyvsp[0].character));
    }
#line 2810 "src/parser/grammar.tab.cpp"
    break;

  case 73: /* literal: BOOL_TRUE  */
#line 450 "src/parser/grammar.y"
                {
        (yyval.exprValue) = Expression::boolVal(true);
    }
#line 2818 "src/parser/grammar.tab.cpp"
    break;

  case 74: /* literal: BOOL_FALSE  */
#line 453 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::boolVal(false);
    }
#line 2826 "src/parser/grammar.tab.cpp"
    break;

  case 75: /* if_tail: %empty  */
#line 461 "src/parser/grammar.y"
                               {
        (yyval.exprValue) = nullptr;
    }
#line 2834 "src/parser/grammar.tab.cpp"
    break;

  case 76: /* if_tail: KW_ELSE body  */
#line 464 "src/parser/grammar.y"
                   {
        (yyval.exprValue) = (yyvsp[0].exprValue);
    }
#line 2842 "src/parser/grammar.tab.cpp"
    break;

  case 77: /* if_tail: KW_ELIF expr KW_THEN body if_tail  */
#line 467 "src/parser/grammar.y"
                                        {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2850 "src/parser/grammar.tab.cpp"
    break;

  case 79: /* for_input: expr ".." expr  */
#line 474 "src/parser/grammar.y"
                     {
        (yyval.exprValue) = Expression::range((yyvsp[-2].exprValue), (yyvsp[0].exprValue));
    }
#line 2858 "src/parser/grammar.tab.cpp"
    break;

  case 81: /* body: let_decl KW_IN body  */
#line 484 "src/parser/grammar.y"
                          {
        (yyval.exprValue) = Expression::localBinding((yyvsp[-2].bindingGroupValue), (yyvsp[0].exprValue));
    }
#line 2866 "src/parser/grammar.tab.cpp"
    break;

  case 83: /* body_item: KW_DO body  */
#line 491 "src/parser/grammar.y"
                 {
        (yyval.exprValue) = Expression::makeDo((yyvsp[0].exprValue));
    }
#line 2874 "src/parser/grammar.tab.cpp"
    break;

  case 84: /* body_item: KW_IF expr KW_THEN body if_tail  */
#line 494 "src/parser/grammar.y"
                                      {
        (yyval.exprValue) = Expression::makeIf((yyvsp[-3].exprValue), (yyvsp[-1].exprValue), (yyvsp[0].exprValue));
    }
#line 2882 "src/parser/grammar.tab.cpp"
    break;

  case 85: /* body_item: KW_WHILE expr KW_DO body "done"  */
#line 497 "src/parser/grammar.y"
                                      {
        (yyval.exprValue) = Expression::makeWhile((yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2890 "src/parser/grammar.tab.cpp"
    break;

  case 86: /* body_item: KW_FOR IDENTIFIER KW_IN for_input KW_DO body "done"  */
#line 500 "src/parser/grammar.y"
                                                          {
        (yyval.exprValue) = Expression::forEach(Pattern::id(takeText((yyvsp[-5].id))), (yyvsp[-3].exprValue), (yyvsp[-1].exprValue));
    }
#line 2898 "src/parser/grammar.tab.cpp"
    break;

  case 88: /* sequence_expr: body_item ";"  */
#line 507 "src/parser/grammar.y"
                    { (yyval.exprValue) = (yyvsp[-1].exprValue); }
#line 2904 "src/parser/grammar.tab.cpp"
    break;

  case 89: /* sequence_expr: sequence_prefix body_item  */
#line 508 "src/parser/grammar.y"
                                {
        (yyval.exprValue) = Expression::sequence((yyvsp[-1].sequenceValue), (yyvsp[0].exprValue));
    }
#line 2912 "src/parser/grammar.tab.cpp"
    break;

  case 90: /* sequence_expr: sequence_prefix body_item ";"  */
#line 511 "src/parser/grammar.y"
                                    {
        (yyval.exprValue) = Expression::sequence((yyvsp[-2].sequenceValue), (yyvsp[-1].exprValue));
    }
#line 2920 "src/parser/grammar.tab.cpp"
    break;

  case 91: /* sequence_prefix: body_item ";"  */
#line 517 "src/parser/grammar.y"
                  {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{(yyvsp[-1].exprValue), nullptr}});
    }
#line 2928 "src/parser/grammar.tab.cpp"
    break;

  case 92: /* sequence_prefix: let_decl KW_IN  */
#line 520 "src/parser/grammar.y"
                     {
        (yyval.sequenceValue) = new SequenceList({SequenceItem{nullptr, (yyvsp[-1].bindingGroupValue)}});
    }
#line 2936 "src/parser/grammar.tab.cpp"
    break;

  case 93: /* sequence_prefix: sequence_prefix body_item ";"  */
#line 523 "src/parser/grammar.y"
                                    {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{(yyvsp[-1].exprValue), nullptr});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2945 "src/parser/grammar.tab.cpp"
    break;

  case 94: /* sequence_prefix: sequence_prefix let_decl KW_IN  */
#line 527 "src/parser/grammar.y"
                                     {
        (yyvsp[-2].sequenceValue)->push_back(SequenceItem{nullptr, (yyvsp[-1].bindingGroupValue)});
        (yyval.sequenceValue) = (yyvsp[-2].sequenceValue);
    }
#line 2954 "src/parser/grammar.tab.cpp"
    break;

  case 95: /* array_items: body  */
#line 534 "src/parser/grammar.y"
         {
        (yyval.expressionsValue) = new ExpressionList({(yyvsp[0].exprValue)});
    }
#line 2962 "src/parser/grammar.tab.cpp"
    break;

  case 96: /* array_items: array_items ";" body  */
#line 537 "src/parser/grammar.y"
                           {
        (yyvsp[-2].expressionsValue)->push_back((yyvsp[0].exprValue));
        (yyval.expressionsValue) = (yyvsp[-2].expressionsValue);
    }
#line 2971 "src/parser/grammar.tab.cpp"
    break;

  case 99: /* call_argument: %empty  */
#line 549 "src/parser/grammar.y"
           {
        (yyval.exprValue) = Expression::unit();
    }
#line 2979 "src/parser/grammar.tab.cpp"
    break;

  case 100: /* call_argument: sequence_expr  */
#line 552 "src/parser/grammar.y"
                    {
        (yyval.exprValue) = (yyvsp[0].exprValue);
        (yyval.exprValue)->flags |= Parenthesized;
    }
#line 2988 "src/parser/grammar.tab.cpp"
    break;

  case 101: /* call_argument: expr ":" type_expr  */
#line 556 "src/parser/grammar.y"
                         {
        (yyval.exprValue) = Expression::annotation((yyvsp[-2].exprValue), (yyvsp[0].typeValue));
    }
#line 2996 "src/parser/grammar.tab.cpp"
    break;

  case 103: /* type_expr: tuple_type "->" type_expr  */
#line 565 "src/parser/grammar.y"
                                {
        (yyval.typeValue) = TypeNode::function((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3004 "src/parser/grammar.tab.cpp"
    break;

  case 105: /* tuple_type: tuple_type "*" postfix_type  */
#line 572 "src/parser/grammar.y"
                                  {
        (yyval.typeValue) = TypeNode::tuple((yyvsp[-2].typeValue), (yyvsp[0].typeValue));
    }
#line 3012 "src/parser/grammar.tab.cpp"
    break;

  case 106: /* postfix_type: qualified_name  */
#line 578 "src/parser/grammar.y"
                   {
        (yyval.typeValue) = TypeNode::name(takeText((yyvsp[0].text)));
    }
#line 3020 "src/parser/grammar.tab.cpp"
    break;

  case 107: /* postfix_type: "_"  */
#line 581 "src/parser/grammar.y"
          {
        (yyval.typeValue) = TypeNode::name("_");
    }
#line 3028 "src/parser/grammar.tab.cpp"
    break;

  case 108: /* postfix_type: "(" type_expr ")"  */
#line 584 "src/parser/grammar.y"
                        {
        (yyval.typeValue) = (yyvsp[-1].typeValue);
        (yyval.typeValue)->flags |= Parenthesized;
    }
#line 3037 "src/parser/grammar.tab.cpp"
    break;

  case 109: /* postfix_type: postfix_type "[" "]"  */
#line 588 "src/parser/grammar.y"
                           {
        (yyval.typeValue) = TypeNode::array((yyvsp[-2].typeValue));
    }
#line 3045 "src/parser/grammar.tab.cpp"
    break;

  case 110: /* type_decl: KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "class" class_members "end"  */
#line 596 "src/parser/grammar.y"
                                                                                         {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-5].id)), (yyvsp[-4].parametersValue), TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-6].flags));
    }
#line 3053 "src/parser/grammar.tab.cpp"
    break;

  case 111: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" "class" class_members "end"  */
#line 599 "src/parser/grammar.y"
                                                                    {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-4].id)), nullptr, TypeNode::makeClass((yyvsp[-1].membersValue)), (yyvsp[-5].flags));
    }
#line 3061 "src/parser/grammar.tab.cpp"
    break;

  case 112: /* type_decl: KW_TYPE access_opt IDENTIFIER "=" enum_cases  */
#line 602 "src/parser/grammar.y"
                                                   {
        (yyval.typeDeclarationValue) = TypeDeclaration::create(takeText((yyvsp[-2].id)), nullptr, TypeNode::makeEnum((yyvsp[0].membersValue)), (yyvsp[-3].flags));
    }
#line 3069 "src/parser/grammar.tab.cpp"
    break;

  case 113: /* enum_cases: enum_case  */
#line 608 "src/parser/grammar.y"
              {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3077 "src/parser/grammar.tab.cpp"
    break;

  case 114: /* enum_cases: "|" enum_case  */
#line 611 "src/parser/grammar.y"
                    {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3085 "src/parser/grammar.tab.cpp"
    break;

  case 115: /* enum_cases: enum_cases "|" enum_case  */
#line 614 "src/parser/grammar.y"
                               {
        (yyvsp[-2].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-2].membersValue);
    }
#line 3094 "src/parser/grammar.tab.cpp"
    break;

  case 116: /* enum_case: IDENTIFIER "=" INT_LITERAL  */
#line 621 "src/parser/grammar.y"
                               {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-2].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3102 "src/parser/grammar.tab.cpp"
    break;

  case 117: /* enum_case: IDENTIFIER "=" "-" INT_LITERAL  */
#line 624 "src/parser/grammar.y"
                                     {
        IntLiteral literal = takeInteger((yyvsp[0].integer), (yylsp[0]));
        const bool resolved = resolveInt32Minimum(literal, (yylsp[-1]), (yylsp[0]));
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), literal, !resolved);
    }
#line 3112 "src/parser/grammar.tab.cpp"
    break;

  case 118: /* enum_case: IDENTIFIER "=" "+" INT_LITERAL  */
#line 629 "src/parser/grammar.y"
                                     {
        (yyval.memberValue) = Member::enumCase(takeText((yyvsp[-3].id)), takeInteger((yyvsp[0].integer), (yylsp[0])));
    }
#line 3120 "src/parser/grammar.tab.cpp"
    break;

  case 119: /* constructor_parameters: open_paren ")"  */
#line 635 "src/parser/grammar.y"
                   {
        (yyval.parametersValue) = new ParameterList();
    }
#line 3128 "src/parser/grammar.tab.cpp"
    break;

  case 120: /* constructor_parameters: open_paren constructor_fields ")"  */
#line 638 "src/parser/grammar.y"
                                        {
        (yyval.parametersValue) = (yyvsp[-1].parametersValue);
    }
#line 3136 "src/parser/grammar.tab.cpp"
    break;

  case 121: /* constructor_fields: IDENTIFIER type_annot_opt  */
#line 644 "src/parser/grammar.y"
                              {
        (yyval.parametersValue) = new ParameterList({Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue))});
    }
#line 3144 "src/parser/grammar.tab.cpp"
    break;

  case 122: /* constructor_fields: constructor_fields "," IDENTIFIER type_annot_opt  */
#line 647 "src/parser/grammar.y"
                                                       {
        (yyvsp[-3].parametersValue)->push_back(Parameter::name(takeText((yyvsp[-1].id)), (yyvsp[0].typeValue)));
        (yyval.parametersValue) = (yyvsp[-3].parametersValue);
    }
#line 3153 "src/parser/grammar.tab.cpp"
    break;

  case 123: /* class_members: class_member  */
#line 654 "src/parser/grammar.y"
                 {
        (yyval.membersValue) = new MemberList({(yyvsp[0].memberValue)});
    }
#line 3161 "src/parser/grammar.tab.cpp"
    break;

  case 124: /* class_members: KW_INHERIT qualified_name open_paren call_argument ")"  */
#line 657 "src/parser/grammar.y"
                                                             {
        auto* baseCall = Expression::call(Expression::id(takeText((yyvsp[-3].text))), (yyvsp[-1].exprValue));
        (yyval.membersValue) = new MemberList({Member::inherit(baseCall)});
    }
#line 3170 "src/parser/grammar.tab.cpp"
    break;

  case 125: /* class_members: class_members class_member  */
#line 661 "src/parser/grammar.y"
                                 {
        (yyvsp[-1].membersValue)->push_back((yyvsp[0].memberValue));
        (yyval.membersValue) = (yyvsp[-1].membersValue);
    }
#line 3179 "src/parser/grammar.tab.cpp"
    break;

  case 126: /* class_member: let_decl  */
#line 668 "src/parser/grammar.y"
             {
        (yyval.memberValue) = Member::bindings((yyvsp[0].bindingGroupValue));
    }
#line 3187 "src/parser/grammar.tab.cpp"
    break;

  case 127: /* class_member: member_modifier member_name param_list type_annot_opt "=" body  */
#line 671 "src/parser/grammar.y"
                                                                     {
        (yyval.memberValue) = Member::method(takeText((yyvsp[-4].text)), (yyvsp[-3].parametersValue), (yyvsp[-2].typeValue), (yyvsp[0].exprValue), (yyvsp[-5].flags));
    }
#line 3195 "src/parser/grammar.tab.cpp"
    break;

  case 128: /* class_member: KW_DO body  */
#line 674 "src/parser/grammar.y"
                 {
        (yyval.memberValue) = Member::makeDo((yyvsp[0].exprValue));
    }
#line 3203 "src/parser/grammar.tab.cpp"
    break;

  case 129: /* class_member: KW_NEW access_opt constructor_parameters "=" body  */
#line 677 "src/parser/grammar.y"
                                                        {
        (yyval.memberValue) = Member::constructor((yyvsp[-2].parametersValue), (yyvsp[0].exprValue), (yyvsp[-3].flags));
    }
#line 3211 "src/parser/grammar.tab.cpp"
    break;

  case 130: /* class_member: KW_NEW access_opt constructor_parameters "=" body KW_THEN body  */
#line 680 "src/parser/grammar.y"
                                                                     {
        (yyval.memberValue) = Member::constructor((yyvsp[-4].parametersValue), Expression::sequencePair((yyvsp[-2].exprValue), (yyvsp[0].exprValue)), (yyvsp[-5].flags));
    }
#line 3219 "src/parser/grammar.tab.cpp"
    break;

  case 131: /* class_member: KW_ABSTRACT access_opt IDENTIFIER ":" type_expr  */
#line 683 "src/parser/grammar.y"
                                                      {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3227 "src/parser/grammar.tab.cpp"
    break;

  case 132: /* class_member: KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER ":" type_expr  */
#line 686 "src/parser/grammar.y"
                                                                {
        (yyval.memberValue) = Member::abstract(takeText((yyvsp[-2].id)), (yyvsp[0].typeValue), (yyvsp[-3].flags));
    }
#line 3235 "src/parser/grammar.tab.cpp"
    break;

  case 133: /* member_modifier: KW_MEMBER access_opt  */
#line 692 "src/parser/grammar.y"
                         {
        (yyval.flags) = (yyvsp[0].flags);
    }
#line 3243 "src/parser/grammar.tab.cpp"
    break;

  case 134: /* member_modifier: KW_OVERRIDE access_opt  */
#line 695 "src/parser/grammar.y"
                             {
        (yyval.flags) = (yyvsp[0].flags) | Override;
    }
#line 3251 "src/parser/grammar.tab.cpp"
    break;

  case 135: /* member_modifier: KW_DEFAULT access_opt  */
#line 698 "src/parser/grammar.y"
                            {
        (yyval.flags) = (yyvsp[0].flags) | Default;
    }
#line 3259 "src/parser/grammar.tab.cpp"
    break;

  case 137: /* member_name: "_" "." IDENTIFIER  */
#line 705 "src/parser/grammar.y"
                         {
        (yyval.text) = (yyvsp[0].id);
        (yyval.text)->insert(0, "_.");
    }
#line 3268 "src/parser/grammar.tab.cpp"
    break;


#line 3272 "src/parser/grammar.tab.cpp"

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

#line 711 "src/parser/grammar.y"


void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
