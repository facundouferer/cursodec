/* Lee 10 números y los ordena de mayor a menor por selección: en cada paso
   busca el mayor de la parte desordenada y lo lleva a su posición. */
#include <stdio.h>

#define CANTIDAD 10

void intercambiar(int v[], int i, int j) {
    int aux = v[i];
    v[i] = v[j];
    v[j] = aux;
}

void ordenarSeleccionDescendente(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int mayor = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] > v[mayor]) {
                mayor = j;
            }
        }
        intercambiar(v, i, mayor);
    }
}

int main(void) {
    int numeros[CANTIDAD];

    printf("Ingrese %d números:\n", CANTIDAD);
    for (int i = 0; i < CANTIDAD; i++) {
        if (scanf("%d", &numeros[i]) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }

    ordenarSeleccionDescendente(numeros, CANTIDAD);

    printf("Números ordenados de mayor a menor:\n");
    for (int i = 0; i < CANTIDAD; i++) {
        printf("%d ", numeros[i]);
    }
    printf("\n");

    return 0;
}
