// Busca el máximo de una serie de enteros de largo desconocido.
// Idea: la lectura es la condición; termina con fin de entrada o con un dato que no es número.
#include <stdio.h>

int main(void) {
    int valor;
    int cantidad = 0;
    int maximo = 0;

    printf("Ingrese enteros (termine con una letra o con fin de entrada):\n");
    while (scanf("%d", &valor) == 1) {
        // El primer valor fija el máximo: empezar en 0 fallaría con negativos.
        if (cantidad == 0 || valor > maximo) {
            maximo = valor;
        }
        cantidad++;
    }

    if (cantidad > 0) {
        printf("Leídos: %d, máximo: %d\n", cantidad, maximo);
    } else {
        printf("No se leyó ningún número\n");
    }

    return 0;
}
