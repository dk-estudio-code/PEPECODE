#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones.h"

#define MAX_VARIABLES 1000
/* Limite de vueltas POR BUCLE (cada bucle lleva su propia cuenta). */
#define MAX_VUELTAS 1000000

/* Tabla sencilla de variables. */
static struct {
    char nombre[50];
    double valor;
} variables[MAX_VARIABLES];

static int cantidad_variables = 0;
static int error_ejecucion = 0;

static void *reservar(size_t bytes) {
    void *p = calloc(1, bytes);
    if (p == NULL) {
        fprintf(stderr, "Error: memoria insuficiente\n");
        exit(EXIT_FAILURE);
    }
    return p;
}

static char *copiar_nombre(const char *nombre) {
    if (nombre == NULL) return NULL;
    size_t largo = strlen(nombre) + 1;
    char *copia = reservar(largo);
    memcpy(copia, nombre, largo);
    return copia;
}

static int buscar_variable(const char *nombre) {
    for (int i = 0; i < cantidad_variables; i++) {
        if (strcmp(variables[i].nombre, nombre) == 0) return i;
    }
    return -1;
}

/* Crea la variable si no existe, o la sobreescribe si ya existe.
   Se usa en declaraciones y en la variable de control del FOR. */
void guardar_variable(const char *nombre, double valor) {
    if (nombre == NULL) return;

    int pos = buscar_variable(nombre);
    if (pos >= 0) {
        variables[pos].valor = valor;
        return;
    }

    if (strlen(nombre) >= sizeof(variables[0].nombre)) {
        fprintf(stderr, "Error: nombre demasiado largo: %s\n", nombre);
        error_ejecucion = 1;
        return;
    }

    if (cantidad_variables >= MAX_VARIABLES) {
        fprintf(stderr, "Error: limite de variables alcanzado\n");
        error_ejecucion = 1;
        return;
    }

    strcpy(variables[cantidad_variables].nombre, nombre);
    variables[cantidad_variables].valor = valor;
    cantidad_variables++;
}

/* Asigna a una variable que YA debe estar declarada. */
void asignar_variable(const char *nombre, double valor) {
    int pos = buscar_variable(nombre);
    if (pos < 0) {
        fprintf(stderr, "Error: variable '%s' no declarada\n", nombre);
        error_ejecucion = 1;
        return;
    }
    variables[pos].valor = valor;
}

double obtener_variable(const char *nombre) {
    int pos = buscar_variable(nombre);
    if (pos >= 0) return variables[pos].valor;

    fprintf(stderr, "Error: variable '%s' no declarada\n", nombre);
    error_ejecucion = 1;
    return 0;
}

void modificar_variable(const char *nombre, double cambio) {
    int pos = buscar_variable(nombre);
    if (pos >= 0) {
        variables[pos].valor += cambio;
        return;
    }

    fprintf(stderr, "Error: variable '%s' no declarada\n", nombre);
    error_ejecucion = 1;
}

void mostrar_variables(void) {
    printf("\nValores finales de las variables:\n");
    for (int i = 0; i < cantidad_variables; i++) {
        double v = variables[i].valor;
        if (v == (long long)v && v > -1e15 && v < 1e15)
            printf("%s = %lld\n", variables[i].nombre, (long long)v);
        else
            printf("%s = %.10g\n", variables[i].nombre, v);
    }
}

void mostrar_estructura(const char *nombre) {
    printf("Estructura reconocida: %s\n", nombre);
}

/* Construccion y evaluacion de expresiones. */
Expresion *crear_numero(double numero) {
    Expresion *e = reservar(sizeof(*e));
    e->tipo = EX_NUMERO;
    e->numero = numero;
    return e;
}

Expresion *crear_variable(const char *nombre) {
    Expresion *e = reservar(sizeof(*e));
    e->tipo = EX_VARIABLE;
    e->nombre = copiar_nombre(nombre);
    return e;
}

Expresion *crear_operacion(TipoOperacion operador,
                           Expresion *izquierda,
                           Expresion *derecha) {
    Expresion *e = reservar(sizeof(*e));
    e->tipo = EX_OPERACION;
    e->operador = operador;
    e->izquierda = izquierda;
    e->derecha = derecha;
    return e;
}

