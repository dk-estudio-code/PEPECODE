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
#line 2 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include "funciones.h"

Sentencia *programa = NULL;

int yylex(void);
void yyerror(const char *mensaje);
extern int yylineno;

#line 83 "y.tab.c"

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

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    FOR = 258,                     /* FOR  */
    WHILE = 259,                   /* WHILE  */
    DO_WHILE = 260,                /* DO_WHILE  */
    INT = 261,                     /* INT  */
    FLOAT = 262,                   /* FLOAT  */
    BREAK = 263,                   /* BREAK  */
    CONTINUE = 264,                /* CONTINUE  */
    PAR_IZQ = 265,                 /* PAR_IZQ  */
    PAR_DER = 266,                 /* PAR_DER  */
    LLAVE_IZQ = 267,               /* LLAVE_IZQ  */
    LLAVE_DER = 268,               /* LLAVE_DER  */
    PUNTO_COMA = 269,              /* PUNTO_COMA  */
    COMA = 270,                    /* COMA  */
    INCREMENTO = 271,              /* INCREMENTO  */
    DECREMENTO = 272,              /* DECREMENTO  */
    SUMA_ASIG = 273,               /* SUMA_ASIG  */
    RESTA_ASIG = 274,              /* RESTA_ASIG  */
    IGUAL = 275,                   /* IGUAL  */
    DISTINTO = 276,                /* DISTINTO  */
    MENOR = 277,                   /* MENOR  */
    MAYOR = 278,                   /* MAYOR  */
    MENOR_IGUAL = 279,             /* MENOR_IGUAL  */
    MAYOR_IGUAL = 280,             /* MAYOR_IGUAL  */
    ASIGNACION = 281,              /* ASIGNACION  */
    SUMA = 282,                    /* SUMA  */
    RESTA = 283,                   /* RESTA  */
    MULTIPLICACION = 284,          /* MULTIPLICACION  */
    DIVISION = 285,                /* DIVISION  */
    AND = 286,                     /* AND  */
    OR = 287,                      /* OR  */
    NOT = 288,                     /* NOT  */
    ERROR_LEXICO = 289,            /* ERROR_LEXICO  */
    ENTERO = 290,                  /* ENTERO  */
    DECIMAL = 291,                 /* DECIMAL  */
    ID = 292,                      /* ID  */
    UMINUS = 293                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
#define FOR 258
#define WHILE 259
#define DO_WHILE 260
#define INT 261
#define FLOAT 262
#define BREAK 263
#define CONTINUE 264
#define PAR_IZQ 265
#define PAR_DER 266
#define LLAVE_IZQ 267
#define LLAVE_DER 268
#define PUNTO_COMA 269
#define COMA 270
#define INCREMENTO 271
#define DECREMENTO 272
#define SUMA_ASIG 273
#define RESTA_ASIG 274
#define IGUAL 275
#define DISTINTO 276
#define MENOR 277
#define MAYOR 278
#define MENOR_IGUAL 279
#define MAYOR_IGUAL 280
#define ASIGNACION 281
#define SUMA 282
#define RESTA 283
#define MULTIPLICACION 284
#define DIVISION 285
#define AND 286
#define OR 287
#define NOT 288
#define ERROR_LEXICO 289
#define ENTERO 290
#define DECIMAL 291
#define ID 292
#define UMINUS 293

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 14 "parser.y"

    char *nombre;
    double numero;
    Expresion *expresion;
    int operador;
    PasoFor *paso;
    Sentencia *sentencia;

