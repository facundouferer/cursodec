// Crea nodos y los agrega al final de una lista enlazada simple.
// Sin puntero al último hay que recorrer toda la lista: O(n).
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

// Devuelve NULL si no hay memoria.
struct Nodo *crearNodo(int valor) {
    struct Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return NULL;
    }
    nodo->dato = valor;
    nodo->siguiente = NULL;
    return nodo;
}

bool insertarAlFinal(struct Nodo **cabeza, int valor) {
    struct Nodo *nuevoNodo = crearNodo(valor);
    if (nuevoNodo == NULL) {
        return false;
    }
    if (*cabeza == NULL) {
        *cabeza = nuevoNodo;
        return true;
    }
    struct Nodo *temp = *cabeza;
    while (temp->siguiente != NULL) {
        temp = temp->siguiente;
    }
    temp->siguiente = nuevoNodo;
    return true;
}

void mostrarLista(const struct Nodo *nodo) {
    while (nodo != NULL) {
        printf("%d -> ", nodo->dato);
        nodo = nodo->siguiente;
    }
    printf("NULL\n");
}

void destruirLista(struct Nodo **cabeza) {
    while (*cabeza != NULL) {
        struct Nodo *siguiente = (*cabeza)->siguiente;
        free(*cabeza);
        *cabeza = siguiente;
    }
}

int main(void) {
    struct Nodo *lista = NULL;

    for (int valor = 30; valor <= 60; valor += 10) {
        if (!insertarAlFinal(&lista, valor)) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
    }

    printf("Lista actual:\n");
    mostrarLista(lista);  // 30 -> 40 -> 50 -> 60 -> NULL

    destruirLista(&lista);
    return 0;
}
