/* Producto de dos matrices de 3x3 ya cargadas: cada elemento del resultado
   es la suma de los productos de una fila de A por una columna de B. */
#include <stdio.h>

#define N 3

int main(void) {
    const int a[N][N] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
    };
    const int b[N][N] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1},
    };
    int c[N][N] = {0};

    for (int f = 0; f < N; f++) {
        for (int col = 0; col < N; col++) {
            for (int k = 0; k < N; k++) {
                c[f][col] += a[f][k] * b[k][col];
            }
        }
    }

    for (int f = 0; f < N; f++) {
        for (int col = 0; col < N; col++) {
            printf("%4d", c[f][col]);
        }
        printf("\n");
    }

    return 0;
}
