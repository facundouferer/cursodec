// Elimina un valor de una lista enlazada: se desengancha el nodo y después se libera.
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *siguiente;   // próximo nodo, o NULL si es el último
} Nodo;

// El llamador es dueño del nodo devuelto. NULL si no hay memoria.
Nodo *crear_nodo(int dato) {
    Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return NULL;
    }
    nodo->dato = dato;
    nodo->siguiente = NULL;
    return nodo;
}

// Devuelve false si no hay memoria (la lista queda igual).
bool insertar_al_final(Nodo **cabeza, int dato) {
    Nodo *nuevo = crear_nodo(dato);
    if (nuevo == NULL) {
        return false;
    }
    if (*cabeza == NULL) {
        *cabeza = nuevo;
        return true;
    }
    Nodo *ultimo = *cabeza;
    while (ultimo->siguiente != NULL) {
        ultimo = ultimo->siguiente;
    }
    ultimo->siguiente = nuevo;
    return true;
}

void mostrar_lista(const Nodo *cabeza) {
    for (const Nodo *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        printf("%d -> ", actual->dato);
    }
    printf("NULL\n");
}

// Elimina el primer nodo con ese dato. Devuelve false si no estaba.
bool eliminar(Nodo **cabeza, int dato) {
    Nodo *actual = *cabeza;
    Nodo *anterior = NULL;
    while (actual != NULL && actual->dato != dato) {
        anterior = actual;
        actual = actual->siguiente;
    }
    if (actual == NULL) {
        return false;
    }
    if (anterior == NULL) {
        *cabeza = actual->siguiente;          // era la cabeza
    } else {
        anterior->siguiente = actual->siguiente;
    }
    free(actual);
    return true;
}

// Libera todos los nodos y deja la lista vacía.
void destruir_lista(Nodo **cabeza) {
    Nodo *actual = *cabeza;
    while (actual != NULL) {
        Nodo *siguiente = actual->siguiente;   // guardar antes de liberar
        free(actual);
        actual = siguiente;
    }
    *cabeza = NULL;
}

int main(void) {
    Nodo *lista = NULL;

    if (!insertar_al_final(&lista, 10) ||
        !insertar_al_final(&lista, 15) ||
        !insertar_al_final(&lista, 20) ||
        !insertar_al_final(&lista, 25)) {
        fprintf(stderr, "Sin memoria.\n");
        destruir_lista(&lista);
        return 1;
    }

    printf("Contenido de la lista:\n");
    mostrar_lista(lista);

    const int valor = 15;
    if (eliminar(&lista, valor)) {
        printf("Valor %d eliminado de la lista.\n", valor);
    } else {
        printf("Valor %d no encontrado en la lista.\n", valor);
    }

    printf("Contenido de la lista:\n");
    mostrar_lista(lista);
    destruir_lista(&lista);
    return 0;
}
