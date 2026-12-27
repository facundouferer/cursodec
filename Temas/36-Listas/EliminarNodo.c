// Elimina un nodo por valor de una lista enlazada simple.
// Se recorre recordando el anterior, se desengancha el nodo y recién después se libera.
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

bool insertarAlFinal(struct Nodo **cabeza, int valor) {
    struct Nodo *nuevoNodo = malloc(sizeof *nuevoNodo);
    if (nuevoNodo == NULL) {
        return false;
    }
    nuevoNodo->dato = valor;
    nuevoNodo->siguiente = NULL;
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

// Devuelve false si el valor no está.
bool eliminarNodo(struct Nodo **cabeza, int valor) {
    struct Nodo *temp = *cabeza;
    struct Nodo *anterior = NULL;
    while (temp != NULL && temp->dato != valor) {
        anterior = temp;
        temp = temp->siguiente;
    }
    if (temp == NULL) {
        return false;
    }
    if (anterior == NULL) {
        *cabeza = temp->siguiente;  // era el primero
    } else {
        anterior->siguiente = temp->siguiente;
    }
    free(temp);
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

    for (int valor = 10; valor <= 50; valor += 10) {
        if (!insertarAlFinal(&lista, valor)) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
    }

    printf("Lista actual:\n");
    mostrarLista(lista);

    eliminarNodo(&lista, 20);  // en el medio
    mostrarLista(lista);
    eliminarNodo(&lista, 10);  // en la cabeza
    mostrarLista(lista);
    if (!eliminarNodo(&lista, 99)) {
        printf("El 99 no está en la lista.\n");
    }

    destruirLista(&lista);
    return 0;
}
