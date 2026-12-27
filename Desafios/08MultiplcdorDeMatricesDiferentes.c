/* Producto de una matriz de 3x4 por otra de 4x3: las columnas de A deben ser
   tantas como las filas de B, y el resultado es de 3x3. */
#include <stdio.h>

#define EXTERNA 3
#define COMUN 4

int main(void) {
    const int a[EXTERNA][COMUN] = {
        {1, 2, 3, 9},
        {4, 5, 6, 3},
        {7, 8, 9, 7},
    };
    const int b[COMUN][EXTERNA] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1},
        {3, 2, 1},
    };
    int c[EXTERNA][EXTERNA] = {0};

    for (int f = 0; f < EXTERNA; f++) {
        for (int col = 0; col < EXTERNA; col++) {
            for (int k = 0; k < COMUN; k++) {
                c[f][col] += a[f][k] * b[k][col];
            }
        }
    }

    for (int f = 0; f < EXTERNA; f++) {
        for (int col = 0; col < EXTERNA; col++) {
            printf("%4d", c[f][col]);
        }
        printf("\n");
    }

    return 0;
}
