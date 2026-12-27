// Serie de Fibonacci: cada término es la suma de los dos anteriores.
// La versión recursiva tiene costo exponencial; la iterativa resuelve n pasos.
#include <stdio.h>

#define TERMINOS 8

// Requiere n >= 0.
long long fibonacci(int n) {
    if (n < 2) {
        return n;                                   // casos base: 0 y 1
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Requiere n >= 0.
long long fibonacciIterativo(int n) {
    long long actual = 0;
    long long siguiente = 1;
    for (int i = 0; i < n; i++) {
        long long suma = actual + siguiente;
        actual = siguiente;
        siguiente = suma;
    }
    return actual;
}

int main(void) {
    printf("Recursiva: ");
    for (int i = 0; i < TERMINOS; i++) {
        printf("%lld ", fibonacci(i));
    }
    printf("\nIterativa: ");
    for (int i = 0; i < TERMINOS; i++) {
        printf("%lld ", fibonacciIterativo(i));
    }
    printf("\n");
    return 0;
}
