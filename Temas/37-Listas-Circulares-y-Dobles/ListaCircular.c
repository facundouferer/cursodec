// Ronda con eliminación (problema de Josefo) sobre una lista circular.
// Se guarda el último nodo: desde él se llega al primero con un solo paso.
#include <stdio.h>
#include <stdlib.h>

enum { PARTICIPANTES = 7, SALTO = 3 };

typedef struct Nodo {
    int turno;
    struct Nodo *siguiente;
} Nodo;

bool insertar_final(Nodo **ultimo, int turno) {
    Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->turno = turno;
    if (*ultimo == NULL) {
        nuevo->siguiente = nuevo;  // un solo nodo se apunta a sí mismo
    } else {
        nuevo->siguiente = (*ultimo)->siguiente;
        (*ultimo)->siguiente = nuevo;
    }
    *ultimo = nuevo;
    return true;
}

// La lista no puede estar vacía.
int quitar_primero(Nodo **ultimo) {
    Nodo *primero = (*ultimo)->siguiente;
    int turno = primero->turno;
    if (primero == *ultimo) {
        *ultimo = NULL;
    } else {
        (*ultimo)->siguiente = primero->siguiente;
    }
    free(primero);
    return turno;
}

// El anillo no tiene NULL: se termina al volver al punto de partida.
void mostrar(const Nodo *ultimo) {
    if (ultimo == NULL) {
        printf("(vacía)\n");
        return;
    }
    const Nodo *actual = ultimo->siguiente;
    do {
        printf("%d ", actual->turno);
        actual = actual->siguiente;
    } while (actual != ultimo->siguiente);
    printf("\n");
}

int main(void) {
    Nodo *ultimo = NULL;

    for (int i = 1; i <= PARTICIPANTES; i++) {
        if (!insertar_final(&ultimo, i)) {
            fprintf(stderr, "Sin memoria\n");
            while (ultimo != NULL) {
                quitar_primero(&ultimo);
            }
            return 1;
        }
    }
    printf("Ronda: ");
    mostrar(ultimo);

    while (ultimo->siguiente != ultimo) {
        for (int paso = 1; paso < SALTO; paso++) {
            ultimo = ultimo->siguiente;  // gira la ronda sin mover datos
        }
        printf("Sale %d\n", quitar_primero(&ultimo));
    }
    printf("Queda %d\n", quitar_primero(&ultimo));
    return 0;
}
