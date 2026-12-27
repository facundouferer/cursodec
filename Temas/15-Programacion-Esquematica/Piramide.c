// Dibuja una pirámide de asteriscos.
// Idea: en cada fila, primero los espacios y después los asteriscos.
#include <stdio.h>

#define ALTURA_MAXIMA 20

int main(void) {
    int altura;

    printf("Altura (1 a %d): ", ALTURA_MAXIMA);
    if (scanf("%d", &altura) != 1 || altura < 1 || altura > ALTURA_MAXIMA) {
        printf("Entrada inválida\n");
        return 1;
    }

    for (int fila = 1; fila <= altura; fila++) {
        for (int espacio = 0; espacio < altura - fila; espacio++) {
            printf(" ");
        }
        for (int col = 0; col < 2 * fila - 1; col++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