double evaluar_expresion(Expresion *e) {
    if (e == NULL || error_ejecucion) return 0;

    if (e->tipo == EX_NUMERO) return e->numero;
    if (e->tipo == EX_VARIABLE) return obtener_variable(e->nombre);

    if (e->operador == OP_NOT) {
        return !evaluar_expresion(e->izquierda);
    }
    if (e->operador == OP_NEGATIVO) {
        return -evaluar_expresion(e->izquierda);
    }
    if (e->operador == OP_AND) {
        /* El operador && conserva la evaluacion de cortocircuito. */
        return evaluar_expresion(e->izquierda) &&
               evaluar_expresion(e->derecha);
    }
    if (e->operador == OP_OR) {
        /* El operador || conserva la evaluacion de cortocircuito. */
        return evaluar_expresion(e->izquierda) ||
               evaluar_expresion(e->derecha);
    }

    double izq = evaluar_expresion(e->izquierda);
    if (error_ejecucion) return 0;
    double der = evaluar_expresion(e->derecha);
    if (error_ejecucion) return 0;

    switch (e->operador) {
        case OP_SUMA: return izq + der;
        case OP_RESTA: return izq - der;
        case OP_MULTIPLICACION: return izq * der;
        case OP_DIVISION:
            if (der == 0) {
                fprintf(stderr, "Error: division por cero\n");
                error_ejecucion = 1;
                return 0;
            }
            return izq / der;
        case OP_IGUAL: return izq == der;
        case OP_DISTINTO: return izq != der;
        case OP_MENOR: return izq < der;
        case OP_MAYOR: return izq > der;
        case OP_MENOR_IGUAL: return izq <= der;
        case OP_MAYOR_IGUAL: return izq >= der;
        default: return 0;
    }
}

void liberar_expresion(Expresion *e) {
    if (e == NULL) return;
    liberar_expresion(e->izquierda);
    liberar_expresion(e->derecha);
    free(e->nombre);
    free(e);
}

/* Paso propio de FOR. */
PasoFor *crear_paso(TipoPaso tipo, Expresion *valor) {
    PasoFor *p = reservar(sizeof(*p));
    p->tipo = tipo;
    p->valor = valor;
    return p;
}

void liberar_paso(PasoFor *paso) {
    if (paso == NULL) return;
    liberar_expresion(paso->valor);
    free(paso);
}

/* Creacion de sentencias compartidas. */
Sentencia *crear_sentencia(TipoSentencia tipo, const char *nombre, Expresion *valor) {
    Sentencia *s = reservar(sizeof(*s));
    s->tipo = tipo;
    s->nombre = copiar_nombre(nombre);
    s->valor = valor;
    return s;
}

Sentencia *agregar_sentencia(Sentencia *lista, Sentencia *nueva) {
    if (lista == NULL) return nueva;
    Sentencia *ultimo = lista;
    while (ultimo->siguiente != NULL) ultimo = ultimo->siguiente;
    ultimo->siguiente = nueva;
    return lista;
}

Sentencia *crear_while(Expresion *condicion, Sentencia *bloque) {
    Sentencia *s = crear_sentencia(S_WHILE, NULL, NULL);
    s->condicion = condicion;
    s->bloque = bloque;
    return s;
}

Sentencia *crear_do_while(Expresion *condicion, Sentencia *bloque) {
    Sentencia *s = crear_sentencia(S_DO_WHILE, NULL, NULL);
    s->condicion = condicion;
    s->bloque = bloque;
    return s;
}

Sentencia *crear_for(const char *var_init,
                     Expresion *val_init,
                     Expresion *condicion,
                     const char *var_paso,
                     PasoFor *paso,
                     Sentencia *bloque) {
    Sentencia *s = crear_sentencia(S_FOR, var_init, val_init);
    s->condicion = condicion;
    s->variable_paso = copiar_nombre(var_paso);
    s->paso = paso;
    s->bloque = bloque;
    return s;
}

Sentencia *crear_break(void) {
    return crear_sentencia(S_BREAK, NULL, NULL);
}

Sentencia *crear_continue(void) {
    return crear_sentencia(S_CONTINUE, NULL, NULL);
}

/* Cuenta las vueltas de UN bucle. Cada bucle tiene su propio contador. */
static int permitir_vuelta(long *vueltas) {
    (*vueltas)++;
    if (*vueltas > MAX_VUELTAS) {
        fprintf(stderr,
                "Error: un bucle supero %d vueltas (posible bucle infinito)\n",
                MAX_VUELTAS);
        error_ejecucion = 1;
        return 0;
    }
    return 1;
}

static ResultadoEjecucion ejecutar_sentencia(Sentencia *s);

