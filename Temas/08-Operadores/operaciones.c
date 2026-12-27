// Evalúa comparaciones y condiciones lógicas: el resultado es 1 (verdadero) o 0 (falso).

#include <stdio.h>

int main(void) {
    int a = 10;
    int b = 5;

    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n", a == b); // == compara; = asigna
    printf("a == 10 && b == 5: %d\n", a == 10 && b == 5);
    printf("a < 0 || b < 10: %d\n", a < 0 || b < 10);
    printf("!(a > b): %d\n", !(a > b));
    return 0;
}
