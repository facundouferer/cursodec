// Calculadora de expresiones postfijas con una pila dinámica.
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CAPACIDAD_INICIAL 4

typedef struct {
    double *datos;
    size_t cantidad;
    size_t capacidad;
} Pila;

bool apilar(Pila *p, double valor);
bool desapilar(Pila *p, double *valor);
bool evaluar(const char *expresion, double *resultado);

// Agrega al tope. Si no hay lugar, duplica la capacidad (la primera vez
// reserva CAPACIDAD_INICIAL). Si falla, la pila no cambia.
bool apilar(Pila *p, double valor) {
    if (p->cantidad == p->capacidad) {
        size_t nueva = p->capacidad == 0 ? CAPACIDAD_INICIAL : p->capacidad * 2;
        double *datos = realloc(p->datos, nueva * sizeof *datos);
        if (datos == NULL) {
            return false;
        }
        p->datos = datos;
        p->capacidad = nueva;
    }
    p->datos[p->cantidad++] = valor;
    return true;
}

// Quita el tope. Devuelve false si la pila está vacía.
bool desapilar(Pila *p, double *valor) {
    if (p->cantidad == 0) {
        return false;
    }
    *valor = p->datos[--p->cantidad];
    return true;
}

// Evalúa números y operadores + - * / separados por espacios. Devuelve false
// ante un símbolo desconocido, división por cero, falta o sobra de operandos.
bool evaluar(const char *expresion, double *resultado) {
    Pila pila = {0};
    bool ok = true;
    const char *p = expresion;
    while (ok && *p != '\0') {
        char *fin;
        if (isspace((unsigned char)*p)) {
            p++;
            continue;
        }
        double numero = strtod(p, &fin);
        if (fin != p) {
            ok = apilar(&pila, numero);
            p = fin;
            continue;
        }
        double a;
        double b;
        ok = strchr("+-*/", *p) != NULL && desapilar(&pila, &b) &&
             desapilar(&pila, &a) && !(*p == '/' && b == 0.0);
        if (ok) {
            double r = *p == '+'   ? a + b
                       : *p == '-' ? a - b
                       : *p == '*' ? a * b
                                   : a / b;
            ok = apilar(&pila, r);
        }
        p++;
    }
    ok = ok && pila.cantidad == 1 && desapilar(&pila, resultado);
    free(pila.datos);
    return ok;
}

int main(void) {
    const char *expresiones[] = {
        "3 4 + 5 *", "20 5 2 - /", "1 2 3 4 5 + + + +", "-3 8 *",
        "7 +",       "4 0 /",      "2 3",               "5 x +",
    };

    for (size_t i = 0; i < sizeof expresiones / sizeof expresiones[0]; i++) {
        double r = 0.0;
        if (evaluar(expresiones[i], &r)) {
            printf("%-18s = %g\n", expresiones[i], r);
        } else {
            printf("%-18s = error\n", expresiones[i]);
        }
    }
    return 0;
}
