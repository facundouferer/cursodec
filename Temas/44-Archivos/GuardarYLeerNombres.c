// Guarda nombres ingresados por teclado en un archivo y después los lee.
// Cada lectura se comprueba y se limita a la capacidad del arreglo.
#include <stdio.h>
#include <stdlib.h>

enum { CANTIDAD_NOMBRES = 3, LARGO_NOMBRE = 50 };

int main(void) {
    const char *ruta = "nombres.txt";
    char nombre[LARGO_NOMBRE];

    FILE *archivo = fopen(ruta, "w");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    printf("Ingrese %d nombres:\n", CANTIDAD_NOMBRES);
    for (int i = 0; i < CANTIDAD_NOMBRES; i++) {
        printf("Nombre %d: ", i + 1);
        if (scanf("%49s", nombre) != 1) { // 49 = LARGO_NOMBRE - 1
            fprintf(stderr, "No se pudo leer el nombre.\n");
            fclose(archivo);
            return EXIT_FAILURE;
        }
        if (fprintf(archivo, "%s\n", nombre) < 0) {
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

    printf("\nNombres guardados en el archivo:\n");
    while (fgets(nombre, sizeof nombre, archivo) != NULL) {
        printf("%s", nombre);
    }

    int estado = ferror(archivo) ? EXIT_FAILURE : EXIT_SUCCESS;
    fclose(archivo);
    return estado;
}
