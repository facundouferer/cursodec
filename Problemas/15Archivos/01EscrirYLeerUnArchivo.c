// Guarda un número en un archivo de texto y lo vuelve a leer.
#include <stdio.h>

int main(void) {
    const char *ruta = "numero.txt";
    int numero = 0;

    printf("Introduce un número entero: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    FILE *archivo = fopen(ruta, "w");
    if (archivo == NULL) {
        perror(ruta);
        return 1;
    }
    bool escrito = fprintf(archivo, "%d\n", numero) >= 0;
    if (fclose(archivo) == EOF || !escrito) {
        fprintf(stderr, "%s: error al escribir\n", ruta);
        return 1;
    }

    archivo = fopen(ruta, "r");
    if (archivo == NULL) {
        perror(ruta);
        return 1;
    }
    int leido = 0;
    bool correcto = fscanf(archivo, "%d", &leido) == 1;
    fclose(archivo);
    if (!correcto) {
        fprintf(stderr, "%s: no se pudo leer el número\n", ruta);
        return 1;
    }

    printf("El número leído del archivo es: %d\n", leido);
    return 0;
}
