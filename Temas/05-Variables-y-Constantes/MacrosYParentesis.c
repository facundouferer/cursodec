// Compara una macro sin paréntesis con otra bien definida.
// Una macro es sustitución de texto, así que manda la precedencia del texto final.

#include <stdio.h>

#define LADO_MAL 2 + 3  // error a propósito
#define LADO_BIEN (2 + 3)

int main(void) {
    // Se expande a 2 + 3 * 2 + 3, que vale 11 y no 25.
    int areaMal = LADO_MAL * LADO_MAL;
    int areaBien = LADO_BIEN * LADO_BIEN;

    printf("Sin paréntesis: %d\n", areaMal);
    printf("Con paréntesis: %d\n", areaBien);
    return 0;
}
