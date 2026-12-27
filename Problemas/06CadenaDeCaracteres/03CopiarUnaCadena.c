/**
 * Haz un programa que le pida al usuario una cadena y luego la copie en otra variable.
 * Muestra ambas en pantalla. strcpy(copia, cadena)
 */
#include <stdio.h>
#include <string.h>

#define CAPACIDAD 100

int main(void) {
    char cadena[CAPACIDAD];
    char copia[CAPACIDAD];

    printf("Ingrese una cadena: ");
    if (fgets(cadena, sizeof cadena, stdin) == NULL) {
        printf("No se pudo leer la cadena.\n");
        return 1;
    }
    cadena[strcspn(cadena, "\n")] = '\0';

    /* strcpy es seguro aquí porque ambos arreglos tienen la misma capacidad. */
    strcpy(copia, cadena);

    printf("Cadena original: %s\n", cadena);
    printf("Copia de la cadena: %s\n", copia);

    return 0;
}
