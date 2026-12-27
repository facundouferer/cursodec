// Pide un número mayor que 10 hasta recibirlo.
// Idea: repetir mientras el dato sea inválido y descartar la línea que no es un número.
#include <stdio.h>

#define MINIMO 10

int main(void) {
    int numero = 0;
    int leidos;

    do {
        printf("Ingrese un número mayor que %d: ", MINIMO);
        leidos = scanf("%d", &numero);

        if (leidos == EOF) {
            printf("\nNo hay más entrada\n");
            return 1;
        }
        if (leidos != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {
                // Sin descartar la línea, scanf fallaría siempre con el mismo texto.
            }
            printf("Eso no es un número\n");
        }
    } while (leidos != 1 || numero <= MINIMO);

    printf("Número aceptado: %d\n", numero);

    return 0;
}
