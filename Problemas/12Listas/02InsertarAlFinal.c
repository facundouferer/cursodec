// Lista enlazada: insertar al final recorre hasta el último nodo y conserva el orden de carga.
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
    const int cantidad = 3;
    Nodo *lista = NULL;

    for (int i = 0; i < cantidad; i++) {
        int numero = 0;
        printf("Ingrese un número: ");
        if (scanf("%d", &numero) != 1) {
            printf("Entrada inválida.\n");
            destruir_lista(&lista);
            return 1;
        }
        if (!insertar_al_final(&lista, numero)) {
            fprintf(stderr, "Sin memoria.\n");
            destruir_lista(&lista);
            return 1;
        }
    }

    printf("Elementos de la lista:\n");
    mostrar_lista(lista);
    destruir_lista(&lista);
    return 0;
}
