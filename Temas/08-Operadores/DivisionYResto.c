// División entera y resto: trunca hacia cero y el resto toma el signo del dividendo.

#include <stdio.h>

int main(void) {
    int a = -7;
    int b = 3;

    printf("7 / 2 = %d, 7 / 2.0 = %.1f\n", 7 / 2, 7 / 2.0);
    printf("a / b = %d, a %% b = %d\n", a / b, a % b);
    printf("(a / b) * b + a %% b = %d\n", (a / b) * b + a % b);

    // Para un impar negativo el resto es -1: se compara con != 0, no con == 1.
    printf("¿a es impar? %d\n", a % 2 != 0);
    return 0;
}
