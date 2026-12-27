// Escribir un archivo de texto: abrir con "w", escribir con fprintf y fputs,
// y comprobar cada operación, incluido fclose (vacía el búfer al disco).
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    const char *ruta = "saludo.txt";
    FILE *archivo = fopen(ruta, "w"); // "w" crea el archivo o borra su contenido

    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    bool ok = fprintf(archivo, "¡Hola, mundo!\n") >= 0
              && fputs("Este texto fue escrito desde un programa en C.\n", archivo) != EOF;

    // Los últimos datos se escriben recién al cerrar: un disco lleno puede aparecer aquí.
    if (fclose(archivo) == EOF) {
        ok = false;
    }
    if (!ok) {
        fprintf(stderr, "%s: error al escribir\n", ruta);
        return EXIT_FAILURE;
    }

    printf("Texto escrito correctamente en %s.\n", ruta);
    return EXIT_SUCCESS;
}
