/* Define una estructura, carga una variable de ese tipo y muestra sus campos.
   Un registro agrupa datos de distintos tipos bajo un solo nombre. */
#include <stdio.h>
#include <string.h>

struct Persona {
    char nombre[30];
    int edad;
    double altura;
};

int main(void) {
    struct Persona p;

    printf("Ingrese el nombre: ");
    if (fgets(p.nombre, sizeof p.nombre, stdin) == NULL) {
        printf("No se pudo leer el nombre.\n");
        return 1;
    }
    p.nombre[strcspn(p.nombre, "\n")] = '\0';

    printf("Ingrese la edad: ");
    if (scanf("%d", &p.edad) != 1) {
        printf("Edad inválida.\n");
        return 1;
    }

    printf("Ingrese la altura (en metros): ");
    if (scanf("%lf", &p.altura) != 1) {
        printf("Altura inválida.\n");
        return 1;
    }

    printf("Nombre: %s\n", p.nombre);
    printf("Edad: %d años\n", p.edad);
    printf("Altura: %.2f metros\n", p.altura);
    return 0;
}
