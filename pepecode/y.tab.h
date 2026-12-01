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

#line 152 "y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
