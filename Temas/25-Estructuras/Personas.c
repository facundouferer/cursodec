/* Una estructura individual y un arreglo de estructuras.
   El arreglo se inicializa con inicializadores designados y se recorre. */
#include <stdio.h>
#include <string.h>

struct Persona {
    char nombre[50];
    int edad;
    double altura;
};

int main(void) {
    struct Persona personaIndividual;

    strcpy(personaIndividual.nombre, "Carlos");
    personaIndividual.edad = 30;
    personaIndividual.altura = 1.75;

    printf("=== Persona Individual ===\n");
    printf("Nombre: %s\n", personaIndividual.nombre);
    printf("Edad: %d\n", personaIndividual.edad);
    printf("Altura: %.2f m\n", personaIndividual.altura);

    struct Persona personas[] = {
        {.nombre = "Ana", .edad = 22, .altura = 1.60},
        {.nombre = "Luis", .edad = 28, .altura = 1.80},
        {.nombre = "María", .edad = 25, .altura = 1.65},
    };
    size_t cantidad = sizeof personas / sizeof personas[0];

    printf("\n=== Personas en el Arreglo ===\n");
    for (size_t i = 0; i < cantidad; i++) {
        printf("Persona %zu:\n", i + 1);
        printf("Nombre: %s\n", personas[i].nombre);
        printf("Edad: %d\n", personas[i].edad);
        printf("Altura: %.2f m\n", personas[i].altura);
        printf("-------------------------\n");
    }

    return 0;
}
