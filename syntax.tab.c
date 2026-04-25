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
#line 1 "syntax.y"

#include <stdio.h>
extern int error_count;
#include <stdlib.h>
#include <string.h>
#include "symtab.h"
#include "quad.h"

extern int yylex();
extern int line;
extern int col;
void yyerror(const char *s);

// Temporary storage for chained declarations
char temp_vars[20][20];
int temp_var_count = 0;

#line 89 "syntax.tab.c"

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

#include "syntax.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_KW_BEGINPROJ = 3,               /* KW_BEGINPROJ  */
  YYSYMBOL_KW_SETUP = 4,                   /* KW_SETUP  */
  YYSYMBOL_KW_RUN = 5,                     /* KW_RUN  */
  YYSYMBOL_KW_ENDPROJ = 6,                 /* KW_ENDPROJ  */
  YYSYMBOL_KW_DEFINE = 7,                  /* KW_DEFINE  */
  YYSYMBOL_KW_CONST = 8,                   /* KW_CONST  */
  YYSYMBOL_KW_IF = 9,                      /* KW_IF  */
  YYSYMBOL_KW_THEN = 10,                   /* KW_THEN  */
  YYSYMBOL_KW_ELSE = 11,                   /* KW_ELSE  */
  YYSYMBOL_KW_ENDIF = 12,                  /* KW_ENDIF  */
  YYSYMBOL_KW_LOOP = 13,                   /* KW_LOOP  */
  YYSYMBOL_KW_WHILE = 14,                  /* KW_WHILE  */
  YYSYMBOL_KW_ENDLOOP = 15,                /* KW_ENDLOOP  */
  YYSYMBOL_KW_FOR = 16,                    /* KW_FOR  */
  YYSYMBOL_KW_IN = 17,                     /* KW_IN  */
  YYSYMBOL_KW_TO = 18,                     /* KW_TO  */
  YYSYMBOL_KW_ENDFOR = 19,                 /* KW_ENDFOR  */
  YYSYMBOL_KW_INPUT = 20,                  /* KW_INPUT  */
  YYSYMBOL_KW_OUTPUT = 21,                 /* KW_OUTPUT  */
  YYSYMBOL_OP_ASSIGN = 22,                 /* OP_ASSIGN  */
  YYSYMBOL_KW_INT = 23,                    /* KW_INT  */
  YYSYMBOL_KW_FLOAT = 24,                  /* KW_FLOAT  */
  YYSYMBOL_IDF = 25,                       /* IDF  */
  YYSYMBOL_STR_LITERAL = 26,               /* STR_LITERAL  */
  YYSYMBOL_CST_INT = 27,                   /* CST_INT  */
  YYSYMBOL_CST_FLOAT = 28,                 /* CST_FLOAT  */
  YYSYMBOL_OP_AND = 29,                    /* OP_AND  */
  YYSYMBOL_OP_OR = 30,                     /* OP_OR  */
  YYSYMBOL_OP_NOT = 31,                    /* OP_NOT  */
  YYSYMBOL_OP_LT = 32,                     /* OP_LT  */
  YYSYMBOL_OP_GT = 33,                     /* OP_GT  */
  YYSYMBOL_OP_LE = 34,                     /* OP_LE  */
  YYSYMBOL_OP_GE = 35,                     /* OP_GE  */
  YYSYMBOL_OP_EQ = 36,                     /* OP_EQ  */
  YYSYMBOL_OP_NEQ = 37,                    /* OP_NEQ  */
  YYSYMBOL_38_ = 38,                       /* '='  */
  YYSYMBOL_39_ = 39,                       /* '+'  */
  YYSYMBOL_40_ = 40,                       /* '-'  */
  YYSYMBOL_41_ = 41,                       /* '*'  */
  YYSYMBOL_42_ = 42,                       /* '/'  */
  YYSYMBOL_43_ = 43,                       /* ';'  */
  YYSYMBOL_44_ = 44,                       /* '{'  */
  YYSYMBOL_45_ = 45,                       /* '}'  */
  YYSYMBOL_46_ = 46,                       /* ':'  */
  YYSYMBOL_47_ = 47,                       /* '['  */
  YYSYMBOL_48_ = 48,                       /* ']'  */
  YYSYMBOL_49_ = 49,                       /* '|'  */
  YYSYMBOL_50_ = 50,                       /* '('  */
  YYSYMBOL_51_ = 51,                       /* ')'  */
  YYSYMBOL_52_ = 52,                       /* ','  */
  YYSYMBOL_YYACCEPT = 53,                  /* $accept  */
  YYSYMBOL_program = 54,                   /* program  */
  YYSYMBOL_declarations = 55,              /* declarations  */
  YYSYMBOL_declaration = 56,               /* declaration  */
  YYSYMBOL_idf_list = 57,                  /* idf_list  */
  YYSYMBOL_type = 58,                      /* type  */
  YYSYMBOL_cst_val = 59,                   /* cst_val  */
  YYSYMBOL_instructions = 60,              /* instructions  */
  YYSYMBOL_instruction = 61,               /* instruction  */
  YYSYMBOL_m_marker = 62,                  /* m_marker  */
  YYSYMBOL_assignment = 63,                /* assignment  */
  YYSYMBOL_if_header = 64,                 /* if_header  */
  YYSYMBOL_conditional = 65,               /* conditional  */
  YYSYMBOL_66_1 = 66,                      /* $@1  */
  YYSYMBOL_loop_while = 67,                /* loop_while  */
  YYSYMBOL_68_2 = 68,                      /* $@2  */
  YYSYMBOL_loop_for = 69,                  /* loop_for  */
  YYSYMBOL_70_3 = 70,                      /* $@3  */
  YYSYMBOL_71_4 = 71,                      /* $@4  */
  YYSYMBOL_io_inst = 72,                   /* io_inst  */
  YYSYMBOL_expression = 73                 /* expression  */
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
typedef yytype_uint8 yy_state_t;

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

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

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
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   288

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  53
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  21
/* YYNRULES -- Number of rules.  */
#define YYNRULES  56
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  162

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   292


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
      50,    51,    41,    39,    52,    40,     2,    42,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    46,    43,
       2,    38,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    47,     2,    48,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    44,    49,    45,     2,     2,     2,     2,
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
      35,    36,    37
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    54,    54,    58,    59,    63,    71,    84,    97,   105,
     109,   110,   114,   115,   119,   120,   124,   125,   129,   130,
     131,   132,   133,   134,   135,   139,   143,   157,   184,   194,
     194,   202,   209,   209,   223,   234,   223,   250,   254,   263,
     269,   275,   281,   291,   295,   299,   303,   307,   311,   315,
     319,   323,   327,   330,   340,   364,   367
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "KW_BEGINPROJ",
  "KW_SETUP", "KW_RUN", "KW_ENDPROJ", "KW_DEFINE", "KW_CONST", "KW_IF",
  "KW_THEN", "KW_ELSE", "KW_ENDIF", "KW_LOOP", "KW_WHILE", "KW_ENDLOOP",
  "KW_FOR", "KW_IN", "KW_TO", "KW_ENDFOR", "KW_INPUT", "KW_OUTPUT",
  "OP_ASSIGN", "KW_INT", "KW_FLOAT", "IDF", "STR_LITERAL", "CST_INT",
  "CST_FLOAT", "OP_AND", "OP_OR", "OP_NOT", "OP_LT", "OP_GT", "OP_LE",
  "OP_GE", "OP_EQ", "OP_NEQ", "'='", "'+'", "'-'", "'*'", "'/'", "';'",
  "'{'", "'}'", "':'", "'['", "']'", "'|'", "'('", "')'", "','", "$accept",
  "program", "declarations", "declaration", "idf_list", "type", "cst_val",
  "instructions", "instruction", "m_marker", "assignment", "if_header",
  "conditional", "$@1", "loop_while", "$@2", "loop_for", "$@3", "$@4",
  "io_inst", "expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-80)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-18)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       2,    -4,    25,   -15,   -80,    48,     7,     5,    37,    41,
      63,     7,   -80,   -80,   -30,    26,    39,   -80,     0,    65,
      27,    44,   -80,   -80,    27,   -32,   -80,    50,   -16,    43,
      86,    80,    56,    57,   -21,    64,    44,   -80,    44,   -80,
     -80,   -80,   -80,    67,    28,   -80,    28,   -80,   -80,   -18,
     -80,    94,    98,   102,   -18,   -18,   123,   -80,    87,   103,
     -80,   -80,    88,    90,    96,   -80,   -80,    99,   -18,    62,
     100,   -18,    97,   101,   195,   145,   108,    47,   104,   -80,
     -80,   -18,   -18,    85,   -18,   -18,   -18,   -18,   -18,   -18,
     -18,   -18,   -18,   -18,   -18,   -18,   153,   -18,    45,   126,
     143,   -80,   148,   -80,   127,   129,   130,   162,   105,   -80,
     224,   235,   246,   246,   246,   246,   246,   246,    29,    29,
     -80,   -80,   139,   125,   -18,   -80,   137,   -18,   -80,   -80,
     -80,   -80,   -80,   -80,   146,   179,   157,   210,   -80,   -80,
     -80,   -80,   -80,   -80,    44,   -80,   -80,   144,    44,   -80,
     193,   161,    44,   164,   202,   177,   -80,   183,   214,   -80,
     198,   -80
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     0,     0,     0,     0,     0,
       0,     0,     9,    10,     0,     0,     0,     3,     0,     0,
       0,     0,    12,    13,     0,     0,    11,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    18,     0,    19,
      20,    21,    22,     0,     0,     5,     0,    23,    24,     0,
      25,     0,     0,     0,     0,     0,     0,    16,     0,     0,
      14,    15,     0,     0,    53,    55,    56,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     6,
       8,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    26,     0,     2,     0,     0,     0,     0,     0,    52,
      49,    50,    45,    46,    47,    48,    43,    44,    39,    40,
      41,    42,     0,     0,     0,    37,     0,     0,    25,    31,
       7,    54,    51,    25,     0,     0,     0,     0,    29,    28,
      25,    34,    38,    27,     0,    32,    25,     0,     0,    35,
       0,     0,     0,     0,     0,     0,    30,     0,     0,    33,
       0,    36
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -80,   -80,   237,   -80,   -80,    -2,   209,   -36,   -80,   -79,
     -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,
     -51
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,    10,    11,    14,    25,    62,    35,    36,    70,
      37,    38,    39,   144,    40,   148,    41,   146,   152,    42,
      69
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      57,    54,    58,    74,    75,     1,    44,    64,     7,    65,
      66,    45,    -4,    67,     8,     9,    18,    83,    27,    19,
      98,     3,    43,    22,    23,     4,    55,    47,     5,    48,
     107,   108,    68,   110,   111,   112,   113,   114,   115,   116,
     117,   118,   119,   120,   121,    28,   123,    24,    12,   138,
      22,    23,     6,    29,   139,    60,    61,    30,   104,   105,
      31,   145,    13,   124,    32,    33,    15,   149,    16,    34,
      94,    95,    20,   135,    84,    85,   137,    86,    87,    88,
      89,    90,    91,    21,    92,    93,    94,    95,    46,   -17,
      26,    84,    85,    49,    86,    87,    88,    89,    90,    91,
      50,    92,    93,    94,    95,    51,    52,    53,   147,    56,
      59,    71,   151,    96,    84,    85,   155,    86,    87,    88,
      89,    90,    91,    72,    92,    93,    94,    95,    73,    76,
      78,    79,    77,    80,    84,    85,   109,    86,    87,    88,
      89,    90,    91,    81,    92,    93,    94,    95,    99,    82,
      97,   103,   106,   100,    84,    85,   132,    86,    87,    88,
      89,    90,    91,   122,    92,    93,    94,    95,   126,   125,
     127,   128,   129,   130,    84,    85,   134,    86,    87,    88,
      89,    90,    91,   133,    92,    93,    94,    95,   136,   150,
     140,    84,    85,   102,    86,    87,    88,    89,    90,    91,
     142,    92,    93,    94,    95,   153,   154,   156,    84,    85,
     131,    86,    87,    88,    89,    90,    91,   157,    92,    93,
      94,    95,   158,   141,    84,    85,   159,    86,    87,    88,
      89,    90,    91,   160,    92,    93,    94,    95,   101,    84,
      85,   161,    86,    87,    88,    89,    90,    91,    17,    92,
      93,    94,    95,   143,    85,    63,    86,    87,    88,    89,
      90,    91,     0,    92,    93,    94,    95,    86,    87,    88,
      89,    90,    91,     0,    92,    93,    94,    95,   -18,   -18,
     -18,   -18,   -18,   -18,     0,    92,    93,    94,    95
};

