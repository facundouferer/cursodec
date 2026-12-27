// Error por una posición de más, para practicar con GDB, LLDB y AddressSanitizer.
// Por defecto el ciclo es correcto. Con -DMOSTRAR_ERROR usa <= y lee notas[4],
// que está fuera del arreglo (comportamiento indefinido).
#include <stdio.h>
#include <stdlib.h>

double promedio(const int notas[], size_t cantidad) {
#ifdef MOSTRAR_ERROR
    size_t limite = cantidad + 1; // equivale a escribir i <= cantidad
#else
    size_t limite = cantidad;
#endif
    int suma = 0;
    for (size_t i = 0; i < limite; i++) {
        suma += notas[i];
    }
    return (double)suma / (double)cantidad; // requiere cantidad > 0
}

int main(void) {
    const int notas[] = {7, 8, 10, 6};
    size_t cantidad = sizeof notas / sizeof notas[0];
    printf("Promedio: %.2f\n", promedio(notas, cantidad));
    return EXIT_SUCCESS;
}
