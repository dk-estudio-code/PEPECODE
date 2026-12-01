
%{
#include <stdio.h>
#include <stdlib.h>
#include "funciones.h"

Sentencia *programa = NULL;

int yylex(void);
void yyerror(const char *mensaje);
extern int yylineno;
%}

%union {
    char *nombre;
    double numero;
    Expresion *expresion;
    int operador;
    PasoFor *paso;
    Sentencia *sentencia;
}

/* Palabras reservadas */
%token FOR WHILE DO_WHILE
%token INT FLOAT
%token BREAK CONTINUE

/* Signos de agrupacion */
%token PAR_IZQ PAR_DER LLAVE_IZQ LLAVE_DER
%token PUNTO_COMA COMA

/* Operadores de incremento y asignacion */
%token INCREMENTO DECREMENTO SUMA_ASIG RESTA_ASIG

/* Operadores relacionales */
%token IGUAL DISTINTO MENOR MAYOR MENOR_IGUAL MAYOR_IGUAL

/* Operador de asignacion */
%token ASIGNACION

/* Operadores aritmeticos */
%token SUMA RESTA MULTIPLICACION DIVISION

/* Operadores logicos */
%token AND OR NOT

%token ERROR_LEXICO

/* Tipos de los tokens */
%token <numero> ENTERO DECIMAL
%token <nombre> ID

/* Tipos de las reglas */
%type <expresion> EXPRESION
%type <expresion> CONDICION

%type <nombre> VARIABLE
%type <paso> INCREMENTO_DECREMENTO

%type <sentencia> SENTENCIAS SENTENCIA
%type <sentencia> estructura_for
%type <sentencia> estructura_while
%type <sentencia> estructura_do_while



/* Precedencia y asociatividad (de menor a mayor) */
%left OR
%left AND
%nonassoc IGUAL DISTINTO MENOR MAYOR MENOR_IGUAL MAYOR_IGUAL
%left SUMA RESTA
%left MULTIPLICACION DIVISION
%right NOT
%right UMINUS

%start operacion

%%

/* PROGRAMA PRINCIPAL */

operacion:
    SENTENCIAS
    {
        programa = $1;
    }
;

/* LISTA DE SENTENCIAS */

SENTENCIAS:
    /* Bloque vacio */
    {
        $$ = NULL;
    }
    | SENTENCIAS SENTENCIA
    {
        $$ = agregar_sentencia($1, $2);
    }
;

/* SENTENCIAS DEL LENGUAJE */

SENTENCIA:
    ID INCREMENTO PUNTO_COMA
    {
        $$ = crear_sentencia(S_INCREMENTO, $1, NULL);
        free($1);
    }
    | ID DECREMENTO PUNTO_COMA
    {
        $$ = crear_sentencia(S_DECREMENTO, $1, NULL);
        free($1);
    }
    | ID SUMA_ASIG EXPRESION PUNTO_COMA
    {
        $$ = crear_sentencia(S_SUMA_ASIG, $1, $3);
        free($1);
    }
    | ID RESTA_ASIG EXPRESION PUNTO_COMA
    {
        $$ = crear_sentencia(S_RESTA_ASIG, $1, $3);
        free($1);
    }
    | ID ASIGNACION EXPRESION PUNTO_COMA
    {
        $$ = crear_sentencia(S_ASIGNACION, $1, $3);
        free($1);
    }
    | INT ID PUNTO_COMA
    {
        $$ = crear_sentencia(S_DECLARACION, $2, NULL);
        free($2);
    }
    | FLOAT ID PUNTO_COMA
    {
        $$ = crear_sentencia(S_DECLARACION, $2, NULL);
        free($2);
    }
    | INT ID ASIGNACION EXPRESION PUNTO_COMA
    {
        $$ = crear_sentencia(S_DECLARACION, $2, $4);
        free($2);
    }
    | FLOAT ID ASIGNACION EXPRESION PUNTO_COMA
    {
        $$ = crear_sentencia(S_DECLARACION, $2, $4);
        free($2);
    }
    | estructura_for
    {
        $$ = $1;
    }
    | estructura_while
    {
        $$ = $1;
    }
    | estructura_do_while
    {
        $$ = $1;
    }
    | BREAK PUNTO_COMA
    {
        $$ = crear_break();
    }
    | CONTINUE PUNTO_COMA
    {
        $$ = crear_continue();
    }
;

/* ESTRUCTURA FOR */

