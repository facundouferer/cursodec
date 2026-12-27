// Muestra la tabla de un número entre dos límites.
// Idea: la inicialización y la condición del for salen de los datos leídos.
#include <stdio.h>

#define LIMITE 1000

int main(void) {
    int numero;
    int limiteInferior;
    int limiteSuperior;

    printf("Número a multiplicar: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    printf("Límite inferior: ");
    if (scanf("%d", &limiteInferior) != 1 || limiteInferior < -LIMITE || limiteInferior > LIMITE) {
        printf("Entrada inválida\n");
        return 1;
    }

    printf("Límite superior: ");
    if (scanf("%d", &limiteSuperior) != 1 || limiteSuperior < -LIMITE || limiteSuperior > LIMITE) {
        printf("Entrada inválida\n");
        return 1;
    }

    for (int i = limiteInferior; i <= limiteSuperior; i++) {
        long long resultado = (long long) numero * i;
        printf("%d x %d = %lld\n", numero, i, resultado);
    }

    return 0;
}
