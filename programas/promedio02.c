// Promedio de una cantidad conocida de notas enteras entre 0 y 10.
#include <stdio.h>

int main(void) {
    int cantidad = 0;

    printf("¿Cuántas notas va a ingresar? ");
    if (scanf("%d", &cantidad) != 1 || cantidad <= 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    long long sumatoria = 0;
    for (int i = 1; i <= cantidad; i++) {
        int nota = 0;
        printf("Ingrese la nota %d: ", i);
        if (scanf("%d", &nota) != 1 || nota < 0 || nota > 10) {
            printf("Entrada inválida.\n");
            return 1;
        }
        sumatoria += nota;
    }

    printf("El promedio es: %.2f\n", (double)sumatoria / cantidad);
    return 0;
}