#line 221 "y.tab.c"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_FOR = 3,                        /* FOR  */
  YYSYMBOL_WHILE = 4,                      /* WHILE  */
  YYSYMBOL_DO_WHILE = 5,                   /* DO_WHILE  */
  YYSYMBOL_INT = 6,                        /* INT  */
  YYSYMBOL_FLOAT = 7,                      /* FLOAT  */
  YYSYMBOL_BREAK = 8,                      /* BREAK  */
  YYSYMBOL_CONTINUE = 9,                   /* CONTINUE  */
  YYSYMBOL_PAR_IZQ = 10,                   /* PAR_IZQ  */
  YYSYMBOL_PAR_DER = 11,                   /* PAR_DER  */
  YYSYMBOL_LLAVE_IZQ = 12,                 /* LLAVE_IZQ  */
  YYSYMBOL_LLAVE_DER = 13,                 /* LLAVE_DER  */
  YYSYMBOL_PUNTO_COMA = 14,                /* PUNTO_COMA  */
  YYSYMBOL_COMA = 15,                      /* COMA  */
  YYSYMBOL_INCREMENTO = 16,                /* INCREMENTO  */
  YYSYMBOL_DECREMENTO = 17,                /* DECREMENTO  */
  YYSYMBOL_SUMA_ASIG = 18,                 /* SUMA_ASIG  */
  YYSYMBOL_RESTA_ASIG = 19,                /* RESTA_ASIG  */
  YYSYMBOL_IGUAL = 20,                     /* IGUAL  */
  YYSYMBOL_DISTINTO = 21,                  /* DISTINTO  */
  YYSYMBOL_MENOR = 22,                     /* MENOR  */
  YYSYMBOL_MAYOR = 23,                     /* MAYOR  */
  YYSYMBOL_MENOR_IGUAL = 24,               /* MENOR_IGUAL  */
  YYSYMBOL_MAYOR_IGUAL = 25,               /* MAYOR_IGUAL  */
  YYSYMBOL_ASIGNACION = 26,                /* ASIGNACION  */
  YYSYMBOL_SUMA = 27,                      /* SUMA  */
  YYSYMBOL_RESTA = 28,                     /* RESTA  */
  YYSYMBOL_MULTIPLICACION = 29,            /* MULTIPLICACION  */
  YYSYMBOL_DIVISION = 30,                  /* DIVISION  */
  YYSYMBOL_AND = 31,                       /* AND  */
  YYSYMBOL_OR = 32,                        /* OR  */
  YYSYMBOL_NOT = 33,                       /* NOT  */
  YYSYMBOL_ERROR_LEXICO = 34,              /* ERROR_LEXICO  */
  YYSYMBOL_ENTERO = 35,                    /* ENTERO  */
  YYSYMBOL_DECIMAL = 36,                   /* DECIMAL  */
  YYSYMBOL_ID = 37,                        /* ID  */
  YYSYMBOL_UMINUS = 38,                    /* UMINUS  */
  YYSYMBOL_YYACCEPT = 39,                  /* $accept  */
  YYSYMBOL_operacion = 40,                 /* operacion  */
  YYSYMBOL_SENTENCIAS = 41,                /* SENTENCIAS  */
  YYSYMBOL_SENTENCIA = 42,                 /* SENTENCIA  */
  YYSYMBOL_estructura_for = 43,            /* estructura_for  */
  YYSYMBOL_estructura_while = 44,          /* estructura_while  */
  YYSYMBOL_estructura_do_while = 45,       /* estructura_do_while  */
  YYSYMBOL_VARIABLE = 46,                  /* VARIABLE  */
  YYSYMBOL_INCREMENTO_DECREMENTO = 47,     /* INCREMENTO_DECREMENTO  */
  YYSYMBOL_EXPRESION = 48,                 /* EXPRESION  */
  YYSYMBOL_CONDICION = 49                  /* CONDICION  */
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
typedef yytype_int8 yy_state_t;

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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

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
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   200

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  39
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  11
/* YYNRULES -- Number of rules.  */
#define YYNRULES  47
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  116

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   293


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
      35,    36,    37,    38
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    83,    83,    93,    96,   105,   110,   115,   120,   125,
     130,   135,   140,   145,   150,   154,   158,   162,   166,   175,
     191,   203,   215,   219,   223,   232,   236,   240,   244,   256,
     260,   264,   269,   273,   277,   281,   285,   289,   301,   305,
     309,   313,   317,   321,   325,   329,   333,   337
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "FOR", "WHILE",
  "DO_WHILE", "INT", "FLOAT", "BREAK", "CONTINUE", "PAR_IZQ", "PAR_DER",
  "LLAVE_IZQ", "LLAVE_DER", "PUNTO_COMA", "COMA", "INCREMENTO",
  "DECREMENTO", "SUMA_ASIG", "RESTA_ASIG", "IGUAL", "DISTINTO", "MENOR",
  "MAYOR", "MENOR_IGUAL", "MAYOR_IGUAL", "ASIGNACION", "SUMA", "RESTA",
  "MULTIPLICACION", "DIVISION", "AND", "OR", "NOT", "ERROR_LEXICO",
  "ENTERO", "DECIMAL", "ID", "UMINUS", "$accept", "operacion",
  "SENTENCIAS", "SENTENCIA", "estructura_for", "estructura_while",
  "estructura_do_while", "VARIABLE", "INCREMENTO_DECREMENTO", "EXPRESION",
  "CONDICION", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-71)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -71,     5,    86,   -71,    19,    46,    61,    -7,    -6,    55,
      62,   174,   -71,   -71,   -71,   -71,    20,    70,    70,    -8,
      44,   -71,   -71,    64,    67,    49,    49,    49,    36,    50,
     -71,    74,    70,    49,    70,   -71,   -71,   -71,   159,    21,
      43,   -71,    49,   -71,    49,   -71,   -71,    49,    83,   122,
     127,   -71,   -71,    49,   104,    88,   -71,   -71,    49,    49,
      49,    49,    49,    49,    49,    49,    49,    49,    89,    70,
      70,    90,   131,   139,   110,   -71,   -71,   -71,   148,   -71,
     -71,   143,   143,   143,   143,   143,   143,   -26,   -26,   -71,
     -71,   -71,   -71,    73,   -71,   -71,   -71,    70,     7,    42,
     116,   -71,   -71,    71,   178,   -71,   -71,    49,    49,    98,
     143,   143,   102,   -71,    59,   -71
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     2,     1,     0,     0,     0,     0,     0,     0,
       0,     0,     4,    14,    15,    16,     0,     0,     0,     0,
       0,    17,    18,     0,     0,     0,     0,     0,     0,     0,
      24,     0,     0,     0,     0,    29,    30,    31,     0,     0,
       0,    10,     0,    11,     0,     5,     6,     0,     0,     0,
       0,    22,    23,     0,     0,     0,    37,    46,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     7,     8,     9,     0,    32,
      47,    38,    39,    40,    41,    42,    43,    33,    34,    35,
      36,     3,    44,    45,     3,    12,    13,     0,     0,     0,
       0,    20,    21,     0,     0,    25,    26,     0,     0,     0,
      27,    28,     0,     3,     0,    19
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -71,   -71,   -70,   -71,   -71,   -71,   -71,   -71,   -71,   -25,
      -9
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,     2,    12,    13,    14,    15,    31,   109,    38,
      39
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      48,    49,    50,    66,    67,     3,    41,    54,    56,    40,
       4,     5,     6,     7,     8,     9,    10,    72,    42,    73,
     101,    98,    74,    55,    99,    57,    28,    29,    78,    16,
      19,    20,    68,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,   114,    11,     4,     5,     6,     7,     8,
       9,    10,    69,    70,    71,   102,    17,    30,    43,    47,
      92,    93,     4,     5,     6,     7,     8,     9,    10,    21,
      44,    18,   115,    51,    69,    70,    22,    33,    45,    11,
      32,    46,   110,   111,    35,    36,    37,    52,   100,     4,
       5,     6,     7,     8,     9,    10,    11,    75,    33,    80,
      53,    91,    94,    34,    69,    35,    36,    37,   104,   112,
      64,    65,    66,    67,   113,    79,     0,     0,     0,    69,
      70,    79,     0,    11,    58,    59,    60,    61,    62,    63,
     103,    64,    65,    66,    67,     0,    76,    64,    65,    66,
      67,    77,     0,     0,     0,    95,     0,    69,    70,    64,
      65,    66,    67,    96,    64,    65,    66,    67,    64,    65,
      66,    67,    97,     0,     0,     0,    64,    65,    66,    67,
      64,    65,    66,    67,     0,    64,    65,    66,    67,    58,
      59,    60,    61,    62,    63,     0,    64,    65,    66,    67,
      23,    24,    25,    26,   105,   106,   107,   108,     0,     0,
      27
};