static const yytype_int16 yycheck[] =
{
      36,    22,    38,    54,    55,     3,    38,    25,     1,    27,
      28,    43,     5,    31,     7,     8,    46,    68,    20,    49,
      71,    25,    24,    23,    24,     0,    47,    43,    43,    45,
      81,    82,    50,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,     1,    97,    47,    43,   128,
      23,    24,     4,     9,   133,    27,    28,    13,    11,    12,
      16,   140,    25,    18,    20,    21,    25,   146,     5,    25,
      41,    42,    46,   124,    29,    30,   127,    32,    33,    34,
      35,    36,    37,    44,    39,    40,    41,    42,    38,    45,
      25,    29,    30,    50,    32,    33,    34,    35,    36,    37,
      14,    39,    40,    41,    42,    25,    50,    50,   144,    45,
      43,    17,   148,    51,    29,    30,   152,    32,    33,    34,
      35,    36,    37,    25,    39,    40,    41,    42,    26,     6,
      27,    43,    45,    43,    29,    30,    51,    32,    33,    34,
      35,    36,    37,    47,    39,    40,    41,    42,    51,    50,
      50,    43,    48,    52,    29,    30,    51,    32,    33,    34,
      35,    36,    37,    10,    39,    40,    41,    42,    25,    43,
      22,    44,    43,    43,    29,    30,    51,    32,    33,    34,
      35,    36,    37,    44,    39,    40,    41,    42,    51,    45,
      44,    29,    30,    48,    32,    33,    34,    35,    36,    37,
      43,    39,    40,    41,    42,    12,    45,    43,    29,    30,
      48,    32,    33,    34,    35,    36,    37,    15,    39,    40,
      41,    42,    45,    44,    29,    30,    43,    32,    33,    34,
      35,    36,    37,    19,    39,    40,    41,    42,    43,    29,
      30,    43,    32,    33,    34,    35,    36,    37,    11,    39,
      40,    41,    42,    43,    30,    46,    32,    33,    34,    35,
      36,    37,    -1,    39,    40,    41,    42,    32,    33,    34,
      35,    36,    37,    -1,    39,    40,    41,    42,    32,    33,
      34,    35,    36,    37,    -1,    39,    40,    41,    42
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    54,    25,     0,    43,     4,     1,     7,     8,
      55,    56,    43,    25,    57,    25,     5,    55,    46,    49,
      46,    44,    23,    24,    47,    58,    25,    58,     1,     9,
      13,    16,    20,    21,    25,    60,    61,    63,    64,    65,
      67,    69,    72,    58,    38,    43,    38,    43,    45,    50,
      14,    25,    50,    50,    22,    47,    45,    60,    60,    43,
      27,    28,    59,    59,    25,    27,    28,    31,    50,    73,
      62,    17,    25,    26,    73,    73,     6,    45,    27,    43,
      43,    47,    50,    73,    29,    30,    32,    33,    34,    35,
      36,    37,    39,    40,    41,    42,    51,    50,    73,    51,
      52,    43,    48,    43,    11,    12,    48,    73,    73,    51,
      73,    73,    73,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    10,    73,    18,    43,    25,    22,    44,    43,
      43,    48,    51,    44,    51,    73,    51,    73,    62,    62,
      44,    44,    43,    43,    66,    62,    70,    60,    68,    62,
      45,    60,    71,    12,    45,    60,    43,    15,    45,    43,
      19,    43
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    53,    54,    55,    55,    56,    56,    56,    56,    56,
      57,    57,    58,    58,    59,    59,    60,    60,    61,    61,
      61,    61,    61,    61,    61,    62,    63,    63,    64,    66,
      65,    65,    68,    67,    70,    71,    69,    72,    72,    73,
      73,    73,    73,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    73,    73,    73,    73
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,    11,     2,     0,     5,     7,     9,     7,     2,
       1,     3,     1,     1,     1,     1,     2,     0,     1,     1,
       1,     1,     1,     2,     2,     0,     4,     7,     7,     0,
      11,     5,     0,    13,     0,     0,    14,     5,     7,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     4,     3,     1,     4,     1,     1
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




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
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


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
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
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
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

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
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
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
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
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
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
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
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

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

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

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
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
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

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
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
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

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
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


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 5: /* declaration: KW_DEFINE idf_list ':' type ';'  */
#line 63 "syntax.y"
                                    {
        for(int i = 0; i < temp_var_count; i++) {
            if(!insertHash(temp_vars[i], (yyvsp[-1].strVal), 0, 0, 0, 0.0, 0)) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration de '%s'\n", line, col, temp_vars[i]); }
            }
        }
        temp_var_count = 0;
    }
