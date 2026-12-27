/*
Sumatoria
El programa debe solicitar al usuario un número N y calcular la suma de los primeros N números enteros.
*/

#include <stdio.h>

#define LIMITE 1000000

int main(void) {
    int n;
    long long suma = 0; /* con int, N mayor que 65535 ya desborda */

    printf("Ingrese un número N: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > LIMITE) {
        printf("Ingrese un entero entre 1 y %d.\n", LIMITE);
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        suma += i;
    }

    printf("La suma de los primeros %d números enteros es: %lld\n", n, suma);

    return 0;
}
