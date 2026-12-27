// Calcula el promedio de una cantidad conocida de notas.
// Idea: un acumulador que empieza en 0 suma una nota por vuelta.
#include <stdio.h>

#define MAXIMO_NOTAS 100
#define NOTA_MAXIMA 10

int main(void) {
    int cantidad;

    printf("Ingrese la cantidad de notas (1 a %d): ", MAXIMO_NOTAS);
    if (scanf("%d", &cantidad) != 1 || cantidad < 1 || cantidad > MAXIMO_NOTAS) {
        printf("Entrada inválida\n");
        return 1;
    }

    int suma = 0;

    for (int i = 1; i <= cantidad; i++) {
        int nota;
        printf("Nota %d: ", i);
        if (scanf("%d", &nota) != 1 || nota < 0 || nota > NOTA_MAXIMA) {
            printf("Entrada inválida\n");
            return 1;
        }
        suma += nota;
    }

    printf("Promedio: %.2f\n", (double) suma / cantidad);

    return 0;
}