estructura_for:
    FOR PAR_IZQ VARIABLE ASIGNACION EXPRESION PUNTO_COMA
    CONDICION PUNTO_COMA ID INCREMENTO_DECREMENTO PAR_DER
    LLAVE_IZQ SENTENCIAS LLAVE_DER
    {
        $$ = crear_for($3, $5, $7, $9, $10, $13);

        free($3);
        free($9);

        mostrar_estructura("FOR (otra_ronda)");
    }
;

/* ESTRUCTURA WHILE */

estructura_while:
    WHILE PAR_IZQ CONDICION PAR_DER
    LLAVE_IZQ SENTENCIAS LLAVE_DER
    {
        $$ = crear_while($3, $6);

        mostrar_estructura("WHILE (clutch)");
    }
;

/* ESTRUCTURA DO-WHILE */

estructura_do_while:
    DO_WHILE PAR_IZQ CONDICION PAR_DER
    LLAVE_IZQ SENTENCIAS LLAVE_DER
    {
        $$ = crear_do_while($3, $6);

        mostrar_estructura("DO-WHILE (hasta_que_me_kickeen)");
    }
;

/* VARIABLE DEL FOR */

VARIABLE:
    INT ID
    {
        $$ = $2;
    }
    | FLOAT ID
    {
        $$ = $2;
    }
    | ID
    {
        $$ = $1;
    }
;

/* ACTUALIZACION DEL FOR */

INCREMENTO_DECREMENTO:
    INCREMENTO
    {
        $$ = crear_paso(PASO_INC, NULL);
    }
    | DECREMENTO
    {
        $$ = crear_paso(PASO_DEC, NULL);
    }
    | SUMA_ASIG EXPRESION
    {
        $$ = crear_paso(PASO_SUMA_ASIG, $2);
    }
    | RESTA_ASIG EXPRESION
    {
        $$ = crear_paso(PASO_RESTA_ASIG, $2);
    }
;

/* ==========================================
   EXPRESIONES ARITMETICAS
   Utilizadas en asignaciones y declaraciones.
   ========================================== */

EXPRESION:
    ENTERO
    {
        $$ = crear_numero($1);
    }
    | DECIMAL
    {
        $$ = crear_numero($1);
    }
    | ID
    {
        $$ = crear_variable($1);
        free($1);
    }
    | PAR_IZQ EXPRESION PAR_DER
    {
        $$ = $2;
    }
    | EXPRESION SUMA EXPRESION
    {
        $$ = crear_operacion(OP_SUMA, $1, $3);
    }
    | EXPRESION RESTA EXPRESION
    {
        $$ = crear_operacion(OP_RESTA, $1, $3);
    }
    | EXPRESION MULTIPLICACION EXPRESION
    {
        $$ = crear_operacion(OP_MULTIPLICACION, $1, $3);
    }
    | EXPRESION DIVISION EXPRESION
    {
        $$ = crear_operacion(OP_DIVISION, $1, $3);
    }
    | RESTA EXPRESION %prec UMINUS
    {
        $$ = crear_operacion(OP_NEGATIVO, $2, NULL);
    }
;

/* ==========================================
   CONDICIONES
   Utilizadas exclusivamente en los bucles.
   ========================================== */

CONDICION:
    EXPRESION IGUAL EXPRESION
    {
        $$ = crear_operacion(OP_IGUAL, $1, $3);
    }
    | EXPRESION DISTINTO EXPRESION
    {
        $$ = crear_operacion(OP_DISTINTO, $1, $3);
    }
    | EXPRESION MENOR EXPRESION
    {
        $$ = crear_operacion(OP_MENOR, $1, $3);
    }
    | EXPRESION MAYOR EXPRESION
    {
        $$ = crear_operacion(OP_MAYOR, $1, $3);
    }
    | EXPRESION MENOR_IGUAL EXPRESION
    {
        $$ = crear_operacion(OP_MENOR_IGUAL, $1, $3);
    }
    | EXPRESION MAYOR_IGUAL EXPRESION
    {
        $$ = crear_operacion(OP_MAYOR_IGUAL, $1, $3);
    }
    | CONDICION AND CONDICION
    {
        $$ = crear_operacion(OP_AND, $1, $3);
    }
    | CONDICION OR CONDICION
    {
        $$ = crear_operacion(OP_OR, $1, $3);
    }
    | NOT CONDICION
    {
        $$ = crear_operacion(OP_NOT, $2, NULL);
    }
    | PAR_IZQ CONDICION PAR_DER
    {
        $$ = $2;
    }
;

%%

/* MANEJO DE ERRORES SINTACTICOS */

void yyerror(const char *mensaje) {
    fprintf(stderr,
            "Error sintactico en linea %d: %s\n",
            yylineno,
            mensaje);
}
