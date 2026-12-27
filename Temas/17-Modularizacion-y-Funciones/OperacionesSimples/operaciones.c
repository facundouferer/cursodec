// Implementación de los cálculos.
#include "operaciones.h"

// static: función auxiliar visible solo en este archivo.
static int mayorDeDos(int a, int b) {
    return a > b ? a : b;
}

bool esPar(int n) {
    return n % 2 == 0;
}

int maximo(int a, int b, int c) {
    return mayorDeDos(mayorDeDos(a, b), c);
}

double promedio(int a, int b, int c) {
    // Se convierte antes de sumar para evitar el desbordamiento de int.
    return ((double)a + b + c) / 3.0;
}
