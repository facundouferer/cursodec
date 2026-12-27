// Indica si un número es par: el resto de dividirlo por 2 es cero.
#include <stdio.h>

bool es_par(int n);

int main(void) {
    int numero = 0;

    printf("Ingrese un número: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (es_par(numero)) {
        printf("El número es par.\n");
    } else {
        printf("El número es impar.\n");
    }
    return 0;
}

bool es_par(int n) {
    return n % 2 == 0;
}
