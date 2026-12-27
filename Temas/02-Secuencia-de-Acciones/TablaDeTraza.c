// Sigue el estado de las variables después de cada acción (prueba de escritorio).
// Muestra que una asignación guarda un valor, no una fórmula.

#include <stdio.h>

int main(void) {
    printf("%-18s %4s %6s\n", "Acción", "n", "doble");

    int n = 7;
    printf("%-18s %4d %6s\n", "int n = 7;", n, "?");

    int doble = n * 2;
    printf("%-18s %4d %6d\n", "doble = n * 2;", n, doble);

    n = n + 1; // doble no se recalcula: conserva el 14
    printf("%-18s %4d %6d\n", "n = n + 1;", n, doble);

    doble = n * 2;
    printf("%-18s %4d %6d\n", "doble = n * 2;", n, doble);
    return 0;
}
