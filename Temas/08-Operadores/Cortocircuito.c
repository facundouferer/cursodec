// Protege una división con && y ||: el operando derecho solo se evalúa si hace falta.
// El orden importa: con la división a la izquierda, se dividiría por cero.

#include <stdio.h>

int main(void) {
    int total = 50;
    int personas = 0;

    bool esCaro = personas != 0 && total / personas > 20;
    bool sinReparto = personas == 0 || total / personas == 0;

    printf("¿Más de 20 por persona? %d\n", esCaro);
    printf("¿No hay nada que repartir? %d\n", sinReparto);
    return 0;
}
