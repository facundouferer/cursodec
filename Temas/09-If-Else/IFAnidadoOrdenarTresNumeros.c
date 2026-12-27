// Muestra tres números ordenados de mayor a menor.
// Idea: if anidados que comparan de a pares hasta determinar el orden.
#include <stdio.h>

int main(void) {
    int a;
    int b;
    int c;

    printf("A: ");
    if (scanf("%d", &a) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }
    printf("B: ");
    if (scanf("%d", &b) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }
    printf("C: ");
    if (scanf("%d", &c) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    if (a > b) {
        if (b > c) {
            printf("%d, %d, %d\n", a, b, c);
        } else {
            if (a > c) {
                printf("%d, %d, %d\n", a, c, b);
            } else {
                printf("%d, %d, %d\n", c, a, b);
            }
        }
    } else {
        if (c > b) {
            printf("%d, %d, %d\n", c, b, a);
        } else {
            if (a > c) {
                printf("%d, %d, %d\n", b, a, c);
            } else {
                printf("%d, %d, %d\n", b, c, a);
            }
        }
    }

    return 0;
}
