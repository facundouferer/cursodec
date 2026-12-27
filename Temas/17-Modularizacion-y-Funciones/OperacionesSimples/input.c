// Módulo de entrada: reúne la lectura y su validación en un solo lugar.
#include <stdio.h>
#include <stdlib.h>
#include "input.h"

int pedirNumero(int orden) {
    int numero = 0;

    printf("Ingrese el número %d: ", orden);
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        exit(EXIT_FAILURE);
    }
    return numero;
}
