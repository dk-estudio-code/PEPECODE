%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones.h"
#include "y.tab.h"
%}

%option noyywrap
%option yylineno

DIGITO      [0-9]
LETRA       [a-zA-Z_]
ID          {LETRA}({LETRA}|{DIGITO})*
ENTERO      {DIGITO}+
DECIMAL     {DIGITO}+"."{DIGITO}+

%%

"otra_ronda"             { return FOR; }
"clutch"                 { return WHILE; }
"hasta_que_me_kickeen"   { return DO_WHILE; }
"ohdude"                 { return INT; }
"rocketman"              { return FLOAT; }
"gg"                     { return BREAK; }
"defuse"                 { return CONTINUE; }

"("                     { return PAR_IZQ; }
")"                     { return PAR_DER; }
"{"                     { return LLAVE_IZQ; }
"}"                     { return LLAVE_DER; }
";"                     { return PUNTO_COMA; }
","                     { return COMA; }

"++"                    { return INCREMENTO; }
"--"                    { return DECREMENTO; }
"+="                    { return SUMA_ASIG; }
"-="                    { return RESTA_ASIG; }

"=="                    { return IGUAL; }
"!="                    { return DISTINTO; }
"<="                    { return MENOR_IGUAL; }
">="                    { return MAYOR_IGUAL; }
"<"                     { return MENOR; }
">"                     { return MAYOR; }
"="                     { return ASIGNACION; }

"+"                     { return SUMA; }
"-"                     { return RESTA; }
"*"                     { return MULTIPLICACION; }
"/"                     { return DIVISION; }
"&&"                    { return AND; }
"||"                    { return OR; }
"!"                     { return NOT; }

{DECIMAL}               { yylval.numero = atof(yytext); return DECIMAL; }
{ENTERO}                { yylval.numero = atof(yytext); return ENTERO; }
{ID}                    { yylval.nombre = strdup(yytext); return ID; }

[ \t\r\n]+             { /* Ignorar espacios y saltos de linea. */ }

.                       {
                            fprintf(stderr,
                                    "Error lexico en linea %d: %s\n",
                                    yylineno, yytext);
                            return ERROR_LEXICO;
                        }

%%
