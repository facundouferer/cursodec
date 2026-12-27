// Implementación del módulo de notas: recorridos lineales que no modifican el arreglo.
#include "notas.h"

size_t contar_aprobadas(const int notas[], size_t cantidad) {
    size_t aprobadas = 0;
    for (size_t i = 0; i < cantidad; i++) {
        if (notas[i] >= NOTA_MINIMA_APROBACION) {
            aprobadas++;
        }
    }
    return aprobadas;
}

bool nota_maxima(const int notas[], size_t cantidad, int *maxima) {
    if (cantidad == 0) {
        return false;
    }
    int mayor = notas[0];
    for (size_t i = 1; i < cantidad; i++) {
        if (notas[i] > mayor) {
            mayor = notas[i];
        }
    }
    *maxima = mayor;
    return true;
}
