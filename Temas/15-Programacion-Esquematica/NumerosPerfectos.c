// Muestra los números perfectos hasta n (iguales a la suma de sus divisores propios).
// Idea: para cada candidato, sumar sus divisores y comparar.
#include <stdio.h>

#define LIMITE 10000

int main(void) {
    int n;

    printf("Buscar perfectos hasta (2 a %d): ", LIMITE);
    if (scanf("%d", &n) != 1 || n < 2 || n > LIMITE) {
        printf("Entrada inválida\n");
        return 1;
    }

    int cantidad = 0;

    for (int candidato = 2; candidato <= n; candidato++) {
        int suma = 0;   // se reinicia en cada vuelta externa

        for (int d = 1; d <= candidato / 2; d++) {
            if (candidato % d == 0) {
                suma += d;
            }
        }

        if (suma == candidato) {
            printf("%d ", candidato);
            cantidad++;
        }
    }

    printf("\nCantidad: %d\n", cantidad);

    return 0;
}
