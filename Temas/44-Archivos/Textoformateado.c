// Texto con formato: escribe nombre y edad con fprintf y los recupera con
// fscanf, comparando lo que devuelve con la cantidad de datos esperada.
#include <stdio.h>
#include <stdlib.h>

enum { CANTIDAD_PERSONAS = 3, LARGO_NOMBRE = 50 };

int main(void) {
    const char *ruta = "personas.txt";
    char nombre[LARGO_NOMBRE];
    int edad;

    FILE *archivo = fopen(ruta, "w");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    printf("Ingrese nombre y edad de %d personas:\n", CANTIDAD_PERSONAS);
    for (int i = 0; i < CANTIDAD_PERSONAS; i++) {
        printf("Persona %d:\n", i + 1);
        printf("Nombre (una palabra): ");
        if (scanf("%49s", nombre) != 1) { // 49 = LARGO_NOMBRE - 1
            fprintf(stderr, "No se pudo leer el nombre.\n");
            fclose(archivo);
            return EXIT_FAILURE;
        }
        printf("Edad: ");
        if (scanf("%d", &edad) != 1 || edad < 0) {
            fprintf(stderr, "Edad inválida.\n");
            fclose(archivo);
            return EXIT_FAILURE;
        }
        if (fprintf(archivo, "%s %d\n", nombre, edad) < 0) {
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

    printf("\nPersonas leídas del archivo:\n");
    while (fscanf(archivo, "%49s %d", nombre, &edad) == 2) {
        printf("Nombre: %s, Edad: %d\n", nombre, edad);
    }

    int estado = EXIT_SUCCESS;
    if (ferror(archivo)) {
        perror(ruta);
        estado = EXIT_FAILURE;
    } else if (!feof(archivo)) {
        fprintf(stderr, "%s: formato inválido\n", ruta);
        estado = EXIT_FAILURE;
    }
    fclose(archivo);
    return estado;
}
