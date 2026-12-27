// Inserta un valor corriendo los elementos un lugar a la derecha, desde el final,
// sin superar la capacidad del arreglo.
#include <stdio.h>

#define CAPACIDAD 10
#define POSICION 2
#define VALOR 100

void mostrar(const int v[], size_t n) {
    for (size_t i = 0; i < n; i++) {
        printf("numeros[%zu] = %d\n", i, v[i]);
    }
}

// Devuelve false si no hay lugar o la posición no es válida.
bool insertar(int v[], size_t n, size_t capacidad, size_t pos, int valor) {
    if (n >= capacidad || pos > n) {
        return false;
    }
    for (size_t i = n; i > pos; i--) {
        v[i] = v[i - 1];
    }
    v[pos] = valor;
    return true;
}

int main(void) {
    int numeros[CAPACIDAD] = {10, 20, 30, 40, 50};
    size_t cantidad = 5;

    printf("Arreglo original:\n");
    mostrar(numeros, cantidad);

    if (insertar(numeros, cantidad, CAPACIDAD, POSICION, VALOR)) {
        cantidad++;
    }

    printf("\nArreglo modificado:\n");
    mostrar(numeros, cantidad);
    return 0;
}
