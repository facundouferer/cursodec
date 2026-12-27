// Muestra la tabla de multiplicar de un número.
// Idea: un for recorre del 1 al 10.
#include <stdio.h>

int main(void) {
    int numero;

    printf("Ingrese un número: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    for (int i = 1; i <= 10; i++) {
        long long producto = (long long) numero * i;
        printf("%d x %d = %lld\n", numero, i, producto);
    }

    return 0;
}
