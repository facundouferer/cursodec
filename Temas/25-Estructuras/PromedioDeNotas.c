/* Calcula el promedio de las notas guardadas en un registro de estudiante. */
#include <stdio.h>
#include <string.h>

struct Estudiante {
    char nombre[30];
    double nota1, nota2, nota3;
};

int main(void) {
    struct Estudiante e;

    printf("Ingrese nombre del estudiante: ");
    if (fgets(e.nombre, sizeof e.nombre, stdin) == NULL) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }
    e.nombre[strcspn(e.nombre, "\n")] = '\0';

    printf("Ingrese las tres notas: ");
    if (scanf("%lf %lf %lf", &e.nota1, &e.nota2, &e.nota3) != 3) {
        printf("Notas inválidas.\n");
        return 1;
    }

    double promedio = (e.nota1 + e.nota2 + e.nota3) / 3.0;

    printf("\nEstudiante: %s\n", e.nombre);
    printf("Promedio: %.2f\n", promedio);

    return 0;
}
