/*
Edad y categoría
Solicita la edad de una persona y clasifica en:
Menor de edad (<18 años)
Adulto (18-64 años)
Adulto mayor (≥65 años)
*/

#include <stdio.h>

int main(void) {
    int edad;

    printf("Ingrese la edad de la persona: ");
    if (scanf("%d", &edad) != 1 || edad < 0) {
        printf("Edad inválida.\n");
        return 1;
    }

    /* Cada condición da por sentado que las anteriores fueron falsas. */
    if (edad < 18) {
        printf("Menor de edad\n");
    } else if (edad <= 64) {
        printf("Adulto\n");
    } else {
        printf("Adulto mayor\n");
    }

    return 0;
}
