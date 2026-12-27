// Implementación de las funciones declaradas en funciones.h.
#include "funciones.h"

bool esPar(int n) {
    return n % 2 == 0;
}

int maximo(int a, int b) {
    return (a > b) ? a : b;
}

double promedio(int a, int b) {
    // Se convierte antes de sumar para que a + b no desborde un int.
    return ((double)a + b) / 2.0;
}
