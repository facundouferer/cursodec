// Invierte una palabra: se apilan sus caracteres y salen en orden contrario.
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    char dato;
    struct Nodo *siguiente;   // el elemento que quedó debajo
} Nodo;

// La pila es dueña de todos sus nodos.
typedef struct {
    Nodo *tope;
    size_t cantidad;
} Pila;

// Devuelve false si no hay memoria (la pila queda igual).
bool pila_apilar(Pila *pila, char dato) {
    Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return false;
    }
    nodo->dato = dato;
    nodo->siguiente = pila->tope;
    pila->tope = nodo;
    pila->cantidad++;
    return true;
}

// Devuelve false si la pila está vacía (*dato no se modifica).
bool pila_desapilar(Pila *pila, char *dato) {
    if (pila->tope == NULL) {
        return false;
    }
    Nodo *viejo = pila->tope;
    *dato = viejo->dato;
    pila->tope = viejo->siguiente;
    free(viejo);
    pila->cantidad--;
    return true;
}

void pila_destruir(Pila *pila) {
    Nodo *actual = pila->tope;
    while (actual != NULL) {
        Nodo *debajo = actual->siguiente;
        free(actual);
        actual = debajo;
    }
    pila->tope = NULL;
    pila->cantidad = 0;
}

int main(void) {
    Pila pila = {NULL, 0};
    char palabra[100];

    printf("Ingrese una palabra: ");
    if (scanf("%99s", palabra) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    for (int i = 0; palabra[i] != '\0'; i++) {
        if (!pila_apilar(&pila, palabra[i])) {
            fprintf(stderr, "Sin memoria.\n");
            pila_destruir(&pila);
            return 1;
        }
    }

    printf("Palabra invertida: ");
    char c;
    while (pila_desapilar(&pila, &c)) {
        printf("%c", c);
    }
    printf("\n");
    pila_destruir(&pila);
    return 0;
}
