// Encuentra el menor y el mayor de dos números.
// Idea: el ternario es una expresión que elige uno de dos valores.
#include <stdio.h>

int main(void) {
    int a;
    int b;

    printf("Dos números: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Entrada inválida\n");
        return 1;
    }

    const int menor = a < b ? a : b;

    printf("El menor es %d\n", menor);
    printf("El mayor es %d\n", a > b ? a : b);

    return 0;
}
