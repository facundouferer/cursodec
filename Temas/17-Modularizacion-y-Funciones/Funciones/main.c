// Lee dos enteros y muestra paridad, máximo y promedio usando el módulo funciones.
#include <stdio.h>
#include "funciones.h"

int main(void) {
    int num1 = 0;
    int num2 = 0;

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

    printf("%d %s par.\n", num1, esPar(num1) ? "es" : "no es");
    printf("%d %s par.\n", num2, esPar(num2) ? "es" : "no es");
    printf("El número mayor es: %d\n", maximo(num1, num2));
    printf("El promedio es: %.2f\n", promedio(num1, num2));
    return 0;
}
