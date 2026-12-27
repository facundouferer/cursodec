// Busca una persona por nombre (búsqueda secuencial) y muestra su DNI.
#include <stdio.h>
#include <string.h>

#define CANT_PERSONAS 5
#define TAM_NOMBRE 50

struct Persona {
    char nombre[TAM_NOMBRE];
    int dni;
};

int main(void) {
    struct Persona personas[CANT_PERSONAS] = {0};
    char nombre_buscado[TAM_NOMBRE];
    bool encontrado = false;

    printf("Ingrese los datos de %d personas:\n", CANT_PERSONAS);
    for (int i = 0; i < CANT_PERSONAS; i++) {
        printf("Persona %d\n", i + 1);
        printf("Nombre: ");
        if (scanf(" %49[^\n]", personas[i].nombre) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        printf("DNI: ");
        if (scanf("%d", &personas[i].dni) != 1 || personas[i].dni <= 0) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }

    printf("\nIngrese el nombre a buscar: ");
    if (scanf(" %49[^\n]", nombre_buscado) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    for (int i = 0; i < CANT_PERSONAS; i++) {
        if (strcmp(personas[i].nombre, nombre_buscado) == 0) {
            printf("DNI de %s: %d\n", personas[i].nombre, personas[i].dni);
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        printf("La persona con nombre '%s' no existe en el arreglo.\n", nombre_buscado);
    }
    return 0;
}
