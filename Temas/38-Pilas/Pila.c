// Pila LIFO con nodos enlazados: apilar y desapilar trabajan solo sobre el tope, en O(1).
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

bool push(struct Nodo **tope, int valor) {
    struct Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->dato = valor;
    nuevo->siguiente = *tope;
    *tope = nuevo;
    printf("Se apiló: %d\n", valor);
    return true;
}

// Entrega el valor en *valor; así ningún número queda reservado para indicar error.
bool pop(struct Nodo **tope, int *valor) {
    if (*tope == NULL) {
        return false;
    }
    struct Nodo *temp = *tope;
    *valor = temp->dato;
    *tope = temp->siguiente;
    free(temp);
    return true;
}

bool peek(const struct Nodo *tope, int *valor) {
    if (tope == NULL) {
        return false;
    }
    *valor = tope->dato;
    return true;
}

void mostrar(const struct Nodo *tope) {
    printf("Contenido de la pila:\n");
    while (tope != NULL) {
        printf("%d\n", tope->dato);
        tope = tope->siguiente;
    }
}

void destruir(struct Nodo **tope) {
    int descarte;
    while (pop(tope, &descarte)) {
    }
}

int main(void) {
    struct Nodo *pila = NULL;

    for (int valor = 10; valor <= 30; valor += 10) {
        if (!push(&pila, valor)) {
            fprintf(stderr, "Sin memoria\n");
            destruir(&pila);
            return 1;
        }
    }
    mostrar(pila);

    int valor;
    if (pop(&pila, &valor)) {
        printf("Se desapiló: %d\n", valor);
    }
    if (peek(pila, &valor)) {
        printf("Tope actual: %d\n", valor);
    }
    mostrar(pila);

    destruir(&pila);
    if (!pop(&pila, &valor)) {
        printf("La pila está vacía.\n");
    }
    return 0;
}
