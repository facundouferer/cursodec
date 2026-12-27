// Calculadora de suma, resta y multiplicación: una función por operación.
#include <stdio.h>

long long sumar(int a, int b);
long long restar(int a, int b);
long long multiplicar(int a, int b);
long long operar(int a, int b, int operacion);

int main(void) {
    int a = 0;
    int b = 0;
    int operacion = 0;

    printf("Ingrese el primer número: ");
    if (scanf("%d", &a) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese el segundo número: ");
    if (scanf("%d", &b) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Ingrese la operación (1 suma, 2 resta, 3 multiplicación): ");
    if (scanf("%d", &operacion) != 1 || operacion < 1 || operacion > 3) {
        printf("Operación inválida.\n");
        return 1;
    }

    printf("El resultado es: %lld\n", operar(a, b, operacion));
    return 0;
}

long long sumar(int a, int b) {
    return (long long)a + b;
}

long long restar(int a, int b) {
    return (long long)a - b;
}

long long multiplicar(int a, int b) {
    return (long long)a * b;
}

// Requiere operacion entre 1 y 3.
long long operar(int a, int b, int operacion) {
    if (operacion == 1) {
        return sumar(a, b);
    }
    if (operacion == 2) {
        return restar(a, b);
    }
    return multiplicar(a, b);
}
