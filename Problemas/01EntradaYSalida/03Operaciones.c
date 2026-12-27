/*
Operaciones
Escribe un programa que pida al usuario dos números enteros, los sume, los reste, los reste y los multiplique y muestre el resultado.
*/

#include <stdio.h>

int main(void) {
    int num1, num2;

    printf("Ingrese el primer número entero: ");
    if (scanf("%d", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese el segundo número entero: ");
    if (scanf("%d", &num2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int suma = num1 + num2;
    int resta = num1 - num2;
    int multiplicacion = num1 * num2;

    printf("La suma de los números es: %d\n", suma);
    printf("La resta de los números es: %d\n", resta);
    printf("La multiplicación de los números es: %d\n", multiplicacion);

    return 0;
}
