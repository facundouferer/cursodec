// Muestra los números del 1 al 10.
// Idea: estado inicial, condición y actualización de un ciclo.
#include <stdio.h>

int main(void) {
    int contador = 1;

    while (contador <= 10) {
        printf("Número: %d\n", contador);
        contador++;
    }

    return 0;
}
