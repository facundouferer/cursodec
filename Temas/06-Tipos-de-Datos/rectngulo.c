// Calcula el área de un rectángulo: lee base y altura y las multiplica.

#include <stdio.h>

int main(void) {
    double base = 0.0;
    double altura = 0.0;

    printf("Ingrese la base del rectángulo: ");
    if (scanf("%lf", &base) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese la altura del rectángulo: ");
    if (scanf("%lf", &altura) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    double area = base * altura;
    printf("El área del rectángulo es: %.2f\n", area);
    return 0;
}
