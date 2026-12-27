/* Merge sort: divide el tramo [desde, hasta) en dos, ordena cada mitad
   y las mezcla. O(n log n) en todos los casos; usa un arreglo auxiliar. */
#include <stdio.h>

void mezclar(int v[], int aux[], int desde, int medio, int hasta) {
    int i = desde;
    int j = medio;

    for (int k = desde; k < hasta; k++) {
        /* <= conserva el orden de los iguales: el método es estable */
        if (j >= hasta || (i < medio && v[i] <= v[j])) {
            aux[k] = v[i++];
        } else {
            aux[k] = v[j++];
        }
    }
    for (int k = desde; k < hasta; k++) {
        v[k] = aux[k];
    }
}

void merge_sort(int v[], int aux[], int desde, int hasta) {
    if (hasta - desde < 2) {
        return;
    }
    int medio = desde + (hasta - desde) / 2;
    merge_sort(v, aux, desde, medio);
    merge_sort(v, aux, medio, hasta);
    mezclar(v, aux, desde, medio, hasta);
}

int main(void) {
    int v[] = {38, 12, 45, 7, 29, 12, 3};
    int aux[sizeof v / sizeof v[0]];
    int n = (int)(sizeof v / sizeof v[0]);

    merge_sort(v, aux, 0, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    return 0;
}
