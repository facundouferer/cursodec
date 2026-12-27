// Recorre un arreglo mostrando cada índice y su elemento (los índices empiezan en 0).
#include <stdio.h>

#define CANTIDAD 5

int main(void) {
    int numeros[CANTIDAD] = {10, 20, 30, 40, 50};

    for (size_t i = 0; i < CANTIDAD; i++) {
        printf("Elemento %zu: %d\n", i, numeros[i]);
    }
    return 0;
}
