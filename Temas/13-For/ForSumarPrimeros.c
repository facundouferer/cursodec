// Suma los primeros 10 números naturales.
// Idea: acumulador dentro de un for.
#include <stdio.h>

int main(void) {
    int suma = 0;

    for (int i = 1; i <= 10; i++) {
        suma += i;
    }

    printf("La suma de los primeros 10 números es: %d\n", suma);

    return 0;
}
