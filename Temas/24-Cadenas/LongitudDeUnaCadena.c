/* Calcula la longitud de una cadena con strlen.
   El resultado es size_t y se muestra con %zu. */
#include <stdio.h>
#include <string.h>

int main(void) {
    char texto[] = "Programar";
    size_t longitud = strlen(texto);

    printf("Longitud de '%s': %zu\n", texto, longitud);
    return 0;
}
