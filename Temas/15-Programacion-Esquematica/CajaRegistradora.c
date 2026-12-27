// Registra ventas y muestra el resumen del día.
// Idea: refinar en menú (do-while), opciones (switch) y carga con centinela (while).
#include <stdio.h>

#define CARGAR 1
#define RESUMEN 2
#define SALIR 0

int main(void) {
    int opcion = SALIR;
    int ventas = 0;
    double total = 0;

    do {
        printf("\n[1] Cargar ventas  [2] Resumen  [0] Salir\nOpción: ");
        if (scanf("%d", &opcion) != 1) {
            printf("Entrada inválida\n");
            return 1;
        }

        switch (opcion) {
            case CARGAR: {
                double importe;

                printf("Importe (0 para terminar): ");
                if (scanf("%lf", &importe) != 1) {
                    printf("Entrada inválida\n");
                    return 1;
                }
                while (importe != 0) {
                    if (importe > 0) {
                        total += importe;
                        ventas++;
                    } else {
                        printf("Se ignora un importe negativo\n");
                    }
                    printf("Importe (0 para terminar): ");
                    if (scanf("%lf", &importe) != 1) {
                        printf("Entrada inválida\n");
                        return 1;
                    }
                }
                break;
            }
            case RESUMEN:
                if (ventas > 0) {
                    printf("Ventas: %d, total: %.2f, promedio: %.2f\n", ventas, total, total / ventas);
                } else {
                    printf("Sin ventas\n");
                }
                break;
            case SALIR:
                printf("Caja cerrada\n");
                break;
            default:
                printf("Opción inválida\n");
                break;
        }
    } while (opcion != SALIR);

    return 0;
}