/* Ejecucion del FOR: CONTINUE ejecuta igualmente el paso de actualizacion. */
void ejecutar_for(Sentencia *s) {
    if (s == NULL || s->paso == NULL) {
        fprintf(stderr, "Error interno: FOR incompleto\n");
        error_ejecucion = 1;
        return;
    }

    double inicio = evaluar_expresion(s->valor);
    if (error_ejecucion) return;
    guardar_variable(s->nombre, inicio);

    long vueltas = 0;

    while (!error_ejecucion && evaluar_expresion(s->condicion)) {
        if (error_ejecucion || !permitir_vuelta(&vueltas)) break;

        ResultadoEjecucion resultado = ejecutar_bloque(s->bloque);
        if (error_ejecucion) break;
        if (resultado == EJECUTAR_BREAK) break;
        /* Si fue CONTINUE, se salta el resto del cuerpo y se aplica el paso. */

        double cambio = 0;
        switch (s->paso->tipo) {
            case PASO_INC:
                cambio = 1;
                break;
            case PASO_DEC:
                cambio = -1;
                break;
            case PASO_SUMA_ASIG:
                cambio = evaluar_expresion(s->paso->valor);
                break;
            case PASO_RESTA_ASIG:
                cambio = -evaluar_expresion(s->paso->valor);
                break;
        }

        if (!error_ejecucion) modificar_variable(s->variable_paso, cambio);
    }
}

static ResultadoEjecucion ejecutar_sentencia(Sentencia *s) {
    if (s == NULL || error_ejecucion) return EJECUTAR_NORMAL;

    double valor;
    ResultadoEjecucion resultado;

    switch (s->tipo) {
        case S_INCREMENTO:
            modificar_variable(s->nombre, 1);
            break;

        case S_DECREMENTO:
            modificar_variable(s->nombre, -1);
            break;

        case S_SUMA_ASIG:
            valor = evaluar_expresion(s->valor);
            if (!error_ejecucion) modificar_variable(s->nombre, valor);
            break;

        case S_RESTA_ASIG:
            valor = evaluar_expresion(s->valor);
            if (!error_ejecucion) modificar_variable(s->nombre, -valor);
            break;

        case S_ASIGNACION:
            /* Ahora exige que la variable ya este declarada. */
            valor = evaluar_expresion(s->valor);
            if (!error_ejecucion) asignar_variable(s->nombre, valor);
            break;

        case S_DECLARACION:
            valor = (s->valor != NULL) ? evaluar_expresion(s->valor) : 0;
            if (!error_ejecucion) guardar_variable(s->nombre, valor);
            break;

        case S_WHILE: {
            long vueltas = 0;
            while (!error_ejecucion && evaluar_expresion(s->condicion)) {
                if (error_ejecucion || !permitir_vuelta(&vueltas)) break;
                resultado = ejecutar_bloque(s->bloque);
                if (error_ejecucion || resultado == EJECUTAR_BREAK) break;
                /* CONTINUE vuelve directamente a comprobar la condicion. */
            }
            break;
        }

        case S_FOR:
            ejecutar_for(s);
            break;

        case S_DO_WHILE: {
            long vueltas = 0;
            do {
                if (error_ejecucion || !permitir_vuelta(&vueltas)) break;
                resultado = ejecutar_bloque(s->bloque);
                if (error_ejecucion || resultado == EJECUTAR_BREAK) break;
                /* CONTINUE pasa a comprobar la condicion del do-while. */
            } while (!error_ejecucion && evaluar_expresion(s->condicion));
            break;
        }

        case S_BREAK:
            return EJECUTAR_BREAK;

        case S_CONTINUE:
            return EJECUTAR_CONTINUE;
    }

    return EJECUTAR_NORMAL;
}

ResultadoEjecucion ejecutar_bloque(Sentencia *lista) {
    Sentencia *s = lista;

    while (s != NULL && !error_ejecucion) {
        ResultadoEjecucion resultado = ejecutar_sentencia(s);

        if (resultado != EJECUTAR_NORMAL)
            return resultado;

        s = s->siguiente;
    }

    return EJECUTAR_NORMAL;
}

int hubo_error_ejecucion(void) {
    return error_ejecucion;
}

void liberar_sentencias(Sentencia *lista) {
    while (lista != NULL) {
        Sentencia *siguiente = lista->siguiente;
        free(lista->nombre);
        free(lista->variable_paso);
        liberar_expresion(lista->valor);
        liberar_expresion(lista->condicion);
        liberar_paso(lista->paso);
        liberar_sentencias(lista->bloque);
        free(lista);
        lista = siguiente;
    }
}
