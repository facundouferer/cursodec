// Muestra cómo el modo de escribir un literal cambia su base o su tipo.

#include <stdio.h>

int main(void) {
    int decimal = 255;
    int hexadecimal = 0xFF;  // base 16
    int octal = 0377;        // un 0 inicial cambia la base a 8
    int binario = 0b1010;    // C23
    long grande = 1'000'000L; // C23: separador de dígitos; L indica long
    float gravedad = 9.81f;  // sin la f sería double
    char comilla = '\'';

    printf("255 en tres bases: %d %d %d\n", decimal, hexadecimal, octal);
    printf("010 vale %d\n", 010);
    printf("0b1010 vale %d\n", binario);
    printf("Un millón: %ld\n", grande);
    printf("float: %.2f\n", gravedad);
    printf("Comilla simple: %c\n", comilla);
    printf("El carácter '7' tiene código %d; el número 7 vale %d\n", '7', 7);
    return 0;
}