#line 1549 "syntax.tab.c"
    break;

  case 6: /* declaration: KW_DEFINE idf_list ':' type '=' cst_val ';'  */
#line 71 "syntax.y"
                                                  {
        if(strcmp((yyvsp[-3].strVal), (yyvsp[-1].expr).type) != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type a l'initialisation\n", line, col); }
        }
        for(int i = 0; i < temp_var_count; i++) {
            if(!insertHash(temp_vars[i], (yyvsp[-3].strVal), 0, 0, 0, atof((yyvsp[-1].expr).res), 1)) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration de '%s'\n", line, col, temp_vars[i]); }
            } else {
                addQuad("<-", (yyvsp[-1].expr).res, "", temp_vars[i]);
            }
        }
        temp_var_count = 0;
    }
#line 1567 "syntax.tab.c"
    break;

  case 7: /* declaration: KW_DEFINE idf_list ':' '[' type ';' CST_INT ']' ';'  */
#line 84 "syntax.y"
                                                          {
        int size = (int)(yyvsp[-2].fVal);
        if (size <= 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Taille du tableau invalide\n", line, col); }
        } else {
            for(int i = 0; i < temp_var_count; i++) {
                if(!insertHash(temp_vars[i], (yyvsp[-4].strVal), 0, 1, size, 0.0, 0)) {
                    { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration du tableau '%s'\n", line, col, temp_vars[i]); }
                }
            }
        }
        temp_var_count = 0;
    }
#line 1585 "syntax.tab.c"
    break;

  case 8: /* declaration: KW_CONST IDF ':' type '=' cst_val ';'  */
#line 97 "syntax.y"
                                            {
        if(strcmp((yyvsp[-3].strVal), (yyvsp[-1].expr).type) != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type pour la constante\n", line, col); }
        }
        if(!insertHash((yyvsp[-5].strVal), (yyvsp[-3].strVal), 1, 0, 0, atof((yyvsp[-1].expr).res), 1)) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration de la constante '%s'\n", line, col, (yyvsp[-5].strVal)); }
        }
    }
