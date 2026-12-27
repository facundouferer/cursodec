// Cuenta regresiva recursiva: cada llamada muestra n y se llama con n - 1.
#include <stdio.h>

void contarAtras(int n) {
    if (n <= 0) {
        printf("¡Listo!\n");        // caso base
    } else {
        printf("%d\n", n);
        contarAtras(n - 1);         // caso recursivo
    }
}

int main(void) {
    contarAtras(5);
    return 0;
}
