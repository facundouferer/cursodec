// Cuenta hacia arriba, hacia abajo y de a pasos.
// Idea: la condición debe ser coherente con la actualización, también con size_t.
#include <stddef.h>
#include <stdio.h>

int main(void) {
    for (int i = 0; i <= 20; i += 5) {
        printf("%d ", i);
    }
    printf("\n");

    for (int i = 5; i > 0; i--) {
        printf("%d ", i);
    }
    printf("\n");

    // size_t no tiene negativos: i >= 0 sería siempre verdadero.
    for (size_t i = 3; i-- > 0; ) {
        printf("%zu ", i);
    }
    printf("\n");

    return 0;
}
