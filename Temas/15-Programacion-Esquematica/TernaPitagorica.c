// Busca tres números a < b < c que sumen un total y cumplan a² + b² = c².
// Idea: ciclos anidados y una bandera para salir de los dos a la vez.
#include <stdio.h>

#define TOTAL_MAXIMO 10000

int main(void) {
    int total;

    printf("Suma buscada (1 a %d): ", TOTAL_MAXIMO);
    if (scanf("%d", &total) != 1 || total < 1 || total > TOTAL_MAXIMO) {
        printf("Entrada inválida\n");
        return 1;
    }

    bool encontrada = false;

    for (int a = 1; a < total / 3 && !encontrada; a++) {
        for (int b = a + 1; b < total - a - b; b++) {
            int c = total - a - b;

            if (a * a + b * b == c * c) {
                printf("%d + %d + %d = %d\n", a, b, c, total);
                encontrada = true;
                break;   // sale solo del ciclo de b; la bandera corta el de a
            }
        }
    }

    if (!encontrada) {
        printf("No existe una terna que sume %d\n", total);
    }

    return 0;
}
