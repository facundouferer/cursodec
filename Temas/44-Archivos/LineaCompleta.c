// Guarda frases completas (con espacios) usando fgets y fputs, y las lee.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { CANTIDAD_FRASES = 3, LARGO_FRASE = 100 };

// Lee una línea del teclado, que termina siempre en '\n'. Si no entra en el
// arreglo, descarta el resto para que no se tome como la frase siguiente.
bool leer_frase(char *frase, size_t capacidad) {
    if (fgets(frase, (int)capacidad, stdin) == NULL) {
        return false;
    }
    if (strchr(frase, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }
        size_t largo = strlen(frase);
        if (largo == capacidad - 1) {
            largo--;
        }
        frase[largo] = '\n';
        frase[largo + 1] = '\0';
    }
    return true;
}

int main(void) {
    const char *ruta = "frases.txt";
    char frase[LARGO_FRASE];

    FILE *archivo = fopen(ruta, "w");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    printf("Ingrese %d frases:\n", CANTIDAD_FRASES);
    for (int i = 0; i < CANTIDAD_FRASES; i++) {
        printf("Frase %d: ", i + 1);
        if (!leer_frase(frase, sizeof frase)) {
            fprintf(stderr, "No se pudo leer la frase.\n");
            fclose(archivo);
            return EXIT_FAILURE;
        }
        if (fputs(frase, archivo) == EOF) {
            fprintf(stderr, "%s: error al escribir\n", ruta);
            fclose(archivo);
            return EXIT_FAILURE;
        }
    }

    if (fclose(archivo) == EOF) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    archivo = fopen(ruta, "r");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    printf("\nFrases leídas del archivo:\n");
    while (fgets(frase, sizeof frase, archivo) != NULL) {
        printf("%s", frase);
    }

    int estado = ferror(archivo) ? EXIT_FAILURE : EXIT_SUCCESS;
    fclose(archivo);
    return estado;
}
