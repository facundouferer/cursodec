// Entrada, proceso y salida: lee dos enteros con scanf validado y muestra la suma.

#include <stdio.h>

int main(void) {
    int num1 = 0;
    int num2 = 0;

    printf("Ingrese el primer número: ");
    if (scanf("%d", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese el segundo número: ");
    if (scanf("%d", &num2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    // El cast actúa antes de sumar: la suma de dos int podría desbordar.
    long long suma = (long long)num1 + num2;

    printf("La suma de %d y %d es: %lld\n", num1, num2, suma);
    return 0;
}
