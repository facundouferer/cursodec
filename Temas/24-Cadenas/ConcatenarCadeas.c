/* Une dos cadenas sin desbordar el destino.
   strncat copia como máximo el lugar libre y siempre agrega '\0'. */
#include <stdio.h>
#include <string.h>

int main(void) {
    char saludo[20] = "Hola ";
    char nombre[] = "Juan";

    strncat(saludo, nombre, sizeof saludo - strlen(saludo) - 1);

    printf("Saludo completo: %s\n", saludo);
    return 0;
}
