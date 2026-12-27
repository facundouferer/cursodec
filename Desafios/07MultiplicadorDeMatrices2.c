/* Lee dos matrices de 3x3 y muestra su producto: cada elemento es la suma
   de los productos de una fila de A por una columna de B. */
#include <stdio.h>

#define N 3

int main(void) {
    int a[N][N];
    int b[N][N];
    int c[N][N] = {0};

    printf("Ingrese los elementos de la matriz A (%dx%d):\n", N, N);
    for (int f = 0; f < N; f++) {
        for (int col = 0; col < N; col++) {
            printf("Elemento [%d][%d]: ", f, col);
            if (scanf("%d", &a[f][col]) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
        }
    }

    printf("\nIngrese los elementos de la matriz B (%dx%d):\n", N, N);
    for (int f = 0; f < N; f++) {
        for (int col = 0; col < N; col++) {
            printf("Elemento [%d][%d]: ", f, col);
            if (scanf("%d", &b[f][col]) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
        }
    }

    for (int f = 0; f < N; f++) {
        for (int col = 0; col < N; col++) {
            for (int k = 0; k < N; k++) {
                c[f][col] += a[f][k] * b[k][col];
            }
        }
    }

    printf("\nResultado de la multiplicación de matrices A y B:\n");
    for (int f = 0; f < N; f++) {
        for (int col = 0; col < N; col++) {
            printf("%d\t", c[f][col]);
        }
        printf("\n");
    }

    return 0;
}
