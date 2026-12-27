// Pide una clave hasta que sea la correcta.
// Idea: lectura adelantada antes del ciclo y otra al final de cada vuelta.
#include <stdio.h>

#define CLAVE_CORRECTA 1234

int main(void) {
    int clave;

    printf("Ingrese la clave numérica (%d): ", CLAVE_CORRECTA);
    if (scanf("%d", &clave) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    while (clave != CLAVE_CORRECTA) {
        printf("Clave incorrecta. Intente nuevamente: ");
        if (scanf("%d", &clave) != 1) {
            printf("Entrada inválida\n");
            return 1;
        }
    }

    printf("¡Acceso concedido!\n");

    return 0;
}
