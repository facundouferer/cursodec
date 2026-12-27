// Máximo común divisor con el algoritmo de Euclides:
// mcd(a, b) = mcd(b, a % b), y mcd(a, 0) = a.
#include <stdio.h>

// Requiere a >= 0 y b >= 0, no ambos cero.
int mcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return mcd(b, a % b);
}

int main(void) {
    int a = 0;
    int b = 0;

    printf("Ingrese dos enteros no negativos: ");
    if (scanf("%d %d", &a, &b) != 2 || a < 0 || b < 0 || (a == 0 && b == 0)) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("mcd(%d, %d) = %d\n", a, b, mcd(a, b));
    return 0;
}
