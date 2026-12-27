/* Muestra 50 números aleatorios entre 0 y 99: un for repite la generación una cantidad conocida de veces. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define CANTIDAD 50

int main(void) {
    srand((unsigned) time(NULL));

    printf("Primeros %d números aleatorios:\n", CANTIDAD);
    for (int i = 0; i < CANTIDAD; i++) {
        printf("%d ", rand() % 100);
    }
    printf("\n");

    return 0;
}
