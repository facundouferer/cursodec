// Decide si un número es positivo o no lo es.
// Idea: if-else ejecuta exactamente uno de dos caminos.
#include <stdio.h>

int main(void) {
    int numero;

    printf("Ingrese un número: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    if (numero > 0) {
        printf("El número es positivo.\n");
    } else {
        printf("El número es negativo o cero.\n");
    }

    return 0;
}
