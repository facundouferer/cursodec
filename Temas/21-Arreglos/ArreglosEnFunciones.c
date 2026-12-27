// Pasa arreglos a funciones junto con su cantidad de elementos.
// Con const la función solo lee; sin const modifica el arreglo de quien llama.
#include <stdio.h>

double promedio(const int v[], size_t n) {
    if (n == 0) {
        return 0.0;
    }
    int suma = 0;
    for (size_t i = 0; i < n; i++) {
        suma += v[i];
    }
    return (double)suma / n;
}

void sumarATodos(int v[], size_t n, int cantidad) {
    for (size_t i = 0; i < n; i++) {
        v[i] += cantidad;
    }
}

int main(void) {
    int puntos[] = {8, 6, 10, 7, 9};
    size_t n = sizeof puntos / sizeof puntos[0];

    printf("Promedio: %.2f\n", promedio(puntos, n));
    sumarATodos(puntos, n, 1);
    printf("Promedio con un punto más: %.2f\n", promedio(puntos, n));
    return 0;
}
