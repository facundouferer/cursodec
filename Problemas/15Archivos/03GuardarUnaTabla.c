// Guarda en un archivo la tabla de multiplicar de un número entre 1 y 10.
#include <stdio.h>

int main(void) {
    const char *ruta = "tabla.txt";
    int numero = 0;

    do {
        printf("Ingrese un número entre 1 y 10: ");
        if (scanf("%d", &numero) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    } while (numero < 1 || numero > 10);

    FILE *archivo = fopen(ruta, "w");
    if (archivo == NULL) {
        perror(ruta);
        return 1;
    }

    bool ok = true;
    for (int i = 1; i <= 10 && ok; i++) {
        ok = fprintf(archivo, "%d x %d = %d\n", numero, i, numero * i) >= 0;
    }

    if (fclose(archivo) == EOF || !ok) {
        fprintf(stderr, "%s: error al escribir\n", ruta);
        return 1;
    }

    printf("La tabla de multiplicar del %d ha sido guardada en %s\n", numero, ruta);
    return 0;
}
