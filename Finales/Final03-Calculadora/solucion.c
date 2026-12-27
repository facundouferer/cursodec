// Calculadora: pila dinámica para evaluar postfija y para convertir desde infija.
#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int *datos;
    size_t tope;
    size_t capacidad;
} Pila;

static bool apilar(Pila *p, int valor);
static bool operar(Pila *p, char operador);
static bool evaluar(const char *expresion, int *resultado);
static void convertir(const char *infija, char salida[]);

static bool apilar(Pila *p, int valor) {
    if (p->tope == p->capacidad) {
        const size_t nueva = p->capacidad == 0 ? 2 : p->capacidad * 2;
        int *aux = realloc(p->datos, nueva * sizeof *aux);
        if (aux == NULL) {
            return false;
        }
        p->datos = aux;
        p->capacidad = nueva;
    }
    p->datos[p->tope++] = valor;
    return true;
}

static bool desapilar(Pila *p, int *valor) {
    if (p->tope == 0) {
        return false;
    }
    *valor = p->datos[--p->tope];
    return true;
}

static int precedencia(int operador) {
    return operador == '*' || operador == '/' ? 2 : 1;
}

static bool operar(Pila *p, char operador) {
    int a = 0;
    int b = 0;
    if (strchr("+-*/", operador) == NULL || !desapilar(p, &b) || !desapilar(p, &a)
        || (operador == '/' && b == 0)) {
        return false;
    }
    switch (operador) {
    case '+':
        return apilar(p, a + b);
    case '-':
        return apilar(p, a - b);
    case '*':
        return apilar(p, a * b);
    default:
        return apilar(p, a / b);
    }
}

static bool evaluar(const char *expresion, int *resultado) {
    Pila p = {NULL, 0, 0};
    bool ok = true;
    const char *s = expresion;
    while (ok && *s != '\0') {
        if (isdigit((unsigned char)*s)) {
            char *fin = NULL;
            errno = 0;
            const long numero = strtol(s, &fin, 10);
            ok = errno != ERANGE && numero <= INT_MAX && apilar(&p, (int)numero);
            s = fin;
            continue;
        }
        if (*s != ' ') {
            ok = operar(&p, *s);
        }
        s++;
    }
    ok = ok && p.tope == 1 && desapilar(&p, resultado);
    free(p.datos);
    return ok;
}

// salida recibe los símbolos separados por espacios.
static void convertir(const char *infija, char salida[]) {
    Pila operadores = {NULL, 0, 0};
    size_t j = 0;
    int op = 0;
    for (; *infija != '\0'; infija++) {
        if (isdigit((unsigned char)*infija)) {
            salida[j++] = *infija;
            salida[j++] = ' ';
            continue;
        }
        while (operadores.tope > 0
               && precedencia(operadores.datos[operadores.tope - 1]) >= precedencia(*infija)
               && desapilar(&operadores, &op)) {
            salida[j++] = (char)op;
            salida[j++] = ' ';
        }
        if (!apilar(&operadores, *infija)) {
            break;
        }
    }
    while (desapilar(&operadores, &op)) {
        salida[j++] = (char)op;
        salida[j++] = ' ';
    }
    salida[j] = '\0';
    free(operadores.datos);
}

int main(void) {
    const char *postfijas[] = {"3 4 + 5 *", "100 7 - 3 /", "8 0 /", "2 +"};
    const char *infijas[] = {"2+3*4", "8-6/2-1", "9*2+7"};

    for (size_t i = 0; i < sizeof postfijas / sizeof postfijas[0]; i++) {
        int r = 0;
        if (evaluar(postfijas[i], &r)) {
            printf("[%s] = %d\n", postfijas[i], r);
        } else {
            printf("[%s] error\n", postfijas[i]);
        }
    }
    for (size_t i = 0; i < sizeof infijas / sizeof infijas[0]; i++) {
        char postfija[64];
        convertir(infijas[i], postfija);
        int r = 0;
        const bool ok = evaluar(postfija, &r);
        printf("%s -> %s= %d\n", infijas[i], postfija, ok ? r : 0);
    }
    return EXIT_SUCCESS;
}
