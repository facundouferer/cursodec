/* Muestra en qué posición está un número, con búsqueda lineal:
   revisa los elementos en orden hasta encontrarlo o llegar al final. */
#include <stdio.h>

int buscarLineal(const int v[], int n, int clave) {
    for (int i = 0; i < n; i++) {
        if (v[i] == clave) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    const int numeros[] = {1, 3, 5, 7, 9, 12, 15, 18, 21, 24,
                           27, 30, 33, 36, 39, 42, 45, 48, 51, 54};
    int n = (int) (sizeof numeros / sizeof numeros[0]);
    int clave;

    printf("Ingrese el número a buscar: ");
    if (scanf("%d", &clave) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int posicion = buscarLineal(numeros, n, clave);
    if (posicion != -1) {
        printf("El número %d se encuentra en la posición %d.\n", clave, posicion);
    } else {
        printf("El número %d no se encuentra en el arreglo.\n", clave);
    }

    return 0;
}
