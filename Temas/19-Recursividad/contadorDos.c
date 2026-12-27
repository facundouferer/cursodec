// Contador recursivo desde un número hasta 0, con el caso base expresado con return.
#include <stdio.h>

void contador(int numero) {
    printf(" - %d", numero);
    if (numero < 1) {
        return;
    }
    contador(numero - 1);
}

int main(void) {
    contador(5);
    printf("\n");
    return 0;
}
