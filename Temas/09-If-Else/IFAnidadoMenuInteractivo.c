// Menú de dos niveles.
// Idea: la segunda decisión solo tiene sentido si se eligió la primera opción.
#include <stdio.h>

int main(void) {
    int opcion;

    printf("Menú de opciones:\n");
    printf("1. Operaciones matemáticas\n");
    printf("2. Juegos\n");
    printf("Seleccione una opción: ");
    if (scanf("%d", &opcion) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    if (opcion == 1) {
        int subopcion;
        printf("\nSeleccione la operación:\n");
        printf("1. Suma\n");
        printf("2. Resta\n");
        printf("Seleccione una subopción: ");
        if (scanf("%d", &subopcion) != 1) {
            printf("Entrada inválida\n");
            return 1;
        }

        if (subopcion == 1) {
            printf("Seleccionaste Suma.\n");
        } else if (subopcion == 2) {
            printf("Seleccionaste Resta.\n");
        } else {
            printf("Subopción no válida.\n");
        }
    } else if (opcion == 2) {
        printf("Accediendo a juegos...\n");
    } else {
        printf("Opción no válida.\n");
    }

    return 0;
}