#line 1598 "syntax.tab.c"
    break;

  case 9: /* declaration: error ';'  */
#line 105 "syntax.y"
                { yyerrok; }
#line 1604 "syntax.tab.c"
    break;

  case 10: /* idf_list: IDF  */
#line 109 "syntax.y"
        { strcpy(temp_vars[temp_var_count++], (yyvsp[0].strVal)); }
#line 1610 "syntax.tab.c"
    break;

  case 11: /* idf_list: idf_list '|' IDF  */
#line 110 "syntax.y"
                       { strcpy(temp_vars[temp_var_count++], (yyvsp[0].strVal)); }
#line 1616 "syntax.tab.c"
    break;

  case 12: /* type: KW_INT  */
#line 114 "syntax.y"
           { (yyval.strVal) = "integer"; }
#line 1622 "syntax.tab.c"
    break;

  case 13: /* type: KW_FLOAT  */
#line 115 "syntax.y"
               { (yyval.strVal) = "float"; }
#line 1628 "syntax.tab.c"
    break;

  case 14: /* cst_val: CST_INT  */
#line 119 "syntax.y"
            { sprintf((yyval.expr).res, "%d", (int)(yyvsp[0].fVal)); strcpy((yyval.expr).type, "integer"); }
#line 1634 "syntax.tab.c"
    break;

  case 15: /* cst_val: CST_FLOAT  */
