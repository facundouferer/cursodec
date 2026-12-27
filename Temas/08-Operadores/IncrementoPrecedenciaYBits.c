// Compara ++ prefijo y posfijo, asignación compuesta, precedencia y operadores de bits.
// No escriba i = i++ + 1; modifica i dos veces y es comportamiento indefinido.

#include <stdio.h>

int main(void) {
    int a = 5;
    int b = 5;
    int x = ++a; // primero incrementa
    int y = b++; // entrega el valor anterior y después incrementa
    printf("a = %d, x = %d\n", a, x);
    printf("b = %d, y = %d\n", b, y);

    a += 4;
    a %= 3;
    printf("a después de += 4 y %%= 3: %d\n", a);

    printf("2 + 3 * 4 = %d, (2 + 3) * 4 = %d\n", 2 + 3 * 4, (2 + 3) * 4);

    unsigned int m = 12u; // 1100
    unsigned int n = 10u; // 1010
    printf("m & n = %u, m | n = %u, m ^ n = %u\n", m & n, m | n, m ^ n);
    printf("1u << 3 = %u, m >> 2 = %u\n", 1u << 3, m >> 2);
    // Los paréntesis son necesarios: == tiene más precedencia que &.
    printf("¿m es par? %d\n", (m & 1u) == 0u);
    return 0;
}
