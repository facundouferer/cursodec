// Muestra la tabla de multiplicar de un número.
// Idea: un contador recorre del 1 al 10.
#include <stdio.h>

int main(void) {
    int numero;
    int i = 1;

    printf("Ingrese un número: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    while (i <= 10) {
        long long producto = (long long) numero * i;
        printf("%d x %d = %lld\n", numero, i, producto);
        i++;
    }

    return 0;
}
