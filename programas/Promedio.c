// Promedio de n notas entre 0 y 10: acumula las válidas y divide por la cantidad.
#include <stdio.h>

int main(void) {
    int limite = 0;

    printf("Ingrese el número de notas: ");
    if (scanf("%d", &limite) != 1 || limite <= 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int cantidad = 0;
    double total = 0.0;
    while (cantidad < limite) {
        int nota = 0;
        printf("Ingrese el número: ");
        if (scanf("%d", &nota) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (nota < 0 || nota > 10) {
            printf("Error: el número debe estar entre 0 y 10.\n");
        } else {
            total += nota;
            cantidad++;
        }
    }

    printf("El promedio es: %.2f\n", total / cantidad);
    return 0;
}
