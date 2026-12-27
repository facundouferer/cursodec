// Sistema de turnos: las personas se atienden en el orden en que llegan (FIFO).
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NOMBRE 50

typedef struct Nodo {
    char nombre[MAX_NOMBRE];
    struct Nodo *siguiente;
} Nodo;

// La cola es dueña de sus nodos. frente y final son ambos NULL o ambos no NULL.
typedef struct {
    Nodo *frente;
    Nodo *final;
} Cola;

// Requiere strlen(nombre) < MAX_NOMBRE. Devuelve false si no hay memoria.
bool cola_encolar(Cola *cola, const char nombre[]) {
    Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return false;
    }
    strcpy(nodo->nombre, nombre);
    nodo->siguiente = NULL;
    if (cola->final == NULL) {
        cola->frente = nodo;
    } else {
        cola->final->siguiente = nodo;
    }
    cola->final = nodo;
    return true;
}

// Copia en nombre (de tamaño MAX_NOMBRE) a quien sigue. false si no hay nadie.
bool cola_desencolar(Cola *cola, char nombre[]) {
    if (cola->frente == NULL) {
        return false;
    }
    Nodo *viejo = cola->frente;
    strcpy(nombre, viejo->nombre);
    cola->frente = viejo->siguiente;
    if (cola->frente == NULL) {
        cola->final = NULL;
    }
    free(viejo);
    return true;
}

void cola_mostrar(const Cola *cola) {
    if (cola->frente == NULL) {
        printf("La cola está vacía.\n");
        return;
    }
    printf("Cola actual:\n");
    for (const Nodo *actual = cola->frente; actual != NULL; actual = actual->siguiente) {
        printf("- %s\n", actual->nombre);
    }
}

void cola_destruir(Cola *cola) {
    char descarte[MAX_NOMBRE];
    while (cola_desencolar(cola, descarte)) {
    }
}

int main(void) {
    Cola cola = {NULL, NULL};
    char opcion = ' ';
    char nombre[MAX_NOMBRE];

    do {
        printf("\n--- Sistema de Turnos ---\n");
        printf("a) Encolar persona\n");
        printf("b) Atender persona (desencolar)\n");
        printf("c) Mostrar cola actual\n");
        printf("d) Salir\n");
        printf("Elija una opción: ");
        if (scanf(" %c", &opcion) != 1) {
            break;
        }

        switch (opcion) {
        case 'a':
            printf("Ingrese el nombre de la persona a encolar: ");
            // 49 = MAX_NOMBRE - 1
            if (scanf(" %49[^\n]", nombre) != 1 || !cola_encolar(&cola, nombre)) {
                printf("No se pudo encolar.\n");
                cola_destruir(&cola);
                return 1;
            }
            cola_mostrar(&cola);
            break;
        case 'b':
            if (cola_desencolar(&cola, nombre)) {
                printf("Atendiendo a: %s\n", nombre);
            } else {
                printf("No hay personas en la cola para atender.\n");
            }
            cola_mostrar(&cola);
            break;
        case 'c':
            cola_mostrar(&cola);
            break;
        case 'd':
            printf("Saliendo del programa.\n");
            break;
        default:
            printf("Opción inválida. Intente de nuevo.\n");
        }
    } while (opcion != 'd');

    cola_destruir(&cola);
    return 0;
}
