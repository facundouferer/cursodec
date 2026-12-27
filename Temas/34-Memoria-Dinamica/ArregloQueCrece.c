// Lee enteros hasta un 0 o el fin de la entrada, sin saber cuántos serán.
// Idea: duplicar la capacidad con realloc cuando se llena, usando un temporal.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#define CAPACIDAD_INICIAL 4

/*
 *   capacidad 4:  [5][8][13][2]              lleno
 *   capacidad 8:  [5][8][13][2][7][ ][ ][ ]  los datos se conservan
 */
int main(void) {
    size_t capacidad = CAPACIDAD_INICIAL;
    size_t cantidad = 0;
    int *numeros = malloc(capacidad * sizeof *numeros);
    if (numeros == NULL) {
        fprintf(stderr, "No hay memoria suficiente\n");
        return 1;
    }

    printf("Ingrese enteros (0 para terminar):\n");
    int valor = 0;
    int leidos = 0;
    while ((leidos = scanf("%d", &valor)) == 1 && valor != 0) {
        if (cantidad == capacidad) {
            size_t nueva = capacidad * 2;
            int *nuevo = realloc(numeros, nueva * sizeof *numeros);
            if (nuevo == NULL) {
                fprintf(stderr, "No se pudo agrandar el arreglo\n");
                free(numeros);      // el bloque original sigue vivo
                return 1;
            }
            numeros = nuevo;
            capacidad = nueva;
        }
        numeros[cantidad] = valor;
        cantidad++;
    }
    if (leidos == 0) {
        fprintf(stderr, "Entrada inválida\n");
        free(numeros);
        return 1;
    }

    // Ajuste final; nunca pedir tamaño cero. Si falla, el bloque sigue sirviendo.
    if (cantidad > 0 && cantidad < capacidad) {
        int *ajustado = realloc(numeros, cantidad * sizeof *numeros);
        if (ajustado != NULL) {
            numeros = ajustado;
            capacidad = cantidad;
        }
    }

    long long suma = 0;
    for (size_t i = 0; i < cantidad; i++) {
        suma += numeros[i];
    }
    printf("Leídos: %zu (capacidad %zu), suma: %lld\n", cantidad, capacidad, suma);

    free(numeros);
    numeros = NULL;
    return 0;
}
