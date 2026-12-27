// Totales por producto (fila), por día (columna) y general en un solo recorrido:
// cada dato se acumula en tres lugares.
#include <stdio.h>

#define PRODUCTOS 3
#define DIAS 5

int main(void) {
    int ventas[PRODUCTOS][DIAS] = {
        {12, 7, 9, 4, 15},
        {3, 11, 6, 8, 10},
        {5, 2, 14, 13, 1},
    };
    int totalProducto[PRODUCTOS] = {0};
    int totalDia[DIAS] = {0};
    int total = 0;

    for (size_t f = 0; f < PRODUCTOS; f++) {
        for (size_t c = 0; c < DIAS; c++) {
            totalProducto[f] += ventas[f][c];
            totalDia[c] += ventas[f][c];
            total += ventas[f][c];
        }
    }

    for (size_t f = 0; f < PRODUCTOS; f++) {
        for (size_t c = 0; c < DIAS; c++) {
            printf("%4d", ventas[f][c]);
        }
        printf(" |%4d\n", totalProducto[f]);
    }
    for (size_t c = 0; c < DIAS; c++) {
        printf("%4d", totalDia[c]);
    }
    printf(" |%4d\n", total);
    return 0;
}
