// Acceso directo: como todos los elementos miden lo mismo, el elemento i empieza
// en el byte i * sizeof. fseek salta allí y ftell informa el tamaño del archivo.
#include <stdio.h>
#include <stdlib.h>

enum { POSICION_BUSCADA = 2 };

int main(void) {
    const char *ruta = "numeros.dat";
    const int numeros[] = {10, 20, 30, 40, 50};
    size_t cantidad = sizeof numeros / sizeof numeros[0];

    FILE *archivo = fopen(ruta, "w+b"); // escribir y después leer
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    bool ok = fwrite(numeros, sizeof numeros[0], cantidad, archivo) == cantidad;
    long bytes = -1;
    int valor = 0;

    ok = ok && fseek(archivo, 0, SEEK_END) == 0;
    if (ok) {
        bytes = ftell(archivo);
        ok = bytes >= 0;
    }
    ok = ok
         && fseek(archivo, POSICION_BUSCADA * (long)sizeof valor, SEEK_SET) == 0
         && fread(&valor, sizeof valor, 1, archivo) == 1;

    if (fclose(archivo) == EOF || !ok) {
        fprintf(stderr, "%s: error de archivo\n", ruta);
        return EXIT_FAILURE;
    }

    printf("Enteros guardados: %ld\n", bytes / (long)sizeof valor);
    printf("Elemento en la posición %d: %d\n", POSICION_BUSCADA, valor);
    return EXIT_SUCCESS;
}
