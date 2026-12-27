/* Ordenamiento por selección: busca el mínimo de la parte desordenada
   y lo intercambia con la primera posición de esa parte. */
#include <stdio.h>

void ordenar_seleccion(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minimo = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[minimo]) {
                minimo = j;
            }
        }
        int aux = v[i];
        v[i] = v[minimo];
        v[minimo] = aux;
    }
}

int main(void) {
    int arr[] = {7, 4, 2, 9, 1};
    int n = (int)(sizeof arr / sizeof arr[0]);

    ordenar_seleccion(arr, n);

    printf("Arreglo ordenado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
