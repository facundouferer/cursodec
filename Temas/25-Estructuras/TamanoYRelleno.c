/* El orden de los campos cambia el tamaño de una estructura.
   El compilador agrega relleno para alinear; los valores dependen de la plataforma. */
#include <stdio.h>

struct desordenada {
    char inicial;
    int edad;
    char grupo;
};

struct ordenada {
    int edad;
    char inicial;
    char grupo;
};

int main(void) {
    printf("Suma de campos: %zu bytes\n", sizeof(int) + 2 * sizeof(char));
    printf("Desordenada: %zu bytes\n", sizeof(struct desordenada));
    printf("Ordenada: %zu bytes\n", sizeof(struct ordenada));
    return 0;
}
