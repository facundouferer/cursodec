// Versión corregida de un programa que generaba dos advertencias.
// Para verlas, aplique los cambios descritos abajo y compile de nuevo.

#include <stdio.h>

int main(void) {
    // Advertencia 1 (-Wunused-variable): declarar aquí "int sinUsar = 0;".
    double precio = 2.5;

    // Advertencia 2 (-Wformat): usar %d con un double es comportamiento indefinido.
    printf("Precio: %.2f\n", precio);
    return 0;
}
