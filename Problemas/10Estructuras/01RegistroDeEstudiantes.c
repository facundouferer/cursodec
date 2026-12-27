// Carga los datos de un estudiante en un struct y los muestra.
#include <stdio.h>
#include <string.h>

#define TAM_NOMBRE 50

struct Estudiante {
    char nombre[TAM_NOMBRE];
    int edad;
    double promedio;
};

int main(void) {
    struct Estudiante estudiante = {0};

    printf("Ingrese el nombre del estudiante: ");
    if (fgets(estudiante.nombre, TAM_NOMBRE, stdin) == NULL) {
        printf("Entrada inválida.\n");
        return 1;
    }
    estudiante.nombre[strcspn(estudiante.nombre, "\n")] = '\0';

    printf("Ingrese la edad del estudiante: ");
    if (scanf("%d", &estudiante.edad) != 1 || estudiante.edad < 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese el promedio del estudiante: ");
    if (scanf("%lf", &estudiante.promedio) != 1 || estudiante.promedio < 0.0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("\nDatos del estudiante:\n");
    printf("Nombre: %s\n", estudiante.nombre);
    printf("Edad: %d\n", estudiante.edad);
    printf("Promedio: %.2f\n", estudiante.promedio);
    return 0;
}
