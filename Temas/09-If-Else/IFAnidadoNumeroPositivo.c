// Clasifica un número como positivo, negativo o cero.
// Idea: un if anidado dentro del else; es la forma larga de una cadena else if.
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
        if (numero < 0) {
            printf("El número es negativo.\n");
        } else {
            printf("El número es cero.\n");
        }
    }

    return 0;
}
