// Consulta un elemento por posición validando el índice: C no comprueba límites
// y acceder fuera del arreglo es comportamiento indefinido.
#include <stdio.h>

#define CANTIDAD 5

int main(void) {
    int notas[CANTIDAD] = {8, 6, 10, 7, 9};
    int posicion = 0;

    printf("¿Qué posición quiere ver (0 a %d)? ", CANTIDAD - 1);
    if (scanf("%d", &posicion) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    if (posicion < 0 || posicion >= CANTIDAD) {
        printf("La posición %d está fuera del arreglo.\n", posicion);
        return 1;
    }
    printf("notas[%d] = %d\n", posicion, notas[posicion]);
    return 0;
}
