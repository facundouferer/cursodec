/* Una cadena es un arreglo de char terminado en '\0'.
   La capacidad es fija (sizeof); la longitud depende del texto (strlen). */
#include <stdio.h>
#include <string.h>

int main(void) {
    char nombre[20] = "Juan";

    printf("Nombre: %s\n", nombre);
    printf("Capacidad: %zu\n", sizeof nombre);
    printf("Longitud: %zu\n", strlen(nombre));

    return 0;
}
