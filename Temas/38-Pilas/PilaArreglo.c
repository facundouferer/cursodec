// Pila sobre un arreglo dinámico: el tope es la última posición ocupada.
// Si se llena, la capacidad se duplica, así apilar cuesta O(1) en promedio.
#include <stdio.h>
#include <stdlib.h>

enum { CAPACIDAD_INICIAL = 4, ELEMENTOS = 10 };

typedef struct {
    int *datos;
    size_t cantidad;
    size_t capacidad;
} Pila;

bool apilar(Pila *pila, int dato) {
    if (pila->cantidad == pila->capacidad) {
        size_t nueva = pila->capacidad == 0 ? CAPACIDAD_INICIAL : pila->capacidad * 2;
        int *datos = realloc(pila->datos, nueva * sizeof *datos);  // auxiliar: si falla no se pierde nada
        if (datos == NULL) {
            return false;
        }
        pila->datos = datos;
        pila->capacidad = nueva;
    }
    pila->datos[pila->cantidad++] = dato;
    return true;
}

bool desapilar(Pila *pila, int *dato) {
    if (pila->cantidad == 0) {
        return false;
    }
    *dato = pila->datos[--pila->cantidad];
    return true;
}

int main(void) {
    Pila pila = {NULL, 0, 0};

    for (int i = 1; i <= ELEMENTOS; i++) {
        if (!apilar(&pila, i)) {
            fprintf(stderr, "Sin memoria\n");
            free(pila.datos);
            return 1;
        }
    }
    printf("Cantidad: %zu, capacidad: %zu\n", pila.cantidad, pila.capacidad);

    int dato;
    while (desapilar(&pila, &dato)) {
        printf("%d ", dato);
    }
    printf("\n");

    free(pila.datos);
    return 0;
}
