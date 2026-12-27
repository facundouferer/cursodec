// Operaciones básicas de una lista enlazada simple: insertar al inicio y al final,
// eliminar por valor, buscar, mostrar y destruir.
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

struct Nodo *crearNodo(int valor) {
    struct Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return NULL;
    }
    nodo->dato = valor;
    nodo->siguiente = NULL;
    return nodo;
}

bool insertarAlInicio(struct Nodo **cabeza, int valor) {
    struct Nodo *nuevoNodo = crearNodo(valor);
    if (nuevoNodo == NULL) {
        return false;
    }
    nuevoNodo->siguiente = *cabeza;
    *cabeza = nuevoNodo;
    return true;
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

// Elimina el primer nodo con ese valor; false si no está.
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
        *cabeza = temp->siguiente;
    } else {
        anterior->siguiente = temp->siguiente;
    }
    free(temp);
    return true;
}

bool buscar(const struct Nodo *cabeza, int valor) {
    for (const struct Nodo *temp = cabeza; temp != NULL; temp = temp->siguiente) {
        if (temp->dato == valor) {
            return true;
        }
    }
    return false;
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

    if (!insertarAlInicio(&lista, 10) || !insertarAlInicio(&lista, 20) ||
        !insertarAlFinal(&lista, 30) || !insertarAlFinal(&lista, 40)) {
        fprintf(stderr, "Sin memoria\n");
        destruirLista(&lista);
        return 1;
    }

    printf("Lista actual:\n");
    mostrarLista(lista);  // 20 -> 10 -> 30 -> 40 -> NULL

    eliminarNodo(&lista, 20);
    printf("Luego de eliminar 20:\n");
    mostrarLista(lista);

    if (buscar(lista, 30)) {
        printf("El valor 30 está en la lista.\n");
    } else {
        printf("El valor 30 no está en la lista.\n");
    }

    destruirLista(&lista);
    return 0;
}