static const yytype_int8 yycheck[] =
{
      25,    26,    27,    29,    30,     0,    14,    32,    33,    18,
       3,     4,     5,     6,     7,     8,     9,    42,    26,    44,
      13,    91,    47,    32,    94,    34,     6,     7,    53,    10,
      37,    37,    11,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,   113,    37,     3,     4,     5,     6,     7,
       8,     9,    31,    32,    11,    13,    10,    37,    14,    10,
      69,    70,     3,     4,     5,     6,     7,     8,     9,    14,
      26,    10,    13,    37,    31,    32,    14,    28,    14,    37,
      10,    14,   107,   108,    35,    36,    37,    37,    97,     3,
       4,     5,     6,     7,     8,     9,    37,    14,    28,    11,
      26,    12,    12,    33,    31,    35,    36,    37,    37,    11,
      27,    28,    29,    30,    12,    11,    -1,    -1,    -1,    31,
      32,    11,    -1,    37,    20,    21,    22,    23,    24,    25,
      14,    27,    28,    29,    30,    -1,    14,    27,    28,    29,
      30,    14,    -1,    -1,    -1,    14,    -1,    31,    32,    27,
      28,    29,    30,    14,    27,    28,    29,    30,    27,    28,
      29,    30,    14,    -1,    -1,    -1,    27,    28,    29,    30,
      27,    28,    29,    30,    -1,    27,    28,    29,    30,    20,
      21,    22,    23,    24,    25,    -1,    27,    28,    29,    30,
      16,    17,    18,    19,    16,    17,    18,    19,    -1,    -1,
      26
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    40,    41,     0,     3,     4,     5,     6,     7,     8,
       9,    37,    42,    43,    44,    45,    10,    10,    10,    37,
      37,    14,    14,    16,    17,    18,    19,    26,     6,     7,
      37,    46,    10,    28,    33,    35,    36,    37,    48,    49,
      49,    14,    26,    14,    26,    14,    14,    10,    48,    48,
      48,    37,    37,    26,    48,    49,    48,    49,    20,    21,
      22,    23,    24,    25,    27,    28,    29,    30,    11,    31,
      32,    11,    48,    48,    48,    14,    14,    14,    48,    11,
      11,    48,    48,    48,    48,    48,    48,    48,    48,    48,
      48,    12,    49,    49,    12,    14,    14,    14,    41,    41,
      49,    13,    13,    14,    37,    16,    17,    18,    19,    47,
      48,    48,    11,    12,    41,    13
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    39,    40,    41,    41,    42,    42,    42,    42,    42,
      42,    42,    42,    42,    42,    42,    42,    42,    42,    43,
      44,    45,    46,    46,    46,    47,    47,    47,    47,    48,
      48,    48,    48,    48,    48,    48,    48,    48,    49,    49,
      49,    49,    49,    49,    49,    49,    49,    49
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     3,     3,     4,     4,     4,
       3,     3,     5,     5,     1,     1,     1,     2,     2,    14,
       7,     7,     2,     2,     1,     1,     1,     2,     2,     1,
       1,     1,     3,     3,     3,     3,     3,     2,     3,     3,
       3,     3,     3,     3,     3,     3,     2,     3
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
  case 2: /* operacion: SENTENCIAS  */
#line 84 "parser.y"
    {
        programa = (yyvsp[0].sentencia);
    }
#line 1336 "y.tab.c"
    break;

  case 3: /* SENTENCIAS: %empty  */
#line 93 "parser.y"
    {
        (yyval.sentencia) = NULL;
    }
#line 1344 "y.tab.c"
    break;

  case 4: /* SENTENCIAS: SENTENCIAS SENTENCIA  */
#line 97 "parser.y"
    {
        (yyval.sentencia) = agregar_sentencia((yyvsp[-1].sentencia), (yyvsp[0].sentencia));
    }
#line 1352 "y.tab.c"
    break;

  case 5: /* SENTENCIA: ID INCREMENTO PUNTO_COMA  */
#line 106 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_INCREMENTO, (yyvsp[-2].nombre), NULL);
        free((yyvsp[-2].nombre));
    }
