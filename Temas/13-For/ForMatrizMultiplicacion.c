// Muestra las tablas del 1 al 9 en forma de cuadrícula.
// Idea: for anidados; el externo recorre filas y el interno, columnas.
#include <stdio.h>

int main(void) {
    for (int i = 1; i < 10; i++) {
        for (int j = 1; j < 10; j++) {
            printf("%d \t", i * j);
        }
        printf("\n");
    }

    return 0;
}
