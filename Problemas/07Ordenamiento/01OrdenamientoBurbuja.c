/**
 * Crear un programa que agarre un array con 5 números y use el algoritmo de burbuja para ordenarlos de menor a mayor. Mostrarlos antes y después de ordenar.
 */
#include <stdio.h>

#define CANTIDAD 5

void intercambiar(int v[], int i, int j) {
    int aux = v[i];
    v[i] = v[j];
    v[j] = aux;
}

/* Si una pasada no intercambia nada, el arreglo ya está ordenado. */
void ordenarBurbuja(int v[], int n) {
    for (int pasada = 0; pasada < n - 1; pasada++) {
        bool huboIntercambio = false;
        for (int j = 0; j < n - 1 - pasada; j++) {
            if (v[j] > v[j + 1]) {
                intercambiar(v, j, j + 1);
                huboIntercambio = true;
            }
        }
        if (!huboIntercambio) {
            break;
        }
    }
}

void mostrar(const int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(void) {
    int numeros[CANTIDAD] = {64, 34, 25, 12, 22};

    printf("Array antes: ");
    mostrar(numeros, CANTIDAD);

    ordenarBurbuja(numeros, CANTIDAD);

    printf("Array después: ");
    mostrar(numeros, CANTIDAD);

    return 0;
}