#line 120 "syntax.y"
                { sprintf((yyval.expr).res, "%.2f", (yyvsp[0].fVal)); strcpy((yyval.expr).type, "float"); }
#line 1640 "syntax.tab.c"
    break;

  case 23: /* instruction: error ';'  */
#line 134 "syntax.y"
                { yyerrok; }
#line 1646 "syntax.tab.c"
    break;

  case 24: /* instruction: error '}'  */
#line 135 "syntax.y"
                { yyerrok; }
#line 1652 "syntax.tab.c"
    break;

  case 25: /* m_marker: %empty  */
#line 139 "syntax.y"
    { (yyval.quad_idx) = qc; }
#line 1658 "syntax.tab.c"
    break;

  case 26: /* assignment: IDF OP_ASSIGN expression ';'  */
#line 143 "syntax.y"
                                 {
        SymNode* node = lookupHash((yyvsp[-3].strVal));
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, (yyvsp[-3].strVal)); }
        } else if(node->isConst) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Modification de la constante '%s' interdite\n", line, col, (yyvsp[-3].strVal)); }
        } else if(node->isArray) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Utilisation du tableau '%s' sans indice\n", line, col, (yyvsp[-3].strVal)); }
        } else if(strcmp(node->type, (yyvsp[-1].expr).type) != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type pour l'affectation de '%s'\n", line, col, (yyvsp[-3].strVal)); }
        } else {
            addQuad("<-", (yyvsp[-1].expr).res, "", (yyvsp[-3].strVal));
        }
    }
#line 1677 "syntax.tab.c"
    break;

  case 27: /* assignment: IDF '[' expression ']' OP_ASSIGN expression ';'  */
