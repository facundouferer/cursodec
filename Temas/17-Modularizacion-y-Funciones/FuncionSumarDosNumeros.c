// Suma dos números enteros con una función.
// La función calcula y devuelve con return; main decide qué hacer con el resultado.
#include <stdio.h>

int sumar(int a, int b) {
    return a + b;
}

int main(void) {
    int resultado = sumar(5, 3);
    printf("La suma es: %d\n", resultado);
    return 0;
}
