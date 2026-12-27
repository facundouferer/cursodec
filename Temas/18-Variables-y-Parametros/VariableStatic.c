// Duración: una local común se crea en cada llamada; una local static
// se inicializa una sola vez y conserva su valor entre llamadas.
#include <stdio.h>

#define LLAMADAS 3

int turnoAutomatico(void) {
    int contador = 0;
    contador = contador + 1;
    return contador;
}

int turnoEstatico(void) {
    static int contador = 0;
    contador = contador + 1;
    return contador;
}

int main(void) {
    for (int i = 0; i < LLAMADAS; i++) {
        int automatico = turnoAutomatico();
        int estatico = turnoEstatico();
        printf("automática: %d, static: %d\n", automatico, estatico);
    }
    return 0;
}
