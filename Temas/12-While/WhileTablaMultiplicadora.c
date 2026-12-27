// Muestra las tablas del 1 al 9 en forma de cuadrícula.
// Idea: while anidados; el contador interno se reinicia en cada fila.
#include <stdio.h>

int main(void) {
    int multiplicando = 1;

    while (multiplicando < 10) {
        int contador = 1;
        while (contador < 10) {
            printf("%d \t", multiplicando * contador);
            contador++;
        }
        printf("\n");
        multiplicando++;
    }

    return 0;
}
