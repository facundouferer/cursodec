/* Ordena todos los valores de una matriz: los pasa a un arreglo lineal,
   los ordena por burbuja y los copia de vuelta. */
#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3
#define TOTAL (FILAS * COLUMNAS)

void ordenar_burbuja(int v[], int n) {
    for (int pasada = 0; pasada < n - 1; pasada++) {
        bool hubo_intercambio = false;
        for (int j = 0; j < n - 1 - pasada; j++) {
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
}

int main(void) {
    int matriz[FILAS][COLUMNAS] = {
        {3, 4, 8},
        {9, 1, 2},
        {6, 5, 7}};
    int valores[TOTAL];

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            valores[i * COLUMNAS + j] = matriz[i][j];
        }
    }

    ordenar_burbuja(valores, TOTAL);

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            matriz[i][j] = valores[i * COLUMNAS + j];
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}
