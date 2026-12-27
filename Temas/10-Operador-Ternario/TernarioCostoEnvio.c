// Calcula el total de una compra; el envío es gratis a partir de cierto importe.
// Idea: dentro de una suma, el ternario va entre paréntesis porque su precedencia es muy baja.
#include <stdio.h>

#define COSTO_ENVIO 500
#define MINIMO_ENVIO_GRATIS 10000
#define IMPORTE_MAXIMO 1000000

int main(void) {
    int importe;

    printf("Importe de la compra: ");
    if (scanf("%d", &importe) != 1 || importe < 0 || importe > IMPORTE_MAXIMO) {
        printf("Entrada inválida\n");
        return 1;
    }

    // Sin paréntesis se sumaría antes de preguntar la condición.
    const int total = importe + (importe < MINIMO_ENVIO_GRATIS ? COSTO_ENVIO : 0);

    printf("Total: %d\n", total);

    return 0;
}
