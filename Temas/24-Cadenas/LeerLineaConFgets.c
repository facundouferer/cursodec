/* Lee una línea con espacios, quita el salto de línea y arma un saludo.
   fgets recibe la capacidad y snprintf compone el texto sin desbordar. */
#include <stdio.h>
#include <string.h>

#define CAPACIDAD_NOMBRE 40
#define CAPACIDAD_SALUDO 80

int main(void) {
    char nombre[CAPACIDAD_NOMBRE];

    printf("Nombre completo: ");
    if (fgets(nombre, sizeof nombre, stdin) == NULL) {
        printf("No se pudo leer.\n");
        return 1;
    }
    nombre[strcspn(nombre, "\n")] = '\0';
    if (nombre[0] == '\0') {
        printf("El nombre no puede estar vacío.\n");
        return 1;
    }

    char saludo[CAPACIDAD_SALUDO];
    snprintf(saludo, sizeof saludo, "Hola, %s.", nombre);
    printf("%s\n", saludo);
    return 0;
}
