/* Lee 10 números ordenados y 3 claves, y busca cada clave con búsqueda binaria.
   La función de búsqueda se escribe una vez y se usa en cada consulta. */
#include <stdio.h>

#define CANTIDAD 10
#define CONSULTAS 3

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
    int claves[CONSULTAS];

    printf("Ingrese %d números ordenados:\n", CANTIDAD);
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

    printf("Ingrese %d números a buscar:\n", CONSULTAS);
    for (int i = 0; i < CONSULTAS; i++) {
        if (scanf("%d", &claves[i]) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }

    for (int i = 0; i < CONSULTAS; i++) {
        if (buscarBinaria(numeros, CANTIDAD, claves[i]) != -1) {
            printf("El número %d se encuentra en el arreglo.\n", claves[i]);
        } else {
            printf("El número %d NO se encuentra en el arreglo.\n", claves[i]);
        }
    }

    return 0;
}
