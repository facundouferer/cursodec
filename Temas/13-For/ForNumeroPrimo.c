// Indica si un número es primo.
// Idea: es primo si es mayor que 1 y ningún d con d * d <= numero lo divide.
#include <stdio.h>

int main(void) {
    int numero;

    printf("Ingrese el número: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    bool esPrimo = numero > 1;

    // d <= numero / d equivale a d * d <= numero sin desbordar.
    for (int d = 2; esPrimo && d <= numero / d; d++) {
        if (numero % d == 0) {
            esPrimo = false;
        }
    }

    if (esPrimo) {
        printf("El número %d es primo\n", numero);
    } else {
        printf("El número %d no es primo\n", numero);
    }

    return 0;
}
