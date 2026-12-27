// Alcance: cada nombre se ve desde su declaración hasta el fin de su bloque,
// y un nombre interno oculta al externo (se hace aquí a propósito, para verlo).
#include <stdio.h>

int x = 1;

int main(void) {
    printf("%d\n", x);      // la global
    int x = 2;
    printf("%d\n", x);      // la local de main
    {
        int x = 3;
        printf("%d\n", x);  // la del bloque interno
    }
    printf("%d\n", x);      // otra vez la local de main
    return 0;
}
