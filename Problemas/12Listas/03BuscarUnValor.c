// Busca un valor en una lista enlazada recorriéndola nodo por nodo.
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

// Devuelve el primer nodo con ese dato, o NULL. El nodo sigue siendo de la lista.
const Nodo *buscar(const Nodo *cabeza, int dato) {
    for (const Nodo *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        if (actual->dato == dato) {
            return actual;
        }
    }
    return NULL;
}

void mostrar_lista(const Nodo *cabeza) {
    for (const Nodo *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        printf("%d -> ", actual->dato);
    }
    printf("NULL\n");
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
        !insertar_al_final(&lista, 20) ||
        !insertar_al_final(&lista, 30)) {
        fprintf(stderr, "Sin memoria.\n");
        destruir_lista(&lista);
        return 1;
    }

    printf("Contenido de la lista:\n");
    mostrar_lista(lista);

    int valor = 0;
    printf("Ingrese un número a buscar: ");
    if (scanf("%d", &valor) != 1) {
        printf("Entrada inválida.\n");
        destruir_lista(&lista);
        return 1;
    }

    printf("%s\n", buscar(lista, valor) != NULL ? "Número encontrado." : "No encontrado.");
    destruir_lista(&lista);
    return 0;
}
