// Busca el primer divisor de un número y suma salteando múltiplos de 3.
// Idea: break termina el ciclo; continue pasa a la vuelta siguiente.
#include <stdio.h>

int main(void) {
    const int n = 91;
    int divisor = 0;

    for (int d = 2; d < n; d++) {
        if (n % d == 0) {
            divisor = d;
            break;
        }
    }

    if (divisor != 0) {
        printf("%d es divisible por %d\n", n, divisor);
    } else {
        printf("%d es primo\n", n);
    }

    int suma = 0;

    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0) {
            continue;   // en un for, i++ se ejecuta igual
        }
        suma += i;
    }

    printf("Suma de 1 a 10 sin múltiplos de 3: %d\n", suma);

    return 0;
}
