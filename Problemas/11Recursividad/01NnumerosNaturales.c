// Suma los primeros n números naturales: suma(n) = n + suma(n - 1), con suma(1) = 1.
#include <stdio.h>

// Cada llamada ocupa un marco en la pila: se limita la profundidad.
const int MAXIMO = 10000;

long long suma(int n);

int main(void) {
    int numero = 0;

    printf("Ingrese un número entre 1 y %d: ", MAXIMO);
    if (scanf("%d", &numero) != 1 || numero < 1 || numero > MAXIMO) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("La suma de los primeros %d números naturales es: %lld\n", numero, suma(numero));
    return 0;
}

// Requiere n >= 1.
long long suma(int n) {
    if (n == 1) {
        return 1;              // caso base
    }
    return n + suma(n - 1);    // caso recursivo
}
