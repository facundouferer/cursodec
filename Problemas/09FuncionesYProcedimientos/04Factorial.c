// Calcula el factorial de un número acumulando productos en un ciclo.
#include <stdio.h>

// 21! ya no entra en un long long.
const int MAXIMO = 20;

long long factorial(int n);

int main(void) {
    int numero = 0;

    printf("Ingrese un número entero entre 0 y %d: ", MAXIMO);
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (numero < 0 || numero > MAXIMO) {
        printf("El número debe estar entre 0 y %d.\n", MAXIMO);
        return 1;
    }

    printf("El factorial de %d es: %lld\n", numero, factorial(numero));
    return 0;
}

// Requiere 0 <= n <= 20.
long long factorial(int n) {
    long long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}
