// Elimina un elemento corriendo los siguientes un lugar a la izquierda.
#include <stdio.h>

#define CANTIDAD 5

// Devuelve false si la posición no es válida.
bool eliminar(int v[], size_t n, size_t pos) {
    if (pos >= n) {
        return false;
    }
    for (size_t i = pos; i + 1 < n; i++) {
        v[i] = v[i + 1];
    }
    return true;
}

int main(void) {
    int numeros[CANTIDAD] = {10, 20, 30, 40, 50};
    size_t n = CANTIDAD;
    int posicion = 0;

    printf("Posición a eliminar (0 a %d): ", CANTIDAD - 1);
    if (scanf("%d", &posicion) != 1 || posicion < 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (eliminar(numeros, n, (size_t)posicion)) {
        n--;
    } else {
        printf("La posición %d está fuera del arreglo.\n", posicion);
    }

    for (size_t i = 0; i < n; i++) {
        printf("%d ", numeros[i]);
    }
    printf("\n");
    return 0;
}
