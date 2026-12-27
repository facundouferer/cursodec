// Cuenta las vocales y los dígitos de una línea (probar sin tildes).
// Idea: esquema leer, tratar y volver a leer hasta '\n' o EOF.
#include <stdio.h>

int main(void) {
    int vocales = 0;
    int digitos = 0;

    printf("Texto: ");
    int c = getchar();   // int para poder distinguir EOF
    while (c != '\n' && c != EOF) {
        if (c >= '0' && c <= '9') {
            digitos++;
        } else {
            switch (c) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                case 'A': case 'E': case 'I': case 'O': case 'U':
                    vocales++;
                    break;
                default:
                    break;
            }
        }
        c = getchar();
    }

    printf("Vocales: %d, dígitos: %d\n", vocales, digitos);

    return 0;
}
