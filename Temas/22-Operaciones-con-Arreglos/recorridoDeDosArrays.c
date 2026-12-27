// Recorre dos arreglos a la vez: multiplica posición a posición y
// guarda los productos y, al final, su sumatoria.
#include <stdio.h>

#define CANTIDAD 3

int main(void) {
    int numeros1[CANTIDAD] = {3, 2, 5};
    int numeros2[CANTIDAD] = {1, 4, 6};
    int arrayFinal[CANTIDAD + 1] = {0};
    int sumatoria = 0;

    for (size_t i = 0; i < CANTIDAD; i++) {
        int resultado = numeros1[i] * numeros2[i];
        printf("%d x %d = %d\n", numeros1[i], numeros2[i], resultado);
        arrayFinal[i] = resultado;
        sumatoria += resultado;
    }
    arrayFinal[CANTIDAD] = sumatoria;

    for (size_t i = 0; i < CANTIDAD + 1; i++) {
        printf("%d ", arrayFinal[i]);
    }
    printf("\n");
    return 0;
}
