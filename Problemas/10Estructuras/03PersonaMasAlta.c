// Muestra la persona o las personas más altas: guarda el máximo y luego recorre el arreglo.
#include <stdio.h>

#define CANT_PERSONAS 3
#define MAX_NOMBRE 50

struct Persona {
    char nombre[MAX_NOMBRE];
    double altura;
};

int main(void) {
    struct Persona personas[CANT_PERSONAS] = {0};
    double max_altura = 0.0;

    for (int i = 0; i < CANT_PERSONAS; i++) {
        printf("Ingrese el nombre de la persona %d: ", i + 1);
        if (scanf(" %49[^\n]", personas[i].nombre) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }

        printf("Ingrese la altura de %s (en metros): ", personas[i].nombre);
        if (scanf("%lf", &personas[i].altura) != 1 || personas[i].altura <= 0.0) {
            printf("Entrada inválida.\n");
            return 1;
        }

        if (personas[i].altura > max_altura) {
            max_altura = personas[i].altura;
        }
    }

    printf("Persona(s) más alta(s) con %.2f metros:\n", max_altura);
    for (int i = 0; i < CANT_PERSONAS; i++) {
        if (personas[i].altura == max_altura) {
            printf("- %s\n", personas[i].nombre);
        }
    }
    return 0;
}
