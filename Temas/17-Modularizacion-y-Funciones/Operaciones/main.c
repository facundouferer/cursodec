// Programa mínimo en tres archivos: main solo conoce los prototipos del módulo.
#include <stdio.h>
#include "operaciones.h"

int main(void) {
    int x = 5;
    int y = 3;

    int suma = sumar(x, y);
    int producto = multiplicar(x, y);

    printf("Suma: %d\n", suma);
    printf("Producto: %d\n", producto);
    return 0;
}
