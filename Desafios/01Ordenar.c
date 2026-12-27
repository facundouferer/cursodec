/**
 Problema 01: Crear un programa que pida al usuario el ingreso de
 3 frases y las ordene de mayor a menor teniendo en cuenta
 la cantidad de caracteres.
 */
#include <stdio.h>
#include <string.h>

#define CANTIDAD 3
#define LARGO_MAXIMO 100

/* Selección por longitud: en cada paso lleva adelante la frase más larga que queda. */
void ordenarPorLongitud(char frases[][LARGO_MAXIMO], int n) {
    for (int i = 0; i < n - 1; i++) {
        int mayor = i;
        for (int j = i + 1; j < n; j++) {
            if (strlen(frases[j]) > strlen(frases[mayor])) {
                mayor = j;
            }
        }
        /* strcpy no admite copiar una cadena sobre sí misma. */
        if (mayor != i) {
            char auxiliar[LARGO_MAXIMO];
            strcpy(auxiliar, frases[i]);
            strcpy(frases[i], frases[mayor]);
            strcpy(frases[mayor], auxiliar);
        }
    }
}

int main(void) {
    char frases[CANTIDAD][LARGO_MAXIMO];

    for (int i = 0; i < CANTIDAD; i++) {
        printf("Ingrese la frase %d: ", i + 1);
        if (fgets(frases[i], LARGO_MAXIMO, stdin) == NULL) {
            printf("No se pudo leer la frase.\n");
            return 1;
        }
        frases[i][strcspn(frases[i], "\n")] = '\0';
    }

    ordenarPorLongitud(frases, CANTIDAD);

    for (int i = 0; i < CANTIDAD; i++) {
        printf("%s\n", frases[i]);
    }

    return 0;
}
