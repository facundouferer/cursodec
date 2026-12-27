// Calcula el doble de un número entero con una función que devuelve el resultado.
#include <stdio.h>

long long doble(int n);

int main(void) {
    int numero = 0;

    printf("Ingrese un número: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("El doble es: %lld\n", doble(numero));
    return 0;
}

// Devuelve long long para que el doble de cualquier int sea representable.
long long doble(int n) {
    return n * 2LL;
}
