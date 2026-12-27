// Suma dos matrices: cada elemento del resultado es la suma de los de igual posición.
#include <stdio.h>

#define N 3

int main(void) {
    int matriz1[N][N] = {0};
    int matriz2[N][N] = {0};

    printf("Ingrese los valores de la matriz 1:\n");
    for (size_t x = 0; x < N; x++) {
        for (size_t y = 0; y < N; y++) {
            printf("[%zu][%zu]: ", x, y);
            if (scanf("%d", &matriz1[x][y]) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
        }
        printf("\n");
    }

    printf("Ingrese los valores de la matriz 2:\n");
    for (size_t x = 0; x < N; x++) {
        for (size_t y = 0; y < N; y++) {
            printf("[%zu][%zu]: ", x, y);
            if (scanf("%d", &matriz2[x][y]) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
        }
        printf("\n");
    }

    for (size_t x = 0; x < N; x++) {
        for (size_t y = 0; y < N; y++) {
            printf("\t %d ", matriz1[x][y] + matriz2[x][y]);
        }
        printf("\n");
    }
    return 0;
}
