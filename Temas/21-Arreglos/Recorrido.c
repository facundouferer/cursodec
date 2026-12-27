// Recorre un arreglo y muestra el cuadrado de cada elemento.
#include <stdio.h>

#define CANTIDAD 3

int main(void) {
    int numeros[CANTIDAD] = {3, 2, 5};

    for (size_t i = 0; i < CANTIDAD; i++) {
        int resultado = numeros[i] * numeros[i];
        printf("%d ", resultado);
    }
    printf("\n");
    return 0;
}
