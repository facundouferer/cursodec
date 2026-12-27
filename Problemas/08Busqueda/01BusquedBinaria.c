/* Busca un número en un arreglo ordenado con búsqueda binaria:
   cada comparación descarta la mitad de los elementos que quedaban. */
#include <stdio.h>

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
    const int numeros[] = {2, 4, 6, 8, 10, 12};
    int n = (int) (sizeof numeros / sizeof numeros[0]);
    int clave;

    printf("Ingrese el número a buscar: ");
    if (scanf("%d", &clave) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (buscarBinaria(numeros, n, clave) != -1) {
        printf("El número %d está presente en el arreglo.\n", clave);
    } else {
        printf("El número %d NO está presente en el arreglo.\n", clave);
    }

    return 0;
}
