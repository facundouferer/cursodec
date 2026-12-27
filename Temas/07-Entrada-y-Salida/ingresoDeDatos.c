// Lee un nombre (una sola palabra) y saluda.
// El ancho en %49s impide escribir fuera del espacio reservado.

#include <stdio.h>

#define LARGO_NOMBRE 50

int main(void) {
    char nombre[LARGO_NOMBRE];

    printf("Ingrese su nombre: ");
    // 49 = LARGO_NOMBRE - 1: queda un lugar para el fin de cadena.
    // El nombre del arreglo ya indica dónde guardar, por eso no lleva &.
    if (scanf("%49s", nombre) != 1) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }

    printf("Hola %s, bienvenido al curso de programación en C!\n", nombre);
    return 0;
}
