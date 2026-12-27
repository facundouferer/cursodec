// Lista enlazada: cada número nuevo se inserta al inicio, así quedan en orden inverso.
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

// Recibe Nodo ** porque modifica la cabeza. Devuelve false si no hay memoria.
bool insertar_al_inicio(Nodo **cabeza, int dato) {
    Nodo *nuevo = crear_nodo(dato);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->siguiente = *cabeza;
    *cabeza = nuevo;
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
    Nodo *lista = NULL;
    char seguir = 's';

    while (seguir == 's' || seguir == 'S') {
        int numero = 0;
        printf("Ingrese un número: ");
        if (scanf("%d", &numero) != 1) {
            printf("Entrada inválida.\n");
            destruir_lista(&lista);
            return 1;
        }
        if (!insertar_al_inicio(&lista, numero)) {
            fprintf(stderr, "Sin memoria.\n");
            destruir_lista(&lista);
            return 1;
        }
        printf("¿Desea ingresar otro número? (s/n): ");
        if (scanf(" %c", &seguir) != 1) {
            break;
        }
    }

    printf("Elementos de la lista:\n");
    mostrar_lista(lista);
    destruir_lista(&lista);
    return 0;
}
