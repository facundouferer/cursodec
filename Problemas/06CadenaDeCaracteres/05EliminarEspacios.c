/**
 * Eliminar espacios
Pide al usuario una frase con espacios y muestra esa frase sin espacios.
 */
#include <stddef.h>
#include <stdio.h>

#define CAPACIDAD 100

int main(void) {
    char frase[CAPACIDAD];
    char sinEspacios[CAPACIDAD];
    size_t j = 0;

    printf("Ingrese una frase con espacios: ");
    if (fgets(frase, sizeof frase, stdin) == NULL) {
        printf("No se pudo leer la frase.\n");
        return 1;
    }

    /* j avanza solo cuando se copia un carácter. */
    for (size_t i = 0; frase[i] != '\0'; i++) {
        if (frase[i] != ' ' && frase[i] != '\n') {
            sinEspacios[j] = frase[i];
            j++;
        }
    }
    sinEspacios[j] = '\0';

    printf("Frase sin espacios: %s\n", sinEspacios);

    return 0;
}
