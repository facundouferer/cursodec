// Muestra valores de distintos tipos, cada uno con su especificador de formato.

#include <stdio.h>

int main(void) {
    int edad = 25;
    double precio = 10.5;
    char letra = 'A';
    char nombre[] = "Carlos";

    printf("Hola, mi nombre es %s.\n", nombre);
    printf("Tengo %d años.\n", edad);
    printf("El precio es $%.2f\n", precio);
    printf("La primera letra del abecedario es %c.\n", letra);
    printf("Un int ocupa %zu bytes.\n", sizeof edad);

    return 0;
}
