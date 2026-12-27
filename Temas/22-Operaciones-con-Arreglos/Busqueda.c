// Búsqueda lineal: revisa las posiciones en orden hasta encontrar el valor.
#include <stdio.h>

#define CANTIDAD 5

// Devuelve la primera posición de valor, o n si no está.
size_t buscar(const int v[], size_t n, int valor) {
    for (size_t i = 0; i < n; i++) {
        if (v[i] == valor) {
            return i;
        }
    }
    return n;
}

int main(void) {
    int numeros[CANTIDAD] = {0};

    for (size_t i = 0; i < CANTIDAD; i++) {
        printf("Ingrese un número: ");
        if (scanf("%d", &numeros[i]) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }

    printf("Ingrese el número a buscar: ");
    int buscado = 0;
    if (scanf("%d", &buscado) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    size_t posicion = buscar(numeros, CANTIDAD, buscado);
    if (posicion < CANTIDAD) {
        printf("Encontrado en la posición %zu\n", posicion);
    } else {
        printf("No encontrado.\n");
    }
    return 0;
}
