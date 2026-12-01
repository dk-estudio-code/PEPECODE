#ifndef FUNCIONES_H
#define FUNCIONES_H

/* Expresiones */
typedef enum {
    EX_NUMERO,
    EX_VARIABLE,
    EX_OPERACION
} TipoExpresion;

typedef enum {
    OP_SUMA,
    OP_RESTA,
    OP_MULTIPLICACION,
    OP_DIVISION,
    OP_NEGATIVO,
    OP_IGUAL,
    OP_DISTINTO,
    OP_MENOR,
    OP_MAYOR,
    OP_MENOR_IGUAL,
    OP_MAYOR_IGUAL,
    OP_AND,
    OP_OR,
    OP_NOT
} TipoOperacion;

typedef struct Expresion {
    TipoExpresion tipo;
    double numero;
    char *nombre;
    TipoOperacion operador;
    struct Expresion *izquierda;
    struct Expresion *derecha;
} Expresion;

/* Paso exclusivo de la estructura FOR */
typedef enum {
    PASO_INC,
    PASO_DEC,
    PASO_SUMA_ASIG,
    PASO_RESTA_ASIG
} TipoPaso;

typedef struct PasoFor {
    TipoPaso tipo;
    Expresion *valor;
} PasoFor;

/* Sentencias */
typedef enum {
    S_INCREMENTO,
    S_DECREMENTO,
    S_SUMA_ASIG,
    S_RESTA_ASIG,
    S_ASIGNACION,
    S_DECLARACION,
    S_WHILE,
    S_FOR,
    S_DO_WHILE,
    S_BREAK,
    S_CONTINUE
} TipoSentencia;

typedef enum {
    EJECUTAR_NORMAL,
    EJECUTAR_BREAK,
    EJECUTAR_CONTINUE
} ResultadoEjecucion;

typedef struct Sentencia {
    TipoSentencia tipo;
    char *nombre;
    Expresion *valor;
    Expresion *condicion;
    struct Sentencia *bloque;
    struct Sentencia *siguiente;

    /* Estos dos campos se usan solamente en FOR. */
    char *variable_paso;
    PasoFor *paso;
} Sentencia;

/* Variables */
void guardar_variable(const char *nombre, double valor);
void asignar_variable(const char *nombre, double valor);
double obtener_variable(const char *nombre);
void modificar_variable(const char *nombre, double cambio);
void mostrar_variables(void);
void mostrar_estructura(const char *nombre);

/* Expresiones */
Expresion *crear_numero(double numero);
Expresion *crear_variable(const char *nombre);
Expresion *crear_operacion(TipoOperacion operador,
                           Expresion *izquierda,
                           Expresion *derecha);
double evaluar_expresion(Expresion *expresion);
void liberar_expresion(Expresion *expresion);

/* Paso del FOR */
PasoFor *crear_paso(TipoPaso tipo, Expresion *valor);
void liberar_paso(PasoFor *paso);

/* Creacion de sentencias y bloques */
Sentencia *crear_sentencia(TipoSentencia tipo,const char *nombre,Expresion *valor);
Sentencia *agregar_sentencia(Sentencia *lista, Sentencia *nueva);
Sentencia *crear_while(Expresion *condicion, Sentencia *bloque);
Sentencia *crear_do_while(Expresion *condicion, Sentencia *bloque);
Sentencia *crear_for(const char *var_init,Expresion *val_init,Expresion *condicion,const char *var_paso,PasoFor *paso,Sentencia *bloque);
Sentencia *crear_break(void);
Sentencia *crear_continue(void);

/* Ejecucion y liberacion */
ResultadoEjecucion ejecutar_bloque(Sentencia *lista);
void ejecutar_for(Sentencia *sentencia);
int hubo_error_ejecucion(void);
void liberar_sentencias(Sentencia *lista);

#endif
