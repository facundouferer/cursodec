// Suma los números que aparecen en una línea de texto.
// Idea: cada dígito nuevo desplaza a los anteriores: numero * 10 + (c - '0').
#include <limits.h>
#include <stdio.h>

int main(void) {
    int suma = 0;

    printf("Texto: ");
    int c = getchar();
    while (c != '\n' && c != EOF) {
        if (c >= '0' && c <= '9') {
            int numero = 0;
            while (c >= '0' && c <= '9') {
                int digito = c - '0';
                if (numero > (INT_MAX - digito) / 10) {
                    printf("Número demasiado grande\n");
                    return 1;
                }
                numero = numero * 10 + digito;
                c = getchar();
            }
            if (suma > INT_MAX - numero) {
                printf("Suma demasiado grande\n");
                return 1;
            }
            suma += numero;
        } else {
            c = getchar();   // el ciclo interno ya deja en c el siguiente sin tratar
        }
    }

    printf("Suma: %d\n", suma);

    return 0;
}
