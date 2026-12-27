// Calculadora con menú repartida en módulos: main, menu y operaciones.
#include <stdio.h>
#include "menu.h"
#include "operaciones.h"

int main(void) {
    do {
        mostrarMenu();
        realizarOperaciones();
        printf("¿Seguir? si(s) no(n): ");
    } while (quiereSeguir());

    printf("Chau\n");
    return 0;
}
