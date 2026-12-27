// Desencolar (dequeue): sale el primer elemento que entró (FIFO).
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *siguiente;   // el que llegó después
} Nodo;

// La cola es dueña de sus nodos. frente y final son ambos NULL o ambos no NULL.
typedef struct {
    Nodo *frente;
    Nodo *final;
    size_t cantidad;
} Cola;

// Devuelve false si no hay memoria (la cola queda igual).
bool cola_encolar(Cola *cola, int dato) {
    Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return false;
    }
    nodo->dato = dato;
    nodo->siguiente = NULL;
    if (cola->final == NULL) {
        cola->frente = nodo;
    } else {
        cola->final->siguiente = nodo;
    }
    cola->final = nodo;
    cola->cantidad++;
    return true;
}

// Devuelve false si la cola está vacía (*dato no se modifica).
bool cola_desencolar(Cola *cola, int *dato) {
    if (cola->frente == NULL) {
        return false;
    }
    Nodo *viejo = cola->frente;
    *dato = viejo->dato;
    cola->frente = viejo->siguiente;
    if (cola->frente == NULL) {
        cola->final = NULL;   // si no, final quedaría colgando
    }
    free(viejo);
    cola->cantidad--;
    return true;
}

void cola_mostrar(const Cola *cola) {
    if (cola->frente == NULL) {
        printf("La cola está vacía.\n");
        return;
    }
    printf("Elementos en la cola (del frente al final): ");
    for (const Nodo *actual = cola->frente; actual != NULL; actual = actual->siguiente) {
        printf("%d ", actual->dato);
    }
    printf("\n");
}

void cola_destruir(Cola *cola) {
    Nodo *actual = cola->frente;
    while (actual != NULL) {
        Nodo *siguiente = actual->siguiente;
        free(actual);
        actual = siguiente;
    }
    cola->frente = NULL;
    cola->final = NULL;
    cola->cantidad = 0;
}

int main(void) {
    const int cantidad = 3;
    Cola cola = {NULL, NULL, 0};

    for (int i = 0; i < cantidad; i++) {
        int numero = 0;
        printf("Ingrese un número para insertar en la cola: ");
        if (scanf("%d", &numero) != 1) {
            printf("Entrada inválida.\n");
            cola_destruir(&cola);
            return 1;
        }
        if (!cola_encolar(&cola, numero)) {
            fprintf(stderr, "Sin memoria.\n");
            cola_destruir(&cola);
            return 1;
        }
    }

    cola_mostrar(&cola);

    int valor = 0;
    if (cola_desencolar(&cola, &valor)) {
        printf("Se eliminó el elemento: %d\n", valor);
    }
    cola_mostrar(&cola);
    cola_destruir(&cola);
    return 0;
}
