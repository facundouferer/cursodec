// Liquida el pago: cada día, las horas hasta el límite se pagan como comunes
// y las que lo superan como extra.
#include <stdio.h>

int main(void) {
    double hora_comun = 0.0;
    double hora_extra = 0.0;
    int dias = 0;
    int limite = 0;

    printf("Ingrese el valor de la hora común: ");
    if (scanf("%lf", &hora_comun) != 1 || hora_comun < 0.0) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese el valor de la hora extra: ");
    if (scanf("%lf", &hora_extra) != 1 || hora_extra < 0.0) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese días trabajados: ");
    if (scanf("%d", &dias) != 1 || dias < 0) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese el límite de horas comunes por día: ");
    if (scanf("%d", &limite) != 1 || limite < 0 || limite > 24) {
        printf("Entrada inválida.\n");
        return 1;
    }

    double total = 0.0;
    for (int i = 0; i < dias; i++) {
        int horas = 0;
        printf("Ingrese horas trabajadas en el día %d: ", i + 1);
        if (scanf("%d", &horas) != 1 || horas < 0 || horas > 24) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (horas <= limite) {
            total += hora_comun * horas;
        } else {
            total += hora_comun * limite + hora_extra * (horas - limite);
        }
    }

    printf("El total a pagar es: %.2f\n", total);
    return 0;
}