#line 157 "syntax.y"
                                                      {
        SymNode* node = lookupHash((yyvsp[-6].strVal));
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Tableau '%s' non declare\n", line, col, (yyvsp[-6].strVal)); }
        } else if(!node->isArray) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, '%s' n'est pas un tableau\n", line, col, (yyvsp[-6].strVal)); }
        } else {
            if(strcmp((yyvsp[-4].expr).type, "integer") != 0) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, L'indice du tableau '%s' doit etre entier\n", line, col, (yyvsp[-6].strVal)); }
            } else if ((yyvsp[-4].expr).res[0] >= '0' && (yyvsp[-4].expr).res[0] <= '9') {
                int idx = atoi((yyvsp[-4].expr).res);
                if (idx < 0 || idx >= node->size) {
                    { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Depassement de la taille du tableau '%s'\n", line, col, (yyvsp[-6].strVal)); }
                }
            }
            if(strcmp(node->type, (yyvsp[-1].expr).type) != 0) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type pour l'affectation au tableau '%s'\n", line, col, (yyvsp[-6].strVal)); }
            } else {
                char target[30];
                sprintf(target, "%s[%s]", (yyvsp[-6].strVal), (yyvsp[-4].expr).res);
                addQuad("<-", (yyvsp[-1].expr).res, "", target);
            }
        }
    }
#line 1706 "syntax.tab.c"
    break;

  case 28: /* if_header: KW_IF '(' expression ')' KW_THEN '{' m_marker  */
#line 184 "syntax.y"
                                                  {
        if (strcmp((yyvsp[-4].expr).type, "bool") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, La condition du if doit etre logique\n", line, col); }
        }
        addQuad("BZ", (yyvsp[-4].expr).res, "", "vide");
        (yyval.quad_idx) = (yyvsp[0].quad_idx);
    }
#line 1718 "syntax.tab.c"
    break;

  case 29: /* $@1: %empty  */
#line 194 "syntax.y"
                                                    {
        addQuad("BR", "", "", "vide");
        char buf[10]; sprintf(buf, "%d", qc);
        updateQuad((yyvsp[-5].quad_idx), 3, buf);
    }
#line 1728 "syntax.tab.c"
    break;

  case 30: /* conditional: if_header instructions '}' KW_ELSE '{' m_marker $@1 instructions '}' KW_ENDIF ';'  */
#line 198 "syntax.y"
                                    {
        char buf[10]; sprintf(buf, "%d", qc);
        updateQuad((yyvsp[-5].quad_idx), 3, buf);
    }
#line 1737 "syntax.tab.c"
    break;

  case 31: /* conditional: if_header instructions '}' KW_ENDIF ';'  */
#line 202 "syntax.y"
                                              {
        char buf[10]; sprintf(buf, "%d", qc);
        updateQuad((yyvsp[-4].quad_idx), 3, buf);
    }
#line 1746 "syntax.tab.c"
    break;

  case 32: /* $@2: %empty  */
#line 209 "syntax.y"
                                                              {
        if (strcmp((yyvsp[-3].expr).type, "bool") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, La condition du while doit etre logique\n", line, col); }
        }
        addQuad("BZ", (yyvsp[-3].expr).res, "", "vide");
    }
#line 1757 "syntax.tab.c"
    break;

  case 33: /* loop_while: KW_LOOP KW_WHILE m_marker '(' expression ')' '{' m_marker $@2 instructions '}' KW_ENDLOOP ';'  */
#line 214 "syntax.y"
                                      {
        char buf[10]; sprintf(buf, "%d", (yyvsp[-10].quad_idx));
        addQuad("BR", "", "", buf);
        sprintf(buf, "%d", qc);
        updateQuad((yyvsp[-5].quad_idx), 3, buf);
    }
#line 1768 "syntax.tab.c"
    break;

  case 34: /* $@3: %empty  */
#line 223 "syntax.y"
                                                     {
        SymNode* node = lookupHash((yyvsp[-5].strVal));
        if(!node) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, (yyvsp[-5].strVal)); }
        else if(node->isConst) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Modification constante '%s'\n", line, col, (yyvsp[-5].strVal)); }
        else if(strcmp(node->type, "integer") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable de boucle '%s' doit etre entiere\n", line, col, (yyvsp[-5].strVal)); }
        }
        if(strcmp((yyvsp[-3].expr).type, "integer") != 0 || strcmp((yyvsp[-1].expr).type, "integer") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Les bornes de la boucle for doivent etre entieres\n", line, col); }
        }
        addQuad("<-", (yyvsp[-3].expr).res, "", (yyvsp[-5].strVal));
    }
