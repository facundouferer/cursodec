// Informa el largo de la palabra más larga de una línea.
// Idea: dos ciclos que se alternan: saltar espacios y recorrer una palabra.
#include <stdio.h>

int main(void) {
    int mayor = 0;

    printf("Texto: ");
    int c = getchar();
    while (c != '\n' && c != EOF) {
        while (c == ' ') {
            c = getchar();
        }

        int largo = 0;
        while (c != ' ' && c != '\n' && c != EOF) {
            largo++;
            c = getchar();
        }

        if (largo > mayor) {
            mayor = largo;
        }
    }

    printf("La palabra más larga tiene %d letras\n", mayor);

    return 0;
}
