/* Ordenamiento por burbuja: compara vecinos y lleva el mayor al final.
   Corta antes si una pasada no hace intercambios. */
#include <stdio.h>

void intercambiar(int v[], int i, int j) {
    int aux = v[i];
    v[i] = v[j];
    v[j] = aux;
}

void ordenar_burbuja(int v[], int n) {
    for (int pasada = 0; pasada < n - 1; pasada++) {
        bool hubo_intercambio = false;
        for (int j = 0; j < n - 1 - pasada; j++) {
            if (v[j] > v[j + 1]) {
                intercambiar(v, j, j + 1);
                hubo_intercambio = true;
            }
        }
        if (!hubo_intercambio) {
            break;
        }
    }
}

int main(void) {
    int arr[] = {5, 2, 9, 1, 6};
    int n = (int)(sizeof arr / sizeof arr[0]);

    ordenar_burbuja(arr, n);

    printf("Arreglo ordenado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
