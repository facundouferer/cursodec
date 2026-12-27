// Reproductor: cola circular, sorteo sobre una lista circular y merge sort.
#include <stdio.h>
#include <stdlib.h>

#define CAPACIDAD 4
#define CANCIONES 7
#define PASO 3

typedef struct {
    int datos[CAPACIDAD];
    size_t frente;
    size_t cantidad;
} Cola;

typedef struct Nodo {
    int id;
    struct Nodo *siguiente;
} Nodo;

static bool encolar(Cola *c, int id);
static bool desencolar(Cola *c, int *id);
static Nodo *sortear(Nodo *ultimo, int k);
static void ordenar(int v[], size_t n, int tmp[]);

static bool encolar(Cola *c, int id) {
    // TODO 1a
    (void)c;
    (void)id;
    return false;
}

static bool desencolar(Cola *c, int *id) {
    // TODO 1b
    (void)c;
    (void)id;
    return false;
}

static Nodo *sortear(Nodo *ultimo, int k) {
    // TODO 2
    (void)k;
    return ultimo;
}

static void mezclar(const int v[], size_t medio, size_t n, int tmp[]) {
    // TODO 3
    (void)medio;
    for (size_t k = 0; k < n; k++) {
        tmp[k] = v[k];
    }
}

static void ordenar(int v[], size_t n, int tmp[]) {
    if (n < 2) {
        return;
    }
    const size_t medio = n / 2;
    ordenar(v, medio, tmp);
    ordenar(v + medio, n - medio, tmp);
    mezclar(v, medio, n, tmp);
    for (size_t k = 0; k < n; k++) {
        v[k] = tmp[k];
    }
}

int main(void) {
    Cola cola = {.frente = 0, .cantidad = 0};
    int id = 0;
    for (int i = 1; i <= 5; i++) {
        if (!encolar(&cola, i)) {
            printf("Cola llena: se rechaza %d\n", i);
        }
    }
    for (int i = 0; i < 2 && desencolar(&cola, &id); i++) {
        printf("Suena %d\n", id);
    }
    if (!encolar(&cola, 6)) {
        puts("No entró 6");
    }
    printf("Resto:");
    while (desencolar(&cola, &id)) {
        printf(" %d", id);
    }
    printf("\n");

    Nodo *ultimo = NULL;
    for (int i = 1; i <= CANCIONES; i++) {
        Nodo *nuevo = malloc(sizeof *nuevo);
        if (nuevo == NULL) {
            break;
        }
        *nuevo = (Nodo){i, nuevo};
        if (ultimo != NULL) {
            nuevo->siguiente = ultimo->siguiente;
            ultimo->siguiente = nuevo;
        }
        ultimo = nuevo;
    }
    printf("Eliminadas:");
    Nodo *ganadora = sortear(ultimo, PASO);
    printf("\nQueda: %d\n", ganadora == NULL ? 0 : ganadora->id);
    // Corta el anillo y libera los nodos que queden.
    if (ganadora != NULL) {
        Nodo *p = ganadora->siguiente;
        ganadora->siguiente = NULL;
        while (p != NULL) {
            Nodo *siguiente = p->siguiente;
            free(p);
            p = siguiente;
        }
    }

    int duraciones[] = {215, 180, 340, 95, 200, 180, 260};
    int tmp[CANCIONES];
    ordenar(duraciones, CANCIONES, tmp);
    printf("Duraciones:");
    for (size_t i = 0; i < CANCIONES; i++) {
        printf(" %d", duraciones[i]);
    }
    printf("\n");
    return EXIT_SUCCESS;
}
