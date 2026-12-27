// Calcula varios resultados en una sola función: cociente y resto, mínimo y máximo.
// Idea: return informa si hubo éxito y los resultados salen por parámetros puntero.
#include <stddef.h>
#include <stdio.h>

bool dividir(int a, int b, int *cociente, int *resto) {
    if (b == 0) {
        return false;           // no toca los resultados
    }
    *cociente = a / b;
    *resto = a % b;
    return true;
}

// v es const porque solo se lee; minimo y maximo se escriben.
bool min_max(const int v[], size_t n, int *minimo, int *maximo) {
    if (n == 0) {
        return false;
    }
    *minimo = v[0];
    *maximo = v[0];
    for (size_t i = 1; i < n; i++) {
        if (v[i] < *minimo) {
            *minimo = v[i];
        }
        if (v[i] > *maximo) {
            *maximo = v[i];
        }
    }
    return true;
}

int main(void) {
    int cociente = 0;
    int resto = 0;
    if (dividir(17, 5, &cociente, &resto)) {
        printf("17 / 5 = %d, resto %d\n", cociente, resto);
    }
    if (!dividir(4, 0, &cociente, &resto)) {
        printf("No se puede dividir por cero\n");
    }

    int notas[] = {7, 3, 9, 5, 8};
    size_t n = sizeof notas / sizeof notas[0];
    int menor = 0;
    int mayor = 0;
    if (min_max(notas, n, &menor, &mayor)) {
        printf("menor = %d, mayor = %d\n", menor, mayor);
    }

    return 0;
}
