// Lee tres enteros y muestra paridad, máximo y promedio.
// Cada responsabilidad (entrada y cálculo) está en su propio módulo.
#include <stdio.h>
#include "input.h"
#include "operaciones.h"

int main(void) {
    int a = pedirNumero(1);
    int b = pedirNumero(2);
    int c = pedirNumero(3);

    printf("\nResultados:\n");
    printf("%d es %s\n", a, esPar(a) ? "par" : "impar");
    printf("%d es %s\n", b, esPar(b) ? "par" : "impar");
    printf("%d es %s\n", c, esPar(c) ? "par" : "impar");
    printf("Máximo: %d\n", maximo(a, b, c));
    printf("Promedio: %.2f\n", promedio(a, b, c));
    return 0;
}
