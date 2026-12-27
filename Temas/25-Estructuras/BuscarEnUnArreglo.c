/* Busca una persona por nombre en un arreglo de estructuras.
   Recorre el arreglo y compara el campo clave con strcmp. */
#include <stdio.h>
#include <string.h>

#define CANTIDAD 3
#define LARGO_NOMBRE 30

struct Persona {
    char nombre[LARGO_NOMBRE];
    int edad;
};

void descartar_linea(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

bool leer_linea(char texto[], int capacidad) {
    if (fgets(texto, capacidad, stdin) == NULL) {
        return false;
    }
    texto[strcspn(texto, "\n")] = '\0';
    return true;
}

int main(void) {
    struct Persona personas[CANTIDAD];
    char buscado[LARGO_NOMBRE];
    bool encontrado = false;

    for (int i = 0; i < CANTIDAD; i++) {
        printf("Persona %d\n", i + 1);
        printf("Nombre: ");
        if (!leer_linea(personas[i].nombre, LARGO_NOMBRE)) {
            printf("No se pudo leer el nombre.\n");
            return 1;
        }

        printf("Edad: ");
        if (scanf("%d", &personas[i].edad) != 1) {
            printf("Edad inválida.\n");
            return 1;
        }
        descartar_linea();
    }

    printf("\nIngrese el nombre a buscar: ");
    if (!leer_linea(buscado, LARGO_NOMBRE)) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }

    for (int i = 0; i < CANTIDAD; i++) {
        if (strcmp(buscado, personas[i].nombre) == 0) {
            printf("Encontrado: %s tiene %d años.\n", personas[i].nombre, personas[i].edad);
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        printf("Persona no encontrada.\n");
    }

    return 0;
}
