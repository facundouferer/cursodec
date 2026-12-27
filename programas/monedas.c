// Frecuencia relativa de caras y secas (0 cara, 1 seca) en una serie de lanzamientos.
#include <stdio.h>

int main(void) {
    int total = 0;

    printf("¿Cuántas veces se lanzó la moneda? ");
    if (scanf("%d", &total) != 1 || total <= 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int caras = 0;
    int secas = 0;
    while (caras + secas < total) {
        int resultado = 0;
        printf("0 para cara, 1 para seca: ");
        if (scanf("%d", &resultado) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (resultado == 0) {
            caras++;
        } else if (resultado == 1) {
            secas++;
        } else {
            printf("Resultado no válido, ingréselo de nuevo.\n");
        }
    }

    printf("Frecuencia relativa de caras: %.2f%%\n", 100.0 * caras / total);
    printf("Frecuencia relativa de secas: %.2f%%\n", 100.0 * secas / total);
    return 0;
}
