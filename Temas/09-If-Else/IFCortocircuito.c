// Indica si cada persona paga más que un monto límite.
// Idea: && no evalúa la división cuando la guarda de la izquierda es falsa.
#include <stdio.h>

#define LIMITE 50

int main(void) {
    int total;
    int personas;

    printf("Total y cantidad de personas: ");
    if (scanf("%d %d", &total, &personas) != 2 || total < 0 || personas < 0) {
        printf("Entrada inválida\n");
        return 1;
    }

    if (personas != 0 && total / personas > LIMITE) {
        printf("Cada persona paga más de %d\n", LIMITE);
    } else {
        printf("No hay personas o cada una paga %d o menos\n", LIMITE);
    }

    return 0;
}
