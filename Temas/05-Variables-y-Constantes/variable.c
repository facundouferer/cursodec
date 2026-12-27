// Declara, inicializa, muestra y reasigna variables de distintos tipos.
// Toda variable se inicializa: leer una sin valor es un error.

#include <stdio.h>

int main(void) {
    // Declaración e inicialización
    int edad = 25;         // entero
    double precio = 15.99; // con decimales
    char letra = 'A';      // un carácter, entre comillas simples

    printf("Edad: %d años\n", edad);
    printf("Precio: $%.2f\n", precio);
    printf("Letra: %c\n", letra);

    // Asignación: la variable es la misma, cambia su contenido
    edad = 30;
    printf("Nueva edad: %d años\n", edad);

    return 0;
}
