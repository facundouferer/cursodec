/*Conversión de moneda
El usuario elige la conversión:
Dólares a Euros
Dólares a Pesos
Euros a Dólares
*/

#include <stdio.h>

int main(void) {
    int opcion;
    double cantidad;
    /* Cotizaciones de ejemplo, no actuales. */
    const double dolarAEuro = 0.85;
    const double dolarAPeso = 100.0;
    const double euroADolar = 1.18;

    printf("Seleccione la conversión que desea realizar:\n");
    printf("1. Dólares a Euros\n");
    printf("2. Dólares a Pesos\n");
    printf("3. Euros a Dólares\n");
    printf("Ingrese su opción (1-3): ");
    if (scanf("%d", &opcion) != 1 || opcion < 1 || opcion > 3) {
        printf("Opción no válida.\n");
        return 1;
    }

    printf("Ingrese la cantidad a convertir: ");
    if (scanf("%lf", &cantidad) != 1 || cantidad < 0.0) {
        printf("Cantidad inválida.\n");
        return 1;
    }

    switch (opcion) {
        case 1:
            printf("%.2f Dólares son %.2f Euros.\n", cantidad, cantidad * dolarAEuro);
            break;
        case 2:
            printf("%.2f Dólares son %.2f Pesos.\n", cantidad, cantidad * dolarAPeso);
            break;
        case 3:
            printf("%.2f Euros son %.2f Dólares.\n", cantidad, cantidad * euroADolar);
            break;
        default:
            break;
    }

    return 0;
}
