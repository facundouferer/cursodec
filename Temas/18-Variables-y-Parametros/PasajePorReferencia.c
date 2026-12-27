// C no tiene pasaje por referencia: pasa SIEMPRE por valor. Aquí se simula pasando
// la dirección de la variable; esa dirección también se copia (punteros: lección 31).
#include <stdio.h>

void duplicar(int *x) {
    // x es una copia de la dirección; *x accede a la variable original.
    *x = *x * 2;
    printf("Dentro de la función: %d\n", *x);
}

int main(void) {
    int numero = 5;
    duplicar(&numero);
    printf("Fuera de la función: %d\n", numero);
    return 0;
}
