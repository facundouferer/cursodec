// Implementación del auto: el estado encendido queda oculto en este archivo.
#include "auto.h"

#include <stdio.h>
#include <stdlib.h>

struct Auto {
    bool encendido;
};

Auto *auto_crear(void) {
    Auto *vehiculo = malloc(sizeof *vehiculo);
    if (vehiculo != NULL) {
        vehiculo->encendido = false;
    }
    return vehiculo;
}

void auto_destruir(Auto *vehiculo) {
    free(vehiculo);
}

void auto_encender(Auto *vehiculo) {
    vehiculo->encendido = true;
    puts("Auto encendido.");
}

bool auto_conducir(const Auto *vehiculo) {
    if (!vehiculo->encendido) {
        return false;
    }
    puts("Conduciendo el auto...");
    return true;
}