#line 1361 "y.tab.c"
    break;

  case 6: /* SENTENCIA: ID DECREMENTO PUNTO_COMA  */
#line 111 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_DECREMENTO, (yyvsp[-2].nombre), NULL);
        free((yyvsp[-2].nombre));
    }
#line 1370 "y.tab.c"
    break;

  case 7: /* SENTENCIA: ID SUMA_ASIG EXPRESION PUNTO_COMA  */
#line 116 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_SUMA_ASIG, (yyvsp[-3].nombre), (yyvsp[-1].expresion));
        free((yyvsp[-3].nombre));
    }
#line 1379 "y.tab.c"
    break;

  case 8: /* SENTENCIA: ID RESTA_ASIG EXPRESION PUNTO_COMA  */
#line 121 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_RESTA_ASIG, (yyvsp[-3].nombre), (yyvsp[-1].expresion));
        free((yyvsp[-3].nombre));
    }
#line 1388 "y.tab.c"
    break;

  case 9: /* SENTENCIA: ID ASIGNACION EXPRESION PUNTO_COMA  */
#line 126 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_ASIGNACION, (yyvsp[-3].nombre), (yyvsp[-1].expresion));
        free((yyvsp[-3].nombre));
    }
#line 1397 "y.tab.c"
    break;

  case 10: /* SENTENCIA: INT ID PUNTO_COMA  */
