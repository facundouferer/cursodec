/*Tabla de multiplicar
Pide al usuario un número y muestra su tabla de multiplicar del 1 al 10.
*/

#include <stdio.h>

int main(void) {
    int numero;

    printf("Ingrese un número para mostrar su tabla de multiplicar: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Tabla de multiplicar del %d:\n", numero);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %lld\n", numero, i, (long long) numero * i);
    }

    return 0;
}
