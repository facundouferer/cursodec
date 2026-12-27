/**
 * Escribe un programa en C que le pida al usuario ingresar una palabra o frase
 * y luego muestre cuántos caracteres tiene (sin contar el \n). strlen()
 */
#include <stdio.h>
#include <string.h>

#define CAPACIDAD 1000

int main(void) {
    char texto[CAPACIDAD];

    printf("Ingrese una palabra o frase: ");
    if (fgets(texto, sizeof texto, stdin) == NULL) {
        printf("No se pudo leer el texto.\n");
        return 1;
    }
    texto[strcspn(texto, "\n")] = '\0';

    /* strlen cuenta bytes: en UTF-8 una letra con tilde ocupa dos. */
    printf("La cantidad de caracteres es: %zu\n", strlen(texto));

    return 0;
}