#line 131 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_DECLARACION, (yyvsp[-1].nombre), NULL);
        free((yyvsp[-1].nombre));
    }
#line 1406 "y.tab.c"
    break;

  case 11: /* SENTENCIA: FLOAT ID PUNTO_COMA  */
#line 136 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_DECLARACION, (yyvsp[-1].nombre), NULL);
        free((yyvsp[-1].nombre));
    }
#line 1415 "y.tab.c"
    break;

  case 12: /* SENTENCIA: INT ID ASIGNACION EXPRESION PUNTO_COMA  */
#line 141 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_DECLARACION, (yyvsp[-3].nombre), (yyvsp[-1].expresion));
        free((yyvsp[-3].nombre));
    }
#line 1424 "y.tab.c"
    break;

  case 13: /* SENTENCIA: FLOAT ID ASIGNACION EXPRESION PUNTO_COMA  */
#line 146 "parser.y"
    {
        (yyval.sentencia) = crear_sentencia(S_DECLARACION, (yyvsp[-3].nombre), (yyvsp[-1].expresion));
        free((yyvsp[-3].nombre));
    }
#line 1433 "y.tab.c"
    break;

  case 14: /* SENTENCIA: estructura_for  */
#line 151 "parser.y"
    {
        (yyval.sentencia) = (yyvsp[0].sentencia);
    }
#line 1441 "y.tab.c"
    break;

  case 15: /* SENTENCIA: estructura_while  */
#line 155 "parser.y"
    {
        (yyval.sentencia) = (yyvsp[0].sentencia);
    }
#line 1449 "y.tab.c"
    break;

  case 16: /* SENTENCIA: estructura_do_while  */
#line 159 "parser.y"
    {
        (yyval.sentencia) = (yyvsp[0].sentencia);
    }
#line 1457 "y.tab.c"
    break;

  case 17: /* SENTENCIA: BREAK PUNTO_COMA  */