#line 1785 "syntax.tab.c"
    break;

  case 35: /* $@4: %empty  */
#line 234 "syntax.y"
               {
        char* t = newTemp();
        addQuad("<=", (yyvsp[-7].strVal), (yyvsp[-3].expr).res, t);
        addQuad("BZ", t, "", "vide");
    }
#line 1795 "syntax.tab.c"
    break;

  case 36: /* loop_for: KW_FOR IDF KW_IN expression KW_TO expression '{' $@3 m_marker $@4 instructions '}' KW_ENDFOR ';'  */
#line 238 "syntax.y"
                                     {
        char* t2 = newTemp();
        addQuad("+", (yyvsp[-12].strVal), "1", t2);
        addQuad("<-", t2, "", (yyvsp[-12].strVal));
        char buf[10]; sprintf(buf, "%d", (yyvsp[-5].quad_idx));
        addQuad("BR", "", "", buf);
        sprintf(buf, "%d", qc);
        updateQuad((yyvsp[-5].quad_idx) + 1, 3, buf);
    }
#line 1809 "syntax.tab.c"
    break;

  case 37: /* io_inst: KW_INPUT '(' IDF ')' ';'  */
#line 250 "syntax.y"
                             {
        if(!lookupHash((yyvsp[-2].strVal))) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, (yyvsp[-2].strVal)); }
        addQuad("IN", "", "", (yyvsp[-2].strVal));
    }
#line 1818 "syntax.tab.c"
    break;

  case 38: /* io_inst: KW_OUTPUT '(' STR_LITERAL ',' IDF ')' ';'  */
#line 254 "syntax.y"
                                                {
        if(!lookupHash((yyvsp[-2].strVal))) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, (yyvsp[-2].strVal)); }
        addQuad("OUT", (yyvsp[-4].strVal), "", (yyvsp[-2].strVal));
    }
#line 1827 "syntax.tab.c"
    break;

  case 39: /* expression: expression '+' expression  */
#line 263 "syntax.y"
                              {
        char* t = newTemp(); addQuad("+", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t);
        if (strcmp((yyvsp[-2].expr).type, "float") == 0 || strcmp((yyvsp[0].expr).type, "float") == 0) strcpy((yyval.expr).type, "float");
        else strcpy((yyval.expr).type, "integer");
    }
#line 1838 "syntax.tab.c"
    break;

  case 40: /* expression: expression '-' expression  */
#line 269 "syntax.y"
                                {
        char* t = newTemp(); addQuad("-", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t);
        if (strcmp((yyvsp[-2].expr).type, "float") == 0 || strcmp((yyvsp[0].expr).type, "float") == 0) strcpy((yyval.expr).type, "float");
        else strcpy((yyval.expr).type, "integer");
    }
#line 1849 "syntax.tab.c"
    break;

  case 41: /* expression: expression '*' expression  */
#line 275 "syntax.y"
                                {
        char* t = newTemp(); addQuad("*", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t);
        if (strcmp((yyvsp[-2].expr).type, "float") == 0 || strcmp((yyvsp[0].expr).type, "float") == 0) strcpy((yyval.expr).type, "float");
        else strcpy((yyval.expr).type, "integer");
    }
#line 1860 "syntax.tab.c"
    break;

  case 42: /* expression: expression '/' expression  */
#line 281 "syntax.y"
                                {
        SymNode* divNode = lookupHash((yyvsp[0].expr).res);
        if(strcmp((yyvsp[0].expr).res, "0") == 0 || strcmp((yyvsp[0].expr).res, "0.0") == 0 || (divNode && divNode->hasInit && divNode->initVal == 0.0)) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Division par zero\n", line, col); }
        }
        char* t = newTemp(); addQuad("/", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t);
        if (strcmp((yyvsp[-2].expr).type, "float") == 0 || strcmp((yyvsp[0].expr).type, "float") == 0) strcpy((yyval.expr).type, "float");
        else strcpy((yyval.expr).type, "integer");
    }
#line 1875 "syntax.tab.c"
    break;

  case 43: /* expression: expression OP_EQ expression  */
