/*
Promedio
Solicita tres notas al usuario y muestra el promedio solo si todas son válidas.
*/

#include <stdio.h>

int main(void) {
    double nota1, nota2, nota3;

    printf("Ingrese la primera nota: ");
    if (scanf("%lf", &nota1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese la segunda nota: ");
    if (scanf("%lf", &nota2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese la tercera nota: ");
    if (scanf("%lf", &nota3) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (nota1 >= 0 && nota2 >= 0 && nota3 >= 0) {
        double promedio = (nota1 + nota2 + nota3) / 3.0;
        printf("El promedio es: %.2f\n", promedio);
    } else {
        printf("Las notas deben ser mayores o iguales a 0.\n");
    }

    return 0;
}
