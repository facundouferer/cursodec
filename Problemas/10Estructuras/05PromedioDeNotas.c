// Calcula el promedio de tres notas por alumno e informa el mejor.
#include <stdio.h>

#define CANT_ALUMNOS 5
#define CANT_NOTAS 3
#define MAX_NOMBRE 50

struct Alumno {
    char nombre[MAX_NOMBRE];
    double notas[CANT_NOTAS];
};

int main(void) {
    struct Alumno alumnos[CANT_ALUMNOS] = {0};
    double promedios[CANT_ALUMNOS] = {0};
    int mejor = 0;

    for (int i = 0; i < CANT_ALUMNOS; i++) {
        printf("Ingrese nombre del alumno %d: ", i + 1);
        if (scanf(" %49[^\n]", alumnos[i].nombre) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }

        double suma = 0.0;
        for (int j = 0; j < CANT_NOTAS; j++) {
            printf("Ingrese nota %d: ", j + 1);
            if (scanf("%lf", &alumnos[i].notas[j]) != 1 || alumnos[i].notas[j] < 0.0 ||
                alumnos[i].notas[j] > 10.0) {
                printf("Entrada inválida.\n");
                return 1;
            }
            suma += alumnos[i].notas[j];
        }
        promedios[i] = suma / CANT_NOTAS;
    }

    for (int i = 1; i < CANT_ALUMNOS; i++) {
        if (promedios[i] > promedios[mejor]) {
            mejor = i;
        }
    }

    printf("\nEl alumno con el mejor promedio es: %s (%.2f)\n", alumnos[mejor].nombre,
           promedios[mejor]);
    return 0;
}
