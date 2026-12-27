// Compara variables automáticas, locales static y globales.
// Idea: la duración define cuándo existe un objeto; el alcance, dónde se puede nombrar.
#include <stdio.h>

/*
 *   estática:    llamadas_totales y veces   [ viven todo el programa ]
 *   automática:  local                      [ nace y muere en cada llamada ]
 */
int llamadas_totales = 0;       // global

int contar(void) {
    static int veces = 0;       // se inicializa una sola vez
    int local = 0;              // se inicializa en cada llamada
    veces++;
    local++;
    llamadas_totales++;
    return veces * 10 + local;
}

int main(void) {
    for (int i = 0; i < 3; i++) {
        int resultado = contar();   // un objeto nuevo en cada vuelta
        printf("contar() = %d\n", resultado);
    }
    printf("llamadas: %d\n", llamadas_totales);

    return 0;
}
