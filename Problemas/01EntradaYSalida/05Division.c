/*
División
Pide al usuario dos números decimales y muestra el resultado de la división.
*/

#include <stdio.h>

int main(void) {
    double num1, num2;

    printf("Ingrese el primer número: ");
    if (scanf("%lf", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese el segundo número: ");
    if (scanf("%lf", &num2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    /* Se corta antes de dividir, igual que ante una lectura inválida. */
    if (num2 == 0.0) {
        printf("Error: No se puede dividir por cero.\n");
        return 1;
    }

    printf("El resultado de la división es: %.2f\n", num1 / num2);

    return 0;
}
