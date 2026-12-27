// Inserta nodos al inicio de una lista enlazada simple.
// El nodo nuevo apunta a la cabeza anterior y pasa a ser la cabeza: O(1).
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

// Recibe la dirección de la cabeza porque la modifica.
bool insertarAlInicio(struct Nodo **cabeza, int valor) {
    struct Nodo *nuevoNodo = malloc(sizeof *nuevoNodo);
    if (nuevoNodo == NULL) {
        return false;
    }
    nuevoNodo->dato = valor;
    nuevoNodo->siguiente = *cabeza;
    *cabeza = nuevoNodo;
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
        struct Nodo *siguiente = (*cabeza)->siguiente;  // se guarda antes de liberar
        free(*cabeza);
        *cabeza = siguiente;
    }
}

int main(void) {
    struct Nodo *lista = NULL;  // lista vacía

    for (int valor = 10; valor <= 40; valor += 10) {
        if (!insertarAlInicio(&lista, valor)) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
    }

    printf("Lista actual:\n");
    mostrarLista(lista);  // 40 -> 30 -> 20 -> 10 -> NULL

    destruirLista(&lista);
    return 0;
}
