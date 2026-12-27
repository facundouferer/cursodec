// Promedia notas hasta que se ingresa -1.
// Idea: el centinela corta el ciclo y no se procesa como dato.
#include <stdio.h>

#define CENTINELA (-1)
#define NOTA_MAXIMA 10

int main(void) {
    int nota;
    int cantidad = 0;
    double suma = 0;

    printf("Nota (%d para terminar): ", CENTINELA);
    if (scanf("%d", &nota) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    while (nota != CENTINELA) {
        if (nota >= 0 && nota <= NOTA_MAXIMA) {
            suma = suma + nota;
            cantidad++;
        } else {
            printf("Se ignora: fuera de rango\n");
        }

        printf("Nota (%d para terminar): ", CENTINELA);
        if (scanf("%d", &nota) != 1) {
            printf("Entrada inválida\n");
            return 1;
        }
    }

    if (cantidad > 0) {
        printf("Promedio de %d notas: %.2f\n", cantidad, suma / cantidad);
    } else {
        printf("No se ingresaron notas\n");
    }

    return 0;
}
