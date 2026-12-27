/* Mezcla dos arreglos ordenados en un tercero también ordenado. O(n + m).
   Se copia siempre el menor de los dos elementos señalados y al final los restos. */
#include <stdio.h>

#define N 4
#define M 5

/* c debe tener lugar para n + m elementos */
void mezclar(const int a[], int n, const int b[], int m, int c[]) {
    int i = 0;
    int j = 0;
    int k = 0;

    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }
    while (i < n) {
        c[k++] = a[i++];
    }
    while (j < m) {
        c[k++] = b[j++];
    }
}

int main(void) {
    int a[N] = {4, 11, 18, 25};
    int b[M] = {2, 11, 13, 30, 41};
    int c[N + M];

    mezclar(a, N, b, M, c);
    for (int k = 0; k < N + M; k++) {
        printf("%d ", c[k]);
    }
    printf("\n");
    return 0;
}
