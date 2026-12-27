/* Compara dos registros por un campo (la edad).
   Las estructuras no se comparan con ==: se compara campo por campo. */
#include <stdio.h>
#include <string.h>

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
    struct Persona p1, p2;

    printf("Nombre de la primera persona: ");
    if (!leer_linea(p1.nombre, LARGO_NOMBRE)) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }

    printf("Edad de la primera persona: ");
    if (scanf("%d", &p1.edad) != 1) {
        printf("Edad inválida.\n");
        return 1;
    }
    descartar_linea();

    printf("Nombre de la segunda persona: ");
    if (!leer_linea(p2.nombre, LARGO_NOMBRE)) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }

    printf("Edad de la segunda persona: ");
    if (scanf("%d", &p2.edad) != 1) {
        printf("Edad inválida.\n");
        return 1;
    }

    printf("\nComparación:\n");
    if (p1.edad > p2.edad) {
        printf("%s es mayor que %s.\n", p1.nombre, p2.nombre);
    } else if (p1.edad < p2.edad) {
        printf("%s es mayor que %s.\n", p2.nombre, p1.nombre);
    } else {
        printf("Ambos tienen la misma edad.\n");
    }

    return 0;
}
