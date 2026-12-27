// Tamaño estático: la capacidad es fija y la cantidad usada cambia.
// Antes de registrar se comprueba que quede lugar.
#include <stdio.h>

#define CAPACIDAD 5

int main(void) {
    int usados = 0;
    int pedidos = 0;

    printf("¿Cuántos pedidos llegan? ");
    if (scanf("%d", &pedidos) != 1 || pedidos < 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    for (int i = 1; i <= pedidos; i++) {
        if (usados < CAPACIDAD) {
            usados++;
            printf("Pedido %d registrado.\n", i);
        } else {
            printf("Pedido %d rechazado: no hay lugar.\n", i);
        }
    }
    printf("Capacidad: %d, usados: %d, libres: %d\n", CAPACIDAD, usados, CAPACIDAD - usados);
    return 0;
}
