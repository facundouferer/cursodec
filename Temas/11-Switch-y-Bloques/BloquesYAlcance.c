// Muestra hasta dónde se ve una variable.
// Idea: cada bloque {} tiene sus propias variables, también dentro de un case.
#include <stdio.h>

int main(void) {
    int x = 1;

    {
        int x = 2;   // oculta a la de afuera; conviene evitarlo
        printf("Adentro: %d\n", x);
    }
    printf("Afuera: %d\n", x);

    switch (x) {
        case 1: {
            int doble = x * 2;
            printf("Doble: %d\n", doble);
            break;
        }
        default: {
            int triple = x * 3;
            printf("Triple: %d\n", triple);
            break;
        }
    }

    return 0;
}
