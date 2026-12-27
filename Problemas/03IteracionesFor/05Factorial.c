/*Factorial
Pide al usuario un número N y calcula su factorial.
*/

#include <stdio.h>

/* 21! ya no entra en unsigned long long. */
#define MAXIMO 20

int main(void) {
    int n;
    unsigned long long factorial = 1;

    printf("Ingrese un número entero entre 0 y %d: ", MAXIMO);
    if (scanf("%d", &n) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (n < 0) {
        printf("El factorial no está definido para números negativos.\n");
        return 1;
    }
    if (n > MAXIMO) {
        printf("El factorial de %d no entra en el tipo utilizado.\n", n);
        return 1;
    }

    for (int i = 2; i <= n; i++) {
        factorial *= i;
    }
    printf("El factorial de %d es %llu.\n", n, factorial);

    return 0;
}
