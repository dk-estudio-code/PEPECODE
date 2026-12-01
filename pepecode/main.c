#include <stdio.h>
#include "funciones.h"

int yyparse(void);
extern Sentencia *programa;

int main(void) {
    printf("Bienvenido a Pepecode\n");
    printf("Ingrese el programa Pepecode y termine con Ctrl+D:\n");

    
    if (yyparse() != 0) {
        liberar_sentencias(programa);
        return 1;
    }

    printf("\nAnalisis finalizado correctamente. Ejecutando...\n");

    ResultadoEjecucion resultado = ejecutar_bloque(programa);
    if (resultado != EJECUTAR_NORMAL) {
        if (resultado == EJECUTAR_BREAK) {
            fprintf(stderr, "Error: 'break' fuera de un bucle\n");
        } else {
            fprintf(stderr, "Error: 'continue' fuera de un bucle\n");
        }
    }

    if (hubo_error_ejecucion() || resultado != EJECUTAR_NORMAL) {
        liberar_sentencias(programa);
        return 1;
    }

    mostrar_variables();
    liberar_sentencias(programa);

    printf("\nEjecucion finalizada correctamente.\n");
    return 0;
}
