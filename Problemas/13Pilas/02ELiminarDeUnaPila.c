// Desapilar (pop): sale el último elemento que entró (LIFO).
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *siguiente;   // el elemento que quedó debajo
} Nodo;

// La pila es dueña de todos sus nodos.
typedef struct {
    Nodo *tope;
    size_t cantidad;
} Pila;

// Devuelve false si no hay memoria (la pila queda igual).
bool pila_apilar(Pila *pila, int dato) {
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
bool pila_desapilar(Pila *pila, int *dato) {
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

void pila_mostrar(const Pila *pila) {
    if (pila->tope == NULL) {
        printf("La pila está vacía.\n");
        return;
    }
    printf("Contenido de la pila (del tope hacia abajo):\n");
    for (const Nodo *actual = pila->tope; actual != NULL; actual = actual->siguiente) {
        printf("%d\n", actual->dato);
    }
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
    const int cantidad = 3;
    Pila pila = {NULL, 0};

    for (int i = 0; i < cantidad; i++) {
        int numero = 0;
        printf("Ingrese un número para apilar: ");
        if (scanf("%d", &numero) != 1) {
            printf("Entrada inválida.\n");
            pila_destruir(&pila);
            return 1;
        }
        if (!pila_apilar(&pila, numero)) {
            fprintf(stderr, "Sin memoria.\n");
            pila_destruir(&pila);
            return 1;
        }
    }

    pila_mostrar(&pila);

    int valor = 0;
    if (pila_desapilar(&pila, &valor)) {
        printf("Elemento eliminado: %d\n", valor);
    }
    pila_mostrar(&pila);
    pila_destruir(&pila);
    return 0;
}
