// Recorre una matriz cuadrada respetando el orden por filas que tiene en memoria.
#include <stdio.h>

#define N 3

int main(void) {
    int numeros[N][N] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1},
    };

    for (size_t i = 0; i < N; i++) {
        for (size_t j = 0; j < N; j++) {
            printf("%d ", numeros[i][j]);
        }
        printf("\n");
    }
    return 0;
}
