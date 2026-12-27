// Agrega nombres al final de un archivo (modo "a") y después lo muestra completo.
#include <stdio.h>
#include <string.h>

#define MAX_NOMBRE 50

int main(void) {
    const char *ruta = "nombres.txt";
    char nombre[MAX_NOMBRE];
    char respuesta = 'n';

    FILE *archivo = fopen(ruta, "a");
    if (archivo == NULL) {
        perror(ruta);
        return 1;
    }

    bool ok = true;
    do {
        printf("Ingrese un nombre: ");
        // 49 = MAX_NOMBRE - 1
        if (scanf(" %49[^\n]", nombre) != 1) {
            break;
        }
        ok = fprintf(archivo, "%s\n", nombre) >= 0;
        printf("¿Desea seguir escribiendo nombres? (s/n): ");
        if (scanf(" %c", &respuesta) != 1) {
            break;
        }
    } while (ok && (respuesta == 's' || respuesta == 'S'));

    if (fclose(archivo) == EOF || !ok) {
        fprintf(stderr, "%s: error al escribir\n", ruta);
        return 1;
    }

    archivo = fopen(ruta, "r");
    if (archivo == NULL) {
        perror(ruta);
        return 1;
    }

    printf("\nNombres guardados en el archivo:\n");
    while (fgets(nombre, sizeof nombre, archivo) != NULL) {
        nombre[strcspn(nombre, "\n")] = '\0';
        printf("%s\n", nombre);
    }

    int estado = 0;
    if (ferror(archivo)) {
        perror(ruta);
        estado = 1;
    }
    fclose(archivo);
    return estado;
}
