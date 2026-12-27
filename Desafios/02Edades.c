/**
Escribe un programa en C que permita registrar las edades de varias personas y luego muestre el promedio de edad, la edad más pequeña y la más alta.
El programa debe solicitar al usuario que ingrese edades una por una.
Si la edad ingresada es menor a 0, se debe mostrar un mensaje de error y pedir nuevamente una edad válida.
Si el usuario ingresa 0, el programa debe finalizar y mostrar:
 - El promedio de las edades ingresadas.
 - La edad más pequeña.
 - La edad más alta.
 */
#include <stdio.h>

int main(void) {
    int edad = 0;
    int suma = 0;
    int contador = 0;
    int minima = 0;
    int maxima = 0;

    printf("Ingrese las edades una por una (ingrese 0 para finalizar):\n");

    do {
        printf("Edad: ");
        if (scanf("%d", &edad) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }

        if (edad < 0) {
            printf("Error: La edad no puede ser negativa. Intente nuevamente.\n");
        } else if (edad > 0) {
            suma += edad;
            /* La primera edad fija el mínimo y el máximo iniciales. */
            if (contador == 0 || edad < minima) {
                minima = edad;
            }
            if (contador == 0 || edad > maxima) {
                maxima = edad;
            }
            contador++;
        }
    } while (edad != 0);

    if (contador > 0) {
        printf("\nResultados:\n");
        printf("Promedio de edades: %.2f\n", (double) suma / contador);
        printf("Edad más pequeña: %d\n", minima);
        printf("Edad más alta: %d\n", maxima);
    } else {
        printf("No se ingresaron edades.\n");
    }

    return 0;
}
