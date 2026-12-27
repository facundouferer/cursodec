/*Mayor de tres números
El programa debe solicitar tres números y mostrar cuál es el mayor.
Si hay dos números iguales al mayor, indicarlo.
*/

#include <stdio.h>

int main(void) {
    int num1, num2, num3;

    printf("Ingrese el primer número: ");
    if (scanf("%d", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese el segundo número: ");
    if (scanf("%d", &num2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese el tercer número: ");
    if (scanf("%d", &num3) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int mayor;
    if (num1 >= num2 && num1 >= num3) {
        mayor = num1;
    } else if (num2 >= num3) {
        mayor = num2;
    } else {
        mayor = num3;
    }

    printf("El mayor número es: %d\n", mayor);

    if ((mayor == num1 && mayor == num2) || (mayor == num1 && mayor == num3) ||
        (mayor == num2 && mayor == num3)) {
        printf("Hay al menos dos números iguales al mayor.\n");
    }

    return 0;
}
