/* Busca un carácter en una cadena.
   strchr indica si está; strcspn devuelve el índice de su primera aparición. */
#include <stdio.h>
#include <string.h>

int main(void) {
    char palabra[] = "computadora";

    if (strchr(palabra, 'u') != NULL) {
        size_t posicion = strcspn(palabra, "u");
        printf("Encontrado: %c en la posición %zu\n", palabra[posicion], posicion);
    } else {
        printf("No se encontró el carácter\n");
    }

    return 0;
}
