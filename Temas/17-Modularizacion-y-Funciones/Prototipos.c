// Mayor de tres números: los prototipos permiten definir las funciones después
// de main, y mayorDeTres reutiliza mayor en lugar de repetir la comparación.
#include <stdio.h>

int mayor(int a, int b);
int mayorDeTres(int a, int b, int c);

int main(void) {
    int x = 0;
    int y = 0;
    int z = 0;

    printf("Ingrese tres enteros: ");
    if (scanf("%d %d %d", &x, &y, &z) != 3) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("El mayor es %d\n", mayorDeTres(x, y, z));
    return 0;
}

int mayor(int a, int b) {
    return a > b ? a : b;
}

int mayorDeTres(int a, int b, int c) {
    return mayor(mayor(a, b), c);
}
