/* Búsqueda lineal: revisa los elementos uno por uno. No exige orden. O(n).
   Devuelve el índice de la primera aparición o -1. */
#include <stdio.h>

int buscar_lineal(const int v[], int n, int clave) {
    for (int i = 0; i < n; i++) {
        if (v[i] == clave) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int numeros[] = {31, 8, 45, 2, 17, 8};
    int n = (int)(sizeof numeros / sizeof numeros[0]);
    int clave;

    printf("Número a buscar: ");
    if (scanf("%d", &clave) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int posicion = buscar_lineal(numeros, n, clave);
    if (posicion != -1) {
        printf("%d está en la posición %d\n", clave, posicion);
    } else {
        printf("%d no está en el arreglo\n", clave);
    }
    return 0;
}
