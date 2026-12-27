/* Comprueba si un texto aparece dentro de otro con strstr.
   strstr devuelve NULL cuando la subcadena no está. */
#include <stdio.h>
#include <string.h>

int main(void) {
    char frase[] = "Me gusta programar en C";
    char buscada[] = "programar";

    if (strstr(frase, buscada) != NULL) {
        printf("Subcadena encontrada: %s\n", buscada);
    } else {
        printf("Subcadena no encontrada\n");
    }

    return 0;
}
