// Busca el máximo, invierte el arreglo intercambiando pares hasta la mitad
// y lo recorre hacia atrás sin que el índice size_t baje de cero.
#include <stdio.h>

// Requiere n > 0.
int maximo(const int v[], size_t n) {
    int mayor = v[0];
    for (size_t i = 1; i < n; i++) {
        if (v[i] > mayor) {
            mayor = v[i];
        }
    }
    return mayor;
}

void invertir(int v[], size_t n) {
    for (size_t i = 0; i < n / 2; i++) {
        int aux = v[i];
        v[i] = v[n - 1 - i];
        v[n - 1 - i] = aux;
    }
}

int main(void) {
    int datos[] = {-8, -3, -12, -1, -6};
    size_t n = sizeof datos / sizeof datos[0];

    printf("Máximo: %d\n", maximo(datos, n));

    invertir(datos, n);
    printf("Invertido: ");
    for (size_t i = 0; i < n; i++) {
        printf("%d ", datos[i]);
    }

    printf("\nDel último al primero: ");
    for (size_t i = n; i > 0; i--) {
        printf("%d ", datos[i - 1]);
    }
    printf("\n");
    return 0;
}
