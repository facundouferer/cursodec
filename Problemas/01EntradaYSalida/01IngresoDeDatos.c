/*Escribe un programa que solicite al usuario su nombre, edad y altura, y luego los muestre en pantalla.
Ingrese su nombre: Juan
Ingrese su edad: 25
Ingrese su altura en metros: 1.75

Hola, Juan. Tienes 25 años y mides 1.75 metros.

*/

#include <stdio.h>

#define CAPACIDAD_NOMBRE 50

int main(void) {
    /* %49s lee una sola palabra y deja lugar para el terminador (lección 24). */
    char nombre[CAPACIDAD_NOMBRE];
    int edad;
    double altura;

    printf("Ingrese su nombre: ");
    if (scanf("%49s", nombre) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese su edad: ");
    if (scanf("%d", &edad) != 1) {
        printf("Edad inválida.\n");
        return 1;
    }

    printf("Ingrese su altura en metros: ");
    if (scanf("%lf", &altura) != 1) {
        printf("Altura inválida.\n");
        return 1;
    }

    printf("\nHola, %s. Tienes %d años y mides %.2f metros.\n", nombre, edad, altura);

    return 0;
}
