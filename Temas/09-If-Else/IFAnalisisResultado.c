// Informa el signo de la resta de dos números.
// Idea: un if anidado dentro del else distingue positivo de cero.
#include <stdio.h>

int main(void) {
    int numeroUno;
    int numeroDos;

    printf("Ingrese el primer número: ");
    if (scanf("%d", &numeroUno) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }
    printf("Ingrese el segundo número: ");
    if (scanf("%d", &numeroDos) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    // long long: la resta de dos int puede no caber en un int.
    long long resultado = (long long) numeroUno - numeroDos;

    if (resultado < 0) {
        printf("El resultado es negativo.\n");
    } else {
        if (resultado > 0) {
            printf("El resultado es positivo.\n");
        } else {
            printf("El resultado es cero.\n");
        }
    }

    printf("Fin del programa.\n");

    return 0;
}
