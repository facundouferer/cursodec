// Calcula la cantidad de elementos con sizeof y muestra el cuadrado de cada uno.
#include <stdio.h>

int main(void) {
    int numeros[] = {3, 2, 1, 5, 2, 9, 2};

    size_t tamanioTotal = sizeof numeros;
    printf("Tamaño total del arreglo: %zu bytes\n", tamanioTotal);
    size_t tamanioElemento = sizeof numeros[0];
    printf("Tamaño de cada elemento: %zu bytes\n", tamanioElemento);

    size_t cantidad = tamanioTotal / tamanioElemento;
    for (size_t i = 0; i < cantidad; i++) {
        int resultado = numeros[i] * numeros[i];
        printf("%d ", resultado);
    }
    printf("\n");
    return 0;
}