#line 163 "parser.y"
    {
        (yyval.sentencia) = crear_break();
    }
#line 1465 "y.tab.c"
    break;

  case 18: /* SENTENCIA: CONTINUE PUNTO_COMA  */
#line 167 "parser.y"
    {
        (yyval.sentencia) = crear_continue();
    }
#line 1473 "y.tab.c"
    break;

  case 19: /* estructura_for: FOR PAR_IZQ VARIABLE ASIGNACION EXPRESION PUNTO_COMA CONDICION PUNTO_COMA ID INCREMENTO_DECREMENTO PAR_DER LLAVE_IZQ SENTENCIAS LLAVE_DER  */
#line 178 "parser.y"
    {
        (yyval.sentencia) = crear_for((yyvsp[-11].nombre), (yyvsp[-9].expresion), (yyvsp[-7].expresion), (yyvsp[-5].nombre), (yyvsp[-4].paso), (yyvsp[-1].sentencia));

        free((yyvsp[-11].nombre));
        free((yyvsp[-5].nombre));

        mostrar_estructura("FOR (otra_ronda)");
    }
#line 1486 "y.tab.c"
    break;

  case 20: /* estructura_while: WHILE PAR_IZQ CONDICION PAR_DER LLAVE_IZQ SENTENCIAS LLAVE_DER  */
#line 193 "parser.y"
    {
        (yyval.sentencia) = crear_while((yyvsp[-4].expresion), (yyvsp[-1].sentencia));

        mostrar_estructura("WHILE (clutch)");
    }
#line 1496 "y.tab.c"
    break;

  case 21: /* estructura_do_while: DO_WHILE PAR_IZQ CONDICION PAR_DER LLAVE_IZQ SENTENCIAS LLAVE_DER  */
#line 205 "parser.y"
    {
        (yyval.sentencia) = crear_do_while((yyvsp[-4].expresion), (yyvsp[-1].sentencia));

        mostrar_estructura("DO-WHILE (hasta_que_me_kickeen)");
    }
#line 1506 "y.tab.c"
    break;

  case 22: /* VARIABLE: INT ID  */
#line 216 "parser.y"
    {
        (yyval.nombre) = (yyvsp[0].nombre);
    }
#line 1514 "y.tab.c"
    break;

  case 23: /* VARIABLE: FLOAT ID  */
#line 220 "parser.y"
    {
        (yyval.nombre) = (yyvsp[0].nombre);
    }
#line 1522 "y.tab.c"
    break;

  case 24: /* VARIABLE: ID  */
#line 224 "parser.y"
    {
        (yyval.nombre) = (yyvsp[0].nombre);
    }
#line 1530 "y.tab.c"
    break;

  case 25: /* INCREMENTO_DECREMENTO: INCREMENTO  */
#line 233 "parser.y"
    {
        (yyval.paso) = crear_paso(PASO_INC, NULL);
    }
#line 1538 "y.tab.c"
    break;

  case 26: /* INCREMENTO_DECREMENTO: DECREMENTO  */
#line 237 "parser.y"
    {
        (yyval.paso) = crear_paso(PASO_DEC, NULL);
    }
#line 1546 "y.tab.c"
    break;

  case 27: /* INCREMENTO_DECREMENTO: SUMA_ASIG EXPRESION  */
#line 241 "parser.y"
    {
        (yyval.paso) = crear_paso(PASO_SUMA_ASIG, (yyvsp[0].expresion));
    }
#line 1554 "y.tab.c"
    break;

  case 28: /* INCREMENTO_DECREMENTO: RESTA_ASIG EXPRESION  */
#line 245 "parser.y"
    {
        (yyval.paso) = crear_paso(PASO_RESTA_ASIG, (yyvsp[0].expresion));
    }
#line 1562 "y.tab.c"
    break;

  case 29: /* EXPRESION: ENTERO  */
