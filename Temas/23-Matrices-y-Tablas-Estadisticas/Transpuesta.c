// Transpone una matriz: el elemento [f][c] pasa a [c][f].
#include <stdio.h>

#define FILAS 2
#define COLUMNAS 3

int main(void) {
    int m[FILAS][COLUMNAS] = {
        {1, 2, 3},
        {4, 5, 6},
    };
    int t[COLUMNAS][FILAS] = {0};

    for (size_t f = 0; f < FILAS; f++) {
        for (size_t c = 0; c < COLUMNAS; c++) {
            t[c][f] = m[f][c];
        }
    }

    for (size_t f = 0; f < COLUMNAS; f++) {
        for (size_t c = 0; c < FILAS; c++) {
            printf("%3d", t[f][c]);
        }
        printf("\n");
    }
    return 0;
}
