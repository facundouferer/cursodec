/* Ordenamiento por inserción: coloca cada elemento en su lugar
   dentro de la parte izquierda, que ya está ordenada. */
#include <stdio.h>

void ordenar_insercion(int v[], int n) {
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
    int arr[] = {8, 3, 5, 2, 4};
    int n = (int)(sizeof arr / sizeof arr[0]);

    ordenar_insercion(arr, n);

    printf("Arreglo ordenado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
