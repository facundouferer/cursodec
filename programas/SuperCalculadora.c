// Calculadora con menú: suma, resta, multiplicación, división, potencia y raíz cuadrada.
#include <math.h>
#include <stdio.h>

int main(void) {
    int opcion = 0;

    printf("Seleccione una operación:\n");
    printf("1. Suma\n");
    printf("2. Resta\n");
    printf("3. Multiplicación\n");
    printf("4. División\n");
    printf("5. Potencia\n");
    printf("6. Raíz cuadrada\n");
    printf("Opción: ");
    if (scanf("%d", &opcion) != 1 || opcion < 1 || opcion > 6) {
        printf("Opción no válida.\n");
        return 1;
    }

    double num1 = 0.0;
    double num2 = 0.0;
    printf("Ingrese el primer número: ");
    if (scanf("%lf", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    if (opcion != 6) {
        printf("Ingrese el segundo número: ");
        if (scanf("%lf", &num2) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }

    switch (opcion) {
    case 1:
        printf("%.2f + %.2f = %.2f\n", num1, num2, num1 + num2);
        break;
    case 2:
        printf("%.2f - %.2f = %.2f\n", num1, num2, num1 - num2);
        break;
    case 3:
        printf("%.2f * %.2f = %.2f\n", num1, num2, num1 * num2);
        break;
    case 4:
        if (num2 != 0.0) {
            printf("%.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
        } else {
            printf("Error: no se puede dividir por cero.\n");
        }
        break;
    case 5:
        printf("%.2f ^ %.2f = %.2f\n", num1, num2, pow(num1, num2));
        break;
    case 6:
        if (num1 >= 0.0) {
            printf("Raíz cuadrada de %.2f = %.2f\n", num1, sqrt(num1));
        } else {
            printf("Error: no se puede calcular la raíz cuadrada de un número negativo.\n");
        }
        break;
    }
    return 0;
}
