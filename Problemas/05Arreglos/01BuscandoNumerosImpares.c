/* Recorre un arreglo, busca los valores impares y los duplica en el mismo lugar. */

#include <stddef.h>
#include <stdio.h>

void duplicarImpares(int v[], size_t n) {
    for (size_t i = 0; i < n; i++) {
        if (v[i] % 2 != 0) {
            v[i] *= 2;
        }
    }
}

void mostrar(const int v[], size_t n) {
    for (size_t i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(void) {
    int arreglo[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 98, 12};
    size_t cantidad = sizeof arreglo / sizeof arreglo[0];

    duplicarImpares(arreglo, cantidad);

    printf("Arreglo modificado:\n");
    mostrar(arreglo, cantidad);

    return 0;
}
