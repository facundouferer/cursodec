/* Quicksort: reparte los elementos alrededor de un pivote, que queda en su
   lugar definitivo, y ordena cada lado. O(n log n) promedio, O(n²) peor caso. */
#include <stdio.h>

void intercambiar(int v[], int i, int j) {
    int aux = v[i];
    v[i] = v[j];
    v[j] = aux;
}

int partir(int v[], int desde, int hasta) {
    int medio = desde + (hasta - desde) / 2;
    /* tomar el del medio evita el peor caso con datos ya ordenados */
    intercambiar(v, medio, hasta - 1);

    int pivote = v[hasta - 1];
    int limite = desde;
    for (int i = desde; i < hasta - 1; i++) {
        if (v[i] < pivote) {
            intercambiar(v, i, limite);
            limite++;
        }
    }
    intercambiar(v, limite, hasta - 1);
    return limite;
}

void quicksort(int v[], int desde, int hasta) {
    if (hasta - desde < 2) {
        return;
    }
    int p = partir(v, desde, hasta);
    quicksort(v, desde, p);
    quicksort(v, p + 1, hasta);
}

int main(void) {
    int v[] = {38, 12, 45, 7, 29, 12, 3};
    int n = (int)(sizeof v / sizeof v[0]);

    quicksort(v, 0, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    return 0;
}
