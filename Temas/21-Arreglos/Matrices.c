// Arreglo bidimensional: se recorre fila por fila, con un ciclo anidado.
#include <stdio.h>

#define FILAS 2
#define COLUMNAS 3

int main(void) {
    int matriz[FILAS][COLUMNAS] = {
        {1, 2, 3},
        {4, 5, 6},
    };

    for (size_t fila = 0; fila < FILAS; fila++) {
        for (size_t col = 0; col < COLUMNAS; col++) {
            printf("%d ", matriz[fila][col]);
        }
        printf("\n");
    }
    return 0;
}
