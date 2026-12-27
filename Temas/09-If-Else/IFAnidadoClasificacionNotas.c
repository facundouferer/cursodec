// Convierte una nota de 0 a 100 en una letra.
// Idea: descartar primero la nota inválida; luego, cada else da por falsas las condiciones anteriores.
#include <stdio.h>

int main(void) {
    int nota;

    printf("Ingrese la nota del estudiante (0-100): ");
    if (scanf("%d", &nota) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    // Equivale a anidar un if en cada else, sin la escalera de sangrías.
    if (nota < 0 || nota > 100) {
        printf("Nota inválida\n");
    } else if (nota >= 90) {
        printf("Calificación: A\n");
    } else if (nota >= 80) {
        printf("Calificación: B\n");
    } else if (nota >= 70) {
        printf("Calificación: C\n");
    } else if (nota >= 60) {
        printf("Calificación: D\n");
    } else {
        printf("Calificación: F\n");
    }

    return 0;
}
