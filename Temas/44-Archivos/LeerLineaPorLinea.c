// Leer un archivo de texto línea por línea: el resultado de fgets controla el
// ciclo y, al terminar, ferror distingue un error del final del archivo.
#include <stdio.h>
#include <stdlib.h>

enum { LARGO_LINEA = 100 };

int main(void) {
    const char *ruta = "saludo.txt";

    // "wx" solo crea el archivo si no existe: no pisa lo que haya escrito Escribir.c.
    FILE *ejemplo = fopen(ruta, "wx");
    if (ejemplo != NULL) {
        bool ok = fputs("Primera línea\nSegunda línea\nTercera línea\n", ejemplo) != EOF;
        if (fclose(ejemplo) == EOF || !ok) {
            fprintf(stderr, "%s: error al escribir\n", ruta);
            return EXIT_FAILURE;
        }
    }

    FILE *archivo = fopen(ruta, "r");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    char linea[LARGO_LINEA];
    while (fgets(linea, sizeof linea, archivo) != NULL) {
        printf("%s", linea); // la línea ya incluye su '\n'
    }

    int estado = EXIT_SUCCESS;
    if (ferror(archivo)) {
        perror(ruta);
        estado = EXIT_FAILURE;
    } else if (feof(archivo)) {
        printf("-- fin del archivo --\n");
    }

    fclose(archivo);
    return estado;
}
