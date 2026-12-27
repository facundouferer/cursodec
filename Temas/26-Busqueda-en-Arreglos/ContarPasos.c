/* Cuenta las comparaciones de la búsqueda lineal y la binaria en su peor caso.
   Al duplicar N, la lineal duplica sus pasos y la binaria suma uno. */
#include <stdio.h>

#define N 4096

int pasos_lineal(const int v[], int n, int clave) {
    int pasos = 0;
    for (int i = 0; i < n; i++) {
        pasos++;
        if (v[i] == clave) {
            break;
        }
    }
    return pasos;
}

int pasos_binaria(const int v[], int n, int clave) {
    int pasos = 0;
    int inicio = 0;
    int fin = n - 1;

    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        pasos++;
        if (v[medio] == clave) {
            break;
        }
        if (v[medio] < clave) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return pasos;
}

int main(void) {
    int v[N];
    for (int i = 0; i < N; i++) {
        v[i] = 2 * i;
    }

    printf("n = %d\n", N);
    printf("lineal:  %d pasos\n", pasos_lineal(v, N, v[N - 1]));
    printf("binaria: %d pasos\n", pasos_binaria(v, N, v[N - 1]));
    return 0;
}
