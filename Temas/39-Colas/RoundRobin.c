// Planificación por turnos (round robin): cada proceso usa a lo sumo un quantum
// y, si le falta tiempo, vuelve al final de la cola reutilizando su nodo.
#include <stdio.h>
#include <stdlib.h>

enum { QUANTUM = 4 };

typedef struct Nodo {
    int id;
    int restante;
    struct Nodo *siguiente;
} Nodo;

typedef struct {
    Nodo *frente;
    Nodo *final;
} Cola;

void encolar_nodo(Cola *cola, Nodo *nodo) {
    nodo->siguiente = NULL;
    if (cola->final == NULL) {
        cola->frente = nodo;
    } else {
        cola->final->siguiente = nodo;
    }
    cola->final = nodo;
}

// Transfiere la propiedad del nodo al llamador; NULL si la cola está vacía.
Nodo *desencolar_nodo(Cola *cola) {
    Nodo *nodo = cola->frente;
    if (nodo != NULL) {
        cola->frente = nodo->siguiente;
        if (cola->frente == NULL) {
            cola->final = NULL;
        }
    }
    return nodo;
}

int main(void) {
    const int duraciones[] = {6, 3, 9};
    const size_t cantidad = sizeof duraciones / sizeof duraciones[0];
    Cola listos = {NULL, NULL};
    Nodo *proceso;

    for (size_t i = 0; i < cantidad; i++) {
        proceso = malloc(sizeof *proceso);
        if (proceso == NULL) {
            fprintf(stderr, "Sin memoria\n");
            while ((proceso = desencolar_nodo(&listos)) != NULL) {
                free(proceso);
            }
            return 1;
        }
        proceso->id = (int)i + 1;
        proceso->restante = duraciones[i];
        encolar_nodo(&listos, proceso);
    }

    int reloj = 0;
    while ((proceso = desencolar_nodo(&listos)) != NULL) {
        int uso = proceso->restante < QUANTUM ? proceso->restante : QUANTUM;
        reloj += uso;
        proceso->restante -= uso;
        if (proceso->restante > 0) {
            printf("t=%2d  P%d usa %d, le faltan %d\n", reloj, proceso->id, uso, proceso->restante);
            encolar_nodo(&listos, proceso);
        } else {
            printf("t=%2d  P%d usa %d y termina\n", reloj, proceso->id, uso);
            free(proceso);
        }
    }
    return 0;
}
