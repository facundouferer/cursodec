// Mantiene una lista ordenada insertando cada valor en su lugar.
// Se recorre con un puntero al enlace a modificar, sin caso especial para la cabeza: O(n).
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

bool insertarOrdenado(struct Nodo **cabeza, int valor) {
    struct Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    struct Nodo **enlace = cabeza;
    while (*enlace != NULL && (*enlace)->dato < valor) {
        enlace = &(*enlace)->siguiente;
    }
    nuevo->dato = valor;
    nuevo->siguiente = *enlace;  // primero se engancha el resto de la lista
    *enlace = nuevo;
    return true;
}

size_t longitud(const struct Nodo *cabeza) {
    size_t cantidad = 0;
    for (const struct Nodo *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        cantidad++;
    }
    return cantidad;
}

void mostrarLista(const struct Nodo *cabeza) {
    for (const struct Nodo *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        printf("%d -> ", actual->dato);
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
    const int valores[] = {42, 7, 99, 15, 7};
    const size_t cantidad = sizeof valores / sizeof valores[0];
    struct Nodo *lista = NULL;

    for (size_t i = 0; i < cantidad; i++) {
        if (!insertarOrdenado(&lista, valores[i])) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
        mostrarLista(lista);
    }
    printf("Longitud: %zu\n", longitud(lista));

    destruirLista(&lista);
    return 0;
}
