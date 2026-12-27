// Calculadora de enteros con las cuatro operaciones básicas.
#include <stdio.h>

int main(void) {
    int opcion = 0;

    printf("Ingrese la operación que desea realizar:\n");
    printf("1. Suma\n");
    printf("2. Resta\n");
    printf("3. Multiplicación\n");
    printf("4. División\n");
    printf("Opción: ");
    if (scanf("%d", &opcion) != 1 || opcion < 1 || opcion > 4) {
        printf("Valor no válido, opción inexistente.\n");
        return 1;
    }

    int num1 = 0;
    int num2 = 0;
    printf("Por favor, ingrese el primer número:\n");
    if (scanf("%d", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Por favor, ingrese el segundo número:\n");
    if (scanf("%d", &num2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    if (opcion == 4 && num2 == 0) {
        printf("No se puede dividir por cero.\n");
        return 1;
    }

    // long long: la suma o el producto de dos int puede no entrar en un int.
    long long resultado = 0;
    switch (opcion) {
    case 1:
        resultado = (long long)num1 + num2;
        break;
    case 2:
        resultado = (long long)num1 - num2;
        break;
    case 3:
        resultado = (long long)num1 * num2;
        break;
    case 4:
        resultado = (long long)num1 / num2;
        break;
    }
    printf("Su resultado es %lld\n", resultado);
    return 0;
}
