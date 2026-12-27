// Calcula factoriales hasta que el resultado deja de caber en el tipo.
// ckd_mul (<stdckdint.h>) informa el desborde en lugar de producirlo.
#include <limits.h>
#include <stdckdint.h>
#include <stdio.h>

static bool factorial_seguro(int n, long long *resultado) {
    long long acumulado = 1;
    for (int i = 2; i <= n; i++) {
        if (ckd_mul(&acumulado, acumulado, i)) {
            return false;
        }
    }
    *resultado = acumulado;
    return true;
}

int main(void) {
    int n = 1;
    long long factorial = 0;
    while (factorial_seguro(n, &factorial)) {
        printf("%2d! = %lld\n", n, factorial);
        n++;
    }
    printf("%d! no cabe en un long long\n", n);

    int suma = 0;
    if (ckd_add(&suma, INT_MAX, 1)) {
        puts("INT_MAX + 1 desborda un int");
    }
    return 0;
}
