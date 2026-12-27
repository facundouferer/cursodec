// Muestra la tabla de multiplicar de un número, del 1 al 9.
#include <stdio.h>

int main(void) {
    int tabla = 0;

    printf("Ingrese la tabla a multiplicar: ");
    if (scanf("%d", &tabla) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    for (int i = 1; i <= 9; i++) {
        printf("%d x %d = %lld\n", tabla, i, (long long)tabla * i);
    }
    return 0;
}
