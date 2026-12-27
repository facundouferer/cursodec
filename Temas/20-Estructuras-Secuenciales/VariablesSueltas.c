// Promedio de cinco notas con una variable por dato. Funciona, pero no escala:
// no se puede recorrer con un ciclo. Es el problema que resuelven las secuencias.
#include <stdio.h>

#define CANTIDAD 5.0

int main(void) {
    int nota1 = 8;
    int nota2 = 6;
    int nota3 = 10;
    int nota4 = 7;
    int nota5 = 9;

    double promedio = (nota1 + nota2 + nota3 + nota4 + nota5) / CANTIDAD;
    printf("Promedio: %.2f\n", promedio);
    return 0;
}
