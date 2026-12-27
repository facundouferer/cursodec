// Máximo de cada fila y de toda la matriz, y suma de las dos diagonales.
// Las diagonales se recorren con un solo ciclo: m[i][i] y m[i][N - 1 - i].
#include <stdio.h>

#define N 4

// Devuelve la columna del mayor valor de la fila.
size_t columnaDelMaximo(const int m[][N], size_t fila) {
    size_t mejor = 0;
    for (size_t c = 1; c < N; c++) {
        if (m[fila][c] > m[fila][mejor]) {
            mejor = c;
        }
    }
    return mejor;
}

int main(void) {
    const int m[N][N] = {
        {4, 18, 2, 7},
        {9, 1, 25, 3},
        {6, 11, 8, 14},
        {20, 5, 13, 10},
    };
    size_t filaMayor = 0;
    size_t columnaMayor = 0;
    int principal = 0;
    int secundaria = 0;

    for (size_t f = 0; f < N; f++) {
        size_t c = columnaDelMaximo(m, f);
        printf("Fila %zu: máximo %d en la columna %zu\n", f, m[f][c], c);
        if (m[f][c] > m[filaMayor][columnaMayor]) {
            filaMayor = f;
            columnaMayor = c;
        }
        principal += m[f][f];
        secundaria += m[f][N - 1 - f];
    }

    printf("Máximo general: %d en [%zu][%zu]\n", m[filaMayor][columnaMayor], filaMayor, columnaMayor);
    printf("Diagonal principal: %d\nDiagonal secundaria: %d\n", principal, secundaria);
    return 0;
}
