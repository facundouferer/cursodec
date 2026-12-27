/* Ordena 10 números aleatorios por inserción: cada elemento se ubica
   en su lugar dentro de la parte izquierda, que ya está ordenada. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define CANTIDAD 10

void mostrar(const int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

void ordenarInsercion(int v[], int n) {
    for (int i = 1; i < n; i++) {
        int actual = v[i];
        int j = i - 1;
        while (j >= 0 && v[j] > actual) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = actual;
    }
}

int main(void) {
    int numeros[CANTIDAD];

    srand((unsigned) time(NULL));

    /* Números entre 1 y 100. */
    for (int i = 0; i < CANTIDAD; i++) {
        numeros[i] = rand() % 100 + 1;
    }

    printf("Antes de ordenar:\n");
    mostrar(numeros, CANTIDAD);

    ordenarInsercion(numeros, CANTIDAD);

    printf("Después de ordenar:\n");
    mostrar(numeros, CANTIDAD);

    return 0;
}