#line 291 "syntax.y"
                                  {
        char* t = newTemp(); addQuad("==", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1884 "syntax.tab.c"
    break;

  case 44: /* expression: expression OP_NEQ expression  */
#line 295 "syntax.y"
                                   {
        char* t = newTemp(); addQuad("!=", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1893 "syntax.tab.c"
    break;

  case 45: /* expression: expression OP_LT expression  */
#line 299 "syntax.y"
                                  {
        char* t = newTemp(); addQuad("<", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1902 "syntax.tab.c"
    break;

  case 46: /* expression: expression OP_GT expression  */
#line 303 "syntax.y"
                                  {
        char* t = newTemp(); addQuad(">", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1911 "syntax.tab.c"
    break;

  case 47: /* expression: expression OP_LE expression  */
#line 307 "syntax.y"
                                  {
        char* t = newTemp(); addQuad("<=", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1920 "syntax.tab.c"
    break;

  case 48: /* expression: expression OP_GE expression  */
#line 311 "syntax.y"
                                  {
        char* t = newTemp(); addQuad(">=", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1929 "syntax.tab.c"
    break;

  case 49: /* expression: expression OP_AND expression  */
#line 315 "syntax.y"
                                   {
        char* t = newTemp(); addQuad("AND", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1938 "syntax.tab.c"
    break;

  case 50: /* expression: expression OP_OR expression  */
#line 319 "syntax.y"
                                  {
        char* t = newTemp(); addQuad("OR", (yyvsp[-2].expr).res, (yyvsp[0].expr).res, t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1947 "syntax.tab.c"
    break;

  case 51: /* expression: OP_NOT '(' expression ')'  */
#line 323 "syntax.y"
                                {
        char* t = newTemp(); addQuad("NOT", (yyvsp[-1].expr).res, "", t);
        strcpy((yyval.expr).res, t); strcpy((yyval.expr).type, "bool");
    }
#line 1956 "syntax.tab.c"
    break;

  case 52: /* expression: '(' expression ')'  */
#line 327 "syntax.y"
                         {
        strcpy((yyval.expr).res, (yyvsp[-1].expr).res); strcpy((yyval.expr).type, (yyvsp[-1].expr).type);
    }
#line 1964 "syntax.tab.c"
    break;

  case 53: /* expression: IDF  */
#line 330 "syntax.y"
          {
        SymNode* node = lookupHash((yyvsp[0].strVal));
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, (yyvsp[0].strVal)); }
            strcpy((yyval.expr).type, "unknown");
        } else {
            strcpy((yyval.expr).type, node->type);
        }
        strcpy((yyval.expr).res, (yyvsp[0].strVal));
    }
#line 1979 "syntax.tab.c"
    break;

  case 54: /* expression: IDF '[' expression ']'  */
#line 340 "syntax.y"
                             {
        SymNode* node = lookupHash((yyvsp[-3].strVal));
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Tableau '%s' non declare\n", line, col, (yyvsp[-3].strVal)); }
            strcpy((yyval.expr).type, "unknown");
        } else if(!node->isArray) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, '%s' n'est pas un tableau\n", line, col, (yyvsp[-3].strVal)); }
            strcpy((yyval.expr).type, "unknown");
        } else {
            if(strcmp((yyvsp[-1].expr).type, "integer") != 0) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, L'indice du tableau '%s' doit etre entier\n", line, col, (yyvsp[-3].strVal)); }
            else if ((yyvsp[-1].expr).res[0] >= '0' && (yyvsp[-1].expr).res[0] <= '9') {
                int idx = atoi((yyvsp[-1].expr).res);
                if (idx < 0 || idx >= node->size) {
                    { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Depassement de la taille du tableau '%s'\n", line, col, (yyvsp[-3].strVal)); }
                }
            }
            strcpy((yyval.expr).type, node->type);
        }
        
        char* t = newTemp();
        char source[30]; sprintf(source, "%s[%s]", (yyvsp[-3].strVal), (yyvsp[-1].expr).res);
        addQuad("=", source, "", t);
        strcpy((yyval.expr).res, t);
    }
#line 2008 "syntax.tab.c"
    break;

  case 55: /* expression: CST_INT  */
#line 364 "syntax.y"
              {
        sprintf((yyval.expr).res, "%d", (int)(yyvsp[0].fVal)); strcpy((yyval.expr).type, "integer");
    }
#line 2016 "syntax.tab.c"
    break;

  case 56: /* expression: CST_FLOAT  */
#line 367 "syntax.y"
                {
        sprintf((yyval.expr).res, "%.2f", (yyvsp[0].fVal)); strcpy((yyval.expr).type, "float");
    }
#line 2024 "syntax.tab.c"
    break;


#line 2028 "syntax.tab.c"

      default: break;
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
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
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
                      yytoken, &yylval);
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


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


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
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 372 "syntax.y"


void yyerror(const char *s) {
    { error_count++; printf("Erreur Syntaxique, ligne %d, colonne %d, %s\n", line, col, s); }
}
