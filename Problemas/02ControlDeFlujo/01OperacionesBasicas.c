/*
Operaciones básicas
Solicita dos números y muestra el resultado de:
Suma
Resta
Multiplicación
División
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

    printf("Suma: %.2f\n", num1 + num2);
    printf("Resta: %.2f\n", num1 - num2);
    printf("Multiplicación: %.2f\n", num1 * num2);

    if (num2 != 0.0) {
        printf("División: %.2f\n", num1 / num2);
    } else {
        printf("División: No se puede dividir por cero.\n");
    }

    return 0;
}
