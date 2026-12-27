/* Busca un texto ingresado dentro de una lista de nombres.
   La lectura se limita a 19 caracteres para no desbordar el arreglo. */
#include <stdio.h>
#include <string.h>

int main(void) {
    char lista[] = "carlos, pepe, maría, josefina, ignacio";
    char nombre[20];

    printf("Ingrese un nombre para buscar: ");
    if (scanf("%19s", nombre) != 1) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }

    if (strstr(lista, nombre) != NULL) {
        printf("Se encontró a: %s\n", nombre);
    } else {
        printf("Nombre no encontrado\n");
    }

    return 0;
}
