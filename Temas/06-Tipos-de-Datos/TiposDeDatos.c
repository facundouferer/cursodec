// Declara un entero, un decimal, un carácter y un booleano, y los muestra.

#include <stdio.h>

int main(void) {
    int numero = 10;
    double decimal = 3.14;
    char letra = 'A';
    bool aprobado = true; // palabra clave en C23

    printf("Número entero: %d\n", numero);
    printf("Número decimal: %.2f\n", decimal);
    printf("Letra: %c (código %d)\n", letra, letra); // un char es un entero pequeño
    printf("Booleano: %d\n", aprobado);

    return 0;
}
