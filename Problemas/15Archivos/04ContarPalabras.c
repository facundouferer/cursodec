// Cuenta las palabras de un archivo: una palabra empieza en cada carácter
// que no es espacio y viene después de un espacio.
#include <ctype.h>
#include <stdio.h>

int main(void) {
    const char *ruta = "texto.txt";

    FILE *archivo = fopen(ruta, "r");
    if (archivo == NULL) {
        perror(ruta);
        return 1;
    }

    int total = 0;
    bool en_palabra = false;
    int c;
    // Carácter por carácter: una línea larga no parte las palabras.
    while ((c = fgetc(archivo)) != EOF) {
        if (isspace(c)) {
            en_palabra = false;
        } else if (!en_palabra) {
            en_palabra = true;
            total++;
        }
    }

    if (ferror(archivo)) {
        perror(ruta);
        fclose(archivo);
        return 1;
    }
    fclose(archivo);

    printf("El número total de palabras en el archivo es: %d\n", total);
    return 0;
}
