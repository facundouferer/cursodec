/**
 * Contador de vocales
Escribe un programa que lea una frase y cuente cuántas vocales tiene.
 */
#include <stddef.h>
#include <stdio.h>
#include <string.h>

#define CAPACIDAD 1000

int main(void) {
    char frase[CAPACIDAD];
    int contador = 0;

    printf("Ingrese una frase: ");
    if (fgets(frase, sizeof frase, stdin) == NULL) {
        printf("No se pudo leer la frase.\n");
        return 1;
    }

    /* Se cuentan las vocales sin tilde, en minúscula o mayúscula. */
    for (size_t i = 0; frase[i] != '\0'; i++) {
        if (strchr("aeiouAEIOU", frase[i]) != NULL) {
            contador++;
        }
    }

    printf("La cantidad de vocales es: %d\n", contador);

    return 0;
}
