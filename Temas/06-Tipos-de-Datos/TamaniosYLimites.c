// Consulta cuánto ocupan los tipos y qué valores admiten en esta máquina.
// También muestra que un entero sin signo da la vuelta al superar su máximo.

#include <limits.h>
#include <stdio.h>

int main(void) {
    printf("char:      %zu byte\n", sizeof(char));
    printf("int:       %zu bytes\n", sizeof(int));
    printf("long:      %zu bytes\n", sizeof(long));
    printf("long long: %zu bytes\n", sizeof(long long));
    printf("double:    %zu bytes\n", sizeof(double));

    printf("int: de %d a %d\n", INT_MIN, INT_MAX);
    printf("unsigned int: de 0 a %u\n", UINT_MAX);

    unsigned int contador = UINT_MAX;
    contador = contador + 1u; // definido: vuelve a 0
    printf("UINT_MAX + 1u = %u\n", contador);
    // Con int, superar INT_MAX es comportamiento indefinido: no se debe hacer.
    return 0;
}
