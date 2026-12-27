/* Lee 10 números en orden ascendente y busca uno con búsqueda binaria.
   Verifica el orden, porque sin él la búsqueda binaria responde mal. */
#include <stdio.h>

#define CANTIDAD 10

int buscarBinaria(const int v[], int n, int clave) {
    int inicio = 0;
    int fin = n - 1;
    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        if (v[medio] == clave) {
            return medio;
        }
        if (v[medio] < clave) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return -1;
}

int main(void) {
    int numeros[CANTIDAD];
    int clave;

    printf("Ingrese %d números ordenados en forma ascendente:\n", CANTIDAD);
    for (int i = 0; i < CANTIDAD; i++) {
        if (scanf("%d", &numeros[i]) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (i > 0 && numeros[i] < numeros[i - 1]) {
            printf("Los números no están en orden ascendente.\n");
            return 1;
        }
    }

    printf("Ingrese el número a buscar: ");
    if (scanf("%d", &clave) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int posicion = buscarBinaria(numeros, CANTIDAD, clave);
    if (posicion != -1) {
        printf("El número %d fue encontrado en la posición %d.\n", clave, posicion);
    } else {
        printf("El número %d no fue encontrado.\n", clave);
    }

    return 0;
}
