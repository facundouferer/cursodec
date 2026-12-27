/* Recorre los números del 1 al 20, duplica los impares y deja igual los pares.
   El patrón contador indica cuántos impares se encontraron. */

#include <stdio.h>

#define ULTIMO 20

int main(void) {
    int impares = 0;

    printf("Secuencia modificada: ");
    for (int i = 1; i <= ULTIMO; i++) {
        if (i % 2 != 0) {
            printf("%d ", i * 2);
            impares++;
        } else {
            printf("%d ", i);
        }
    }
    printf("\nImpares encontrados: %d\n", impares);

    return 0;
}
