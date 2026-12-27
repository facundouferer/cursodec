// Intercambia los valores de dos variables con una variable auxiliar.
// Sin el auxiliar, x = y; pierde el valor anterior de x y las dos quedan iguales.

#include <stdio.h>

int main(void) {
    int x = 3;
    int y = 8;
    int auxiliar = 0;

    printf("Estado inicial:  x = %d, y = %d\n", x, y);

    auxiliar = x; // se guarda el valor que se va a sobrescribir
    printf("auxiliar = x:    x = %d, y = %d, auxiliar = %d\n", x, y, auxiliar);
    x = y;
    printf("x = y:           x = %d, y = %d, auxiliar = %d\n", x, y, auxiliar);
    y = auxiliar;
    printf("y = auxiliar:    x = %d, y = %d, auxiliar = %d\n", x, y, auxiliar);

    printf("Estado final:    x = %d, y = %d\n", x, y);
    return 0;
}
