// Frecuencia relativa de cara (1) y seca (2) en una serie de tiradas.
#include <stdio.h>

int main(void) {
    int total = 0;

    printf("Ingrese el número de tiradas: ");
    if (scanf("%d", &total) != 1 || total <= 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int cara = 0;
    int seca = 0;
    while (cara + seca < total) {
        int resultado = 0;
        printf("Ingrese el resultado (1 cara, 2 seca): ");
        if (scanf("%d", &resultado) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (resultado == 1) {
            cara++;
        } else if (resultado == 2) {
            seca++;
        } else {
            printf("Resultado no válido, ingréselo de nuevo.\n");
        }
    }

    printf("Frecuencia relativa de cara: %.2f%%\n", 100.0 * cara / total);
    printf("Frecuencia relativa de seca: %.2f%%\n", 100.0 * seca / total);
    return 0;
}
