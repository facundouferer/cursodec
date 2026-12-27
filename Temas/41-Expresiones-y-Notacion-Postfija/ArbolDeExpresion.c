// Construye el árbol de una expresión postfija usando una pila de subárboles.
// Sus recorridos dan las notaciones prefija, infija y postfija; se evalúa en postorden.
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

enum { LARGO = 64 };

typedef struct Nodo {
    char simbolo;
    struct Nodo *izquierdo;
    struct Nodo *derecho;
} Nodo;

void destruir(Nodo *nodo) {
    if (nodo != NULL) {
        destruir(nodo->izquierdo);
        destruir(nodo->derecho);
        free(nodo);
    }
}

// NULL si la expresión está mal formada o no hay memoria. El árbol es del llamador.
Nodo *construir(const char *postfija) {
    Nodo *pila[LARGO];
    size_t tope = 0;
    bool ok = true;

    for (size_t i = 0; ok && postfija[i] != '\0'; i++) {
        char c = postfija[i];
        bool es_numero = isdigit((unsigned char)c) != 0;
        bool es_operador = c == '+' || c == '-' || c == '*' || c == '/';
        if (es_numero ? tope == LARGO : !es_operador || tope < 2) {
            ok = false;
            break;
        }
        Nodo *nodo = malloc(sizeof *nodo);
        if (nodo == NULL) {
            ok = false;
            break;
        }
        *nodo = (Nodo){c, NULL, NULL};
        if (!es_numero) {
            nodo->derecho = pila[--tope];  // primero sale el derecho
            nodo->izquierdo = pila[--tope];
        }
        pila[tope++] = nodo;
    }
    if (ok && tope == 1) {
        return pila[0];
    }
    while (tope > 0) {
        destruir(pila[--tope]);
    }
    return NULL;
}

void prefija(const Nodo *nodo) {
    if (nodo != NULL) {
        printf("%c ", nodo->simbolo);
        prefija(nodo->izquierdo);
        prefija(nodo->derecho);
    }
}

void infija(const Nodo *nodo) {
    if (nodo->izquierdo == NULL) {
        printf("%c", nodo->simbolo);
        return;
    }
    printf("(");
    infija(nodo->izquierdo);
    printf(" %c ", nodo->simbolo);
    infija(nodo->derecho);
    printf(")");
}

void postfija(const Nodo *nodo) {
    if (nodo != NULL) {
        postfija(nodo->izquierdo);
        postfija(nodo->derecho);
        printf("%c ", nodo->simbolo);
    }
}

// false si hay una división por cero.
bool calcular(const Nodo *nodo, long long *resultado) {
    if (nodo->izquierdo == NULL) {
        *resultado = nodo->simbolo - '0';
        return true;
    }
    long long a;
    long long b;
    if (!calcular(nodo->izquierdo, &a) || !calcular(nodo->derecho, &b)) {
        return false;
    }
    switch (nodo->simbolo) {
        case '+': *resultado = a + b; break;
        case '-': *resultado = a - b; break;
        case '*': *resultado = a * b; break;
        default:
            if (b == 0) {
                return false;
            }
            *resultado = a / b;
    }
    return true;
}

int main(void) {
    Nodo *arbol = construir("93-42+*");  // (9 - 3) * (4 + 2)
    if (arbol == NULL) {
        fprintf(stderr, "No se pudo construir el árbol\n");
        return 1;
    }

    printf("Prefija:  ");
    prefija(arbol);
    printf("\nInfija:   ");
    infija(arbol);
    printf("\nPostfija: ");
    postfija(arbol);
    printf("\n");

    long long resultado;
    if (calcular(arbol, &resultado)) {
        printf("Valor:    %lld\n", resultado);
    } else {
        printf("División por cero\n");
    }

    destruir(arbol);
    return 0;
}
