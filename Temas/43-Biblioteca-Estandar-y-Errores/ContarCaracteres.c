// Cuenta letras, vocales, dígitos y blancos de la entrada hasta EOF.
// Idea: leer con getchar en un int y clasificar con <ctype.h>.
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int c;                  // int, no char: tiene que poder guardar EOF
    int letras = 0;
    int vocales = 0;
    int digitos = 0;
    int blancos = 0;

    printf("Escriba texto y termine con Ctrl+D (Ctrl+Z en Windows):\n");
    // getchar ya entrega un unsigned char o EOF: es válido para <ctype.h>.
    while ((c = getchar()) != EOF) {
        if (isalpha(c)) {
            letras++;
            int m = tolower(c);
            if (m == 'a' || m == 'e' || m == 'i' || m == 'o' || m == 'u') {
                vocales++;
            }
        } else if (isdigit(c)) {
            digitos++;
        } else if (isspace(c)) {
            blancos++;
        }
    }
    if (ferror(stdin)) {
        perror("getchar");
        return EXIT_FAILURE;
    }

    printf("Letras: %d (vocales: %d), dígitos: %d, blancos: %d\n",
           letras, vocales, digitos, blancos);
    return EXIT_SUCCESS;
}
