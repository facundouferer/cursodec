// Lee dos enteros y los deja ordenados de menor a mayor.
// Idea: al recibir direcciones, una función modifica las variables de quien llama.
#include <stdio.h>

// No sirve: a y b son copias de los valores.
void intercambiar_copias(int a, int b) {
    int aux = a;
    a = b;
    b = aux;
    printf("dentro de la función: a = %d, b = %d\n", a, b);
}

/*
 *   main                 intercambiar
 *   x [ 8 ] <----------- a [ &x ]
 *   y [ 3 ] <----------- b [ &y ]
 */
void intercambiar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

void ordenar_dos(int *a, int *b) {
    if (*a > *b) {
        intercambiar(a, b);     // a y b ya son direcciones
    }
}

int main(void) {
    int x = 0;
    int y = 0;

    printf("Ingrese dos enteros: ");
    if (scanf("%d %d", &x, &y) != 2) {
        fprintf(stderr, "Entrada inválida\n");
        return 1;
    }

    intercambiar_copias(x, y);
    printf("tras intercambiar_copias: x = %d, y = %d\n", x, y);

    ordenar_dos(&x, &y);
    printf("tras ordenar_dos:         x = %d, y = %d\n", x, y);

    return 0;
}
