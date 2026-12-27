/**
 * Comparar dos cadenas
Pide al usuario que ingrese dos palabras.
El programa debe comparar si son iguales o no
y mostrar un mensaje correspondiente. strcmp()

 */
#include <stdio.h>
#include <string.h>

#define CAPACIDAD 100

int main(void) {
    char palabra1[CAPACIDAD];
    char palabra2[CAPACIDAD];

    printf("Ingrese la primera palabra: ");
    if (scanf("%99s", palabra1) != 1) {
        printf("No se pudo leer la palabra.\n");
        return 1;
    }

    printf("Ingrese la segunda palabra: ");
    if (scanf("%99s", palabra2) != 1) {
        printf("No se pudo leer la palabra.\n");
        return 1;
    }

    if (strcmp(palabra1, palabra2) == 0) {
        printf("Las palabras son iguales.\n");
    } else {
        printf("Las palabras son diferentes.\n");
    }

    return 0;
}
