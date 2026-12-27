/* Compara las comparaciones de inserción y merge sort sobre datos invertidos.
   Muestra la diferencia entre O(n²) y O(n log n). */
#include <stdio.h>

#define MAXIMO 8000

void cargar_invertido(int v[], int n) {
    for (int i = 0; i < n; i++) {
        v[i] = n - i;
    }
}

long contar_insercion(int v[], int n) {
    long comparaciones = 0;
    for (int i = 1; i < n; i++) {
        int actual = v[i];
        int j = i - 1;
        while (j >= 0) {
            comparaciones++;
            if (v[j] <= actual) {
                break;
            }
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = actual;
    }
    return comparaciones;
}

/* ordena [desde, hasta) y devuelve cuántas comparaciones entre elementos hizo */
long contar_merge(int v[], int aux[], int desde, int hasta) {
    if (hasta - desde < 2) {
        return 0;
    }
    int medio = desde + (hasta - desde) / 2;
    long comparaciones = contar_merge(v, aux, desde, medio);
    comparaciones += contar_merge(v, aux, medio, hasta);

    int i = desde;
    int j = medio;
    for (int k = desde; k < hasta; k++) {
        bool tomar_izquierda = j >= hasta;
        if (i < medio && j < hasta) {
            comparaciones++;
            tomar_izquierda = v[i] <= v[j];
        }
        aux[k] = tomar_izquierda ? v[i++] : v[j++];
    }
    for (int k = desde; k < hasta; k++) {
        v[k] = aux[k];
    }
    return comparaciones;
}

int main(void) {
    int v[MAXIMO];
    int aux[MAXIMO];

    printf("%6s %12s %12s\n", "n", "inserción", "merge sort");
    for (int n = 1000; n <= MAXIMO; n *= 2) {
        cargar_invertido(v, n);
        long insercion = contar_insercion(v, n);
        cargar_invertido(v, n);
        long merge = contar_merge(v, aux, 0, n);
        printf("%6d %11ld %12ld\n", n, insercion, merge);
    }
    return 0;
}
