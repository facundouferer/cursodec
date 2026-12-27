// Muestra del 1 al 5 con do-while y con while.
// Idea: do-while pregunta al final; while pregunta antes de entrar.
#include <stdio.h>

int main(void) {
    int i = 1;

    printf("Do-While\n");
    do {
        printf("%d, ", i);
        i++;
    } while (i <= 5);

    i = 1;
    printf("\nWhile\n");
    while (i <= 5) {
        printf("%d, ", i);
        i++;
    }
    printf("\n");

    return 0;
}
