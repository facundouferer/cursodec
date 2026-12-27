// Calcula el promedio de n valores, con n elegido al ejecutar.
// Idea: reservar con calloc, comprobar NULL, usar como arreglo y liberar.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 0;
    printf("Cantidad de valores: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Cantidad inválida\n");
        return 1;
    }

    // calloc deja todo en cero y detecta el desborde de cantidad * tamaño.
    double *valores = calloc((size_t)n, sizeof *valores);
    if (valores == NULL) {
        fprintf(stderr, "No hay memoria suficiente\n");
        return 1;
    }

    /*
     *   pila               montículo
     *   valores [ *--]---> [ 0.0 | 0.0 | ... ]   (n elementos)
     */
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        printf("Valor %d: ", i + 1);
        if (scanf("%lf", &valores[i]) != 1) {
            fprintf(stderr, "Valor inválido\n");
            free(valores);      // el camino de error también libera
            return 1;
        }
        suma += valores[i];
    }
    printf("Promedio: %.2f\n", suma / n);

    free(valores);
    valores = NULL;
    return 0;
}
