// Recorre una secuencia de notas a medida que se ingresa (-1 la termina).
// Cada dato se ve una sola vez y en orden: suma, cantidad, máximo y su posición.
#include <stdio.h>

#define FIN (-1)
#define NOTA_MINIMA 0
#define NOTA_MAXIMA 10

int main(void) {
    int cantidad = 0;
    int suma = 0;
    int maxima = NOTA_MINIMA;
    int posicionMaxima = 0;
    int nota = 0;

    printf("Ingrese notas de %d a %d (%d para terminar):\n", NOTA_MINIMA, NOTA_MAXIMA, FIN);
    while (true) {
        if (scanf("%d", &nota) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (nota == FIN) {
            break;
        }
        if (nota < NOTA_MINIMA || nota > NOTA_MAXIMA) {
            printf("Nota fuera de rango: %d\n", nota);
            continue;
        }
        if (cantidad == 0 || nota > maxima) {
            maxima = nota;
            posicionMaxima = cantidad;
        }
        suma += nota;
        cantidad++;
    }

    if (cantidad == 0) {
        printf("La secuencia está vacía.\n");
        return 0;
    }
    printf("Promedio: %.2f\n", (double)suma / cantidad);
    printf("Máxima: %d, en la posición %d\n", maxima, posicionMaxima);
    return 0;
}
