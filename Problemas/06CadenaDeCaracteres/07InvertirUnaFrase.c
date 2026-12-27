/**
 * Invertir una Frase
Pide una frase y muestra la frase invertida.
Por ejemplo, si el usuario ingresa "Hola mundo",
el programa debe mostrar "odnum aloH".

 */
#include <stddef.h>
#include <stdio.h>
#include <string.h>

#define CAPACIDAD 100

int main(void) {
    char frase[CAPACIDAD];

    printf("Ingrese una frase: ");
    if (fgets(frase, sizeof frase, stdin) == NULL) {
        printf("No se pudo leer la frase.\n");
        return 1;
    }
    frase[strcspn(frase, "\n")] = '\0';

    /* Se invierten bytes: las letras con tilde (UTF-8) no se muestran bien. */
    printf("Frase invertida: ");
    for (size_t i = strlen(frase); i > 0; i--) {
        putchar(frase[i - 1]);
    }
    printf("\n");

    return 0;
}
