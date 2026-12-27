// assert comprueba lo que el programador da por cierto; la traza a stderr
// muestra cómo evoluciona un ciclo (se activa con -DTRAZA). Los datos del
// usuario no se validan con assert: se informan y se tratan.
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

enum { MAX_N = 1000 };

// Suma 1 + 2 + ... + n. Requiere 0 <= n <= MAX_N.
int suma_hasta(int n) {
    assert(n >= 0 && n <= MAX_N);
    int suma = 0;
    for (int i = 1; i <= n; i++) {
        suma += i;
#ifdef TRAZA
        fprintf(stderr, "[línea %d] i=%d suma=%d\n", __LINE__, i, suma);
#endif
    }
    assert(suma == n * (n + 1) / 2);
    return suma;
}

int main(void) {
    int n;
    printf("Ingrese n (0 a %d): ", MAX_N);
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_N) {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }
    printf("Suma: %d\n", suma_hasta(n));
    return EXIT_SUCCESS;
}
