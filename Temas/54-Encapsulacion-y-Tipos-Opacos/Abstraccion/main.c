// Usa el auto solo a través de sus operaciones.
#include <stdio.h>

#include "auto.h"

int main(void) {
    Auto *mi_auto = auto_crear();
    if (mi_auto == NULL) {
        fputs("No se pudo crear el auto\n", stderr);
        return 1;
    }

    if (!auto_conducir(mi_auto)) {
        puts("Primero hay que encender el auto.");
    }
    auto_encender(mi_auto);
    auto_conducir(mi_auto);

    auto_destruir(mi_auto);
    return 0;
}
