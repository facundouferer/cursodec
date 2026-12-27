/* Cuenta las comparaciones de los tres métodos con datos ordenados e invertidos.
   Muestra el mejor caso O(n) y el peor caso O(n²). */
#include <stdio.h>

#define N 100

void cargar(int v[], bool invertido) {
    for (int i = 0; i < N; i++) {
        v[i] = invertido ? N - i : i;
    }
}

int contar_burbuja(int v[], int n) {
    int comparaciones = 0;
    for (int pasada = 0; pasada < n - 1; pasada++) {
        bool hubo_intercambio = false;
        for (int j = 0; j < n - 1 - pasada; j++) {
            comparaciones++;
            if (v[j] > v[j + 1]) {
                int aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
                hubo_intercambio = true;
            }
        }
        if (!hubo_intercambio) {
            break;
        }
    }
    return comparaciones;
}

int contar_seleccion(int v[], int n) {
    int comparaciones = 0;
    for (int i = 0; i < n - 1; i++) {
        int minimo = i;
        for (int j = i + 1; j < n; j++) {
            comparaciones++;
            if (v[j] < v[minimo]) {
                minimo = j;
            }
        }
        int aux = v[i];
        v[i] = v[minimo];
        v[minimo] = aux;
    }
    return comparaciones;
}

int contar_insercion(int v[], int n) {
    int comparaciones = 0;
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

void informar(const char titulo[], bool invertido) {
    int v[N];

    printf("%s (n = %d)\n", titulo, N);
    cargar(v, invertido);
    printf("  burbuja:   %d\n", contar_burbuja(v, N));
    cargar(v, invertido);
    printf("  selección: %d\n", contar_seleccion(v, N));
    cargar(v, invertido);
    printf("  inserción: %d\n", contar_insercion(v, N));
}

int main(void) {
    informar("Arreglo ya ordenado", false);
    informar("Arreglo invertido", true);
    return 0;
}
