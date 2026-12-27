/*
Conversor de grados
Solicita al usuario una temperatura en grados Celsius y muéstrala en Fahrenheit.
*/

#include <stdio.h>

int main(void) {
    double celsius;

    printf("Ingrese la temperatura en grados Celsius: ");
    if (scanf("%lf", &celsius) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    /* 9.0 / 5.0 evita la división entera, que daría 1. */
    double fahrenheit = celsius * (9.0 / 5.0) + 32.0;

    printf("La temperatura en Fahrenheit es: %.2f\n", fahrenheit);

    return 0;
}