#line 257 "parser.y"
    {
        (yyval.expresion) = crear_numero((yyvsp[0].numero));
    }
#line 1570 "y.tab.c"
    break;

  case 30: /* EXPRESION: DECIMAL  */
#line 261 "parser.y"
    {
        (yyval.expresion) = crear_numero((yyvsp[0].numero));
    }
#line 1578 "y.tab.c"
    break;

  case 31: /* EXPRESION: ID  */
#line 265 "parser.y"
    {
        (yyval.expresion) = crear_variable((yyvsp[0].nombre));
        free((yyvsp[0].nombre));
    }
#line 1587 "y.tab.c"
    break;

  case 32: /* EXPRESION: PAR_IZQ EXPRESION PAR_DER  */
#line 270 "parser.y"
    {
        (yyval.expresion) = (yyvsp[-1].expresion);
    }
#line 1595 "y.tab.c"
    break;

  case 33: /* EXPRESION: EXPRESION SUMA EXPRESION  */
#line 274 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_SUMA, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1603 "y.tab.c"
    break;

  case 34: /* EXPRESION: EXPRESION RESTA EXPRESION  */
#line 278 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_RESTA, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1611 "y.tab.c"
    break;

  case 35: /* EXPRESION: EXPRESION MULTIPLICACION EXPRESION  */
#line 282 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_MULTIPLICACION, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1619 "y.tab.c"
    break;

  case 36: /* EXPRESION: EXPRESION DIVISION EXPRESION  */
#line 286 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_DIVISION, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1627 "y.tab.c"
    break;

  case 37: /* EXPRESION: RESTA EXPRESION  */
#line 290 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_NEGATIVO, (yyvsp[0].expresion), NULL);
    }
#line 1635 "y.tab.c"
    break;

  case 38: /* CONDICION: EXPRESION IGUAL EXPRESION  */
#line 302 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_IGUAL, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1643 "y.tab.c"
    break;

  case 39: /* CONDICION: EXPRESION DISTINTO EXPRESION  */
#line 306 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_DISTINTO, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1651 "y.tab.c"
    break;

  case 40: /* CONDICION: EXPRESION MENOR EXPRESION  */
#line 310 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_MENOR, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1659 "y.tab.c"
    break;

  case 41: /* CONDICION: EXPRESION MAYOR EXPRESION  */
#line 314 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_MAYOR, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1667 "y.tab.c"
    break;

  case 42: /* CONDICION: EXPRESION MENOR_IGUAL EXPRESION  */
#line 318 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_MENOR_IGUAL, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1675 "y.tab.c"
    break;

  case 43: /* CONDICION: EXPRESION MAYOR_IGUAL EXPRESION  */
#line 322 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_MAYOR_IGUAL, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1683 "y.tab.c"
    break;

  case 44: /* CONDICION: CONDICION AND CONDICION  */
#line 326 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_AND, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1691 "y.tab.c"
    break;

  case 45: /* CONDICION: CONDICION OR CONDICION  */
#line 330 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_OR, (yyvsp[-2].expresion), (yyvsp[0].expresion));
    }
#line 1699 "y.tab.c"
    break;

  case 46: /* CONDICION: NOT CONDICION  */
#line 334 "parser.y"
    {
        (yyval.expresion) = crear_operacion(OP_NOT, (yyvsp[0].expresion), NULL);
    }
#line 1707 "y.tab.c"
    break;

  case 47: /* CONDICION: PAR_IZQ CONDICION PAR_DER  */
#line 338 "parser.y"
    {
        (yyval.expresion) = (yyvsp[-1].expresion);
    }
#line 1715 "y.tab.c"
    break;


#line 1719 "y.tab.c"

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
      yyerror (YY_("syntax error"));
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

  return yyresult;
}

#line 343 "parser.y"


/* MANEJO DE ERRORES SINTACTICOS */

void yyerror(const char *mensaje) {
    fprintf(stderr,
            "Error sintactico en linea %d: %s\n",
            yylineno,
            mensaje);
}
