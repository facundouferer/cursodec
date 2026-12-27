// Calcula el área de un triángulo (base por altura sobre 2) con una función.
#include <stdio.h>

double area_triangulo(double base, double altura);

int main(void) {
    double base = 0.0;
    double altura = 0.0;

    printf("Ingrese la base y la altura del triángulo: ");
    if (scanf("%lf %lf", &base, &altura) != 2 || base <= 0.0 || altura <= 0.0) {
        printf("Entrada inválida: base y altura deben ser números positivos.\n");
        return 1;
    }

    printf("El área es: %.2f\n", area_triangulo(base, altura));
    return 0;
}

double area_triangulo(double base, double altura) {
    return base * altura / 2.0;
}
