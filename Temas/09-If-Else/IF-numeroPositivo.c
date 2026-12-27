// Avisa si un número es positivo.
// Idea: un if sin else ejecuta su bloque solo cuando la condición es verdadera.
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
    }

    printf("Fin del programa.\n");

    return 0;
}
