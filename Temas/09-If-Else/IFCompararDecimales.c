// Compara 0.1 + 0.2 con 0.3.
// Idea: con double no se usa ==; se compara la diferencia con una tolerancia.
#include <stdio.h>

int main(void) {
    const double tolerancia = 1e-9;
    double suma = 0.1 + 0.2;
    double diferencia = suma - 0.3;

    if (diferencia < 0) {
        diferencia = -diferencia;
    }

    if (suma == 0.3) {
        printf("Con ==: iguales\n");
    } else {
        printf("Con ==: distintos\n");
    }

    if (diferencia < tolerancia) {
        printf("Con tolerancia: iguales\n");
    } else {
        printf("Con tolerancia: distintos\n");
    }

    return 0;
}
