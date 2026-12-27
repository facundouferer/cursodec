/**
 * Contador de Palabras
Escribe un programa que reciba una oración por teclado y cuente cuántas palabras contiene.
 */
#include <stddef.h>
#include <stdio.h>

#define CAPACIDAD 1000

int main(void) {
    char oracion[CAPACIDAD];
    int contador = 0;
    bool enPalabra = false;

    printf("Ingrese una oración: ");
    if (fgets(oracion, sizeof oracion, stdin) == NULL) {
        printf("No se pudo leer la oración.\n");
        return 1;
    }

    /* Se cuenta cada comienzo de palabra, así los espacios repetidos no suman. */
    for (size_t i = 0; oracion[i] != '\0'; i++) {
        if (oracion[i] != ' ' && oracion[i] != '\t' && oracion[i] != '\n') {
            if (!enPalabra) {
                contador++;
                enPalabra = true;
            }
        } else {
            enPalabra = false;
        }
    }

    printf("La oración contiene %d palabras.\n", contador);

    return 0;
}
