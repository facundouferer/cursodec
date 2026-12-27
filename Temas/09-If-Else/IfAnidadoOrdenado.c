// Compara dos números.
// Idea: cadena else if con los tres resultados posibles: mayor, menor o igual.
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

    if (numeroUno > numeroDos) {
        printf("El primer número es mayor que el segundo.\n");
    } else if (numeroUno < numeroDos) {
        printf("El primer número es menor que el segundo.\n");
    } else {
        printf("Los números son iguales.\n");
    }

    return 0;
}
