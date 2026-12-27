// Implementación de las operaciones de la calculadora.
#include <stdio.h>
#include <stdlib.h>
#include "operaciones.h"

// 21! ya no entra en un long long.
#define MAXIMO_FACTORIAL 20
#define LIMITE_TABLA 10

static void terminarPorEntradaInvalida(void) {
    printf("Entrada inválida.\n");
    exit(EXIT_FAILURE);
}

int leerEntero(void) {
    int numero = 0;
    if (scanf("%d", &numero) != 1) {
        terminarPorEntradaInvalida();
    }
    return numero;
}

double leerReal(void) {
    double numero = 0.0;
    if (scanf("%lf", &numero) != 1) {
        terminarPorEntradaInvalida();
    }
    return numero;
}

bool quiereSeguir(void) {
    char respuesta = 'n';
    // El espacio antes de %c descarta el salto de línea pendiente.
    return scanf(" %c", &respuesta) == 1 && respuesta == 's';
}

void resta(void) {
    printf("Ingrese el primer número: ");
    double a = leerReal();
    printf("Ingrese el segundo número: ");
    double b = leerReal();
    printf("Resultado: %.2f\n", a - b);
}

void division(void) {
    printf("Ingrese el numerador: ");
    double a = leerReal();
    printf("Ingrese el denominador: ");
    double b = leerReal();
    if (b != 0.0) {
        printf("Resultado: %.2f\n", a / b);
    } else {
        printf("Error: División por cero\n");
    }
}

void potencia(void) {
    printf("Ingrese la base: ");
    double base = leerReal();
    printf("Ingrese el exponente (entero no negativo): ");
    int exponente = leerEntero();
    if (exponente < 0) {
        printf("Error: el exponente no puede ser negativo\n");
        return;
    }

    double resultado = 1.0;
    for (int i = 0; i < exponente; i++) {
        resultado *= base;
    }
    printf("Resultado: %.2f\n", resultado);
}

void factorial(void) {
    printf("Ingrese un número entero no negativo: ");
    int n = leerEntero();
    if (n < 0 || n > MAXIMO_FACTORIAL) {
        printf("Error: el número debe estar entre 0 y %d\n", MAXIMO_FACTORIAL);
        return;
    }

    long long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    printf("Resultado: %lld\n", resultado);
}

void tablaDeMultiplicar(void) {
    printf("Ingrese un número: ");
    int n = leerEntero();
    printf("Tabla de multiplicar del %d:\n", n);
    for (int i = 1; i <= LIMITE_TABLA; i++) {
        printf("%d x %d = %lld\n", n, i, (long long)n * i);
    }
}

void suma(void) {
    double total = 0.0;
    do {
        printf("Ingrese el número: ");
        total += leerReal();
        printf("¿Desea seguir? si(s) no(n): ");
    } while (quiereSeguir());

    printf("Resultado: %.2f\n", total);
}

void multiplicacion(void) {
    double producto = 1.0;
    do {
        printf("Ingrese el número: ");
        producto *= leerReal();
        printf("¿Desea seguir? si(s) no(n): ");
    } while (quiereSeguir());

    printf("Resultado: %.2f\n", producto);
}
