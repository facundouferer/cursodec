// Calcula la cantidad de elementos de un arreglo: tamaño total sobre tamaño de uno.
#include <stdio.h>

int main(void) {
    int numeros[] = {10, 20, 30, 40, 50};

    printf("%zu\n", sizeof numeros);
    printf("%zu\n", sizeof numeros[0]);

    size_t cantidad = sizeof numeros / sizeof numeros[0];
    printf("%zu\n", cantidad);
    return 0;
}
