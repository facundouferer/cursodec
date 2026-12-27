// Estación meteorológica: recursividad sobre dígitos, rachas y mediana de temperaturas.
#include <stdio.h>

#define DIAS 11

int sumar_pares(int n);
int digito_maximo(int n);
int racha_mas_larga(const int v[], size_t n, double umbral);
int mediana(const int v[], size_t n);

// Suma recursiva de los dígitos pares de n (n >= 0).
int sumar_pares(int n) {
    if (n == 0) {
        return 0;
    }
    int digito = n % 10;
    return (digito % 2 == 0 ? digito : 0) + sumar_pares(n / 10);
}

// Mayor dígito de n (n >= 0), de forma recursiva.
int digito_maximo(int n) {
    if (n < 10) {
        return n;
    }
    int resto = digito_maximo(n / 10);
    return n % 10 > resto ? n % 10 : resto;
}

// Mayor cantidad de días consecutivos con temperatura sobre el umbral.
int racha_mas_larga(const int v[], size_t n, double umbral) {
    int actual = 0;
    int mejor = 0;
    for (size_t i = 0; i < n; i++) {
        actual = v[i] > umbral ? actual + 1 : 0;
        if (actual > mejor) {
            mejor = actual;
        }
    }
    return mejor;
}

// Mediana (n impar, n <= DIAS). No modifica el arreglo original.
int mediana(const int v[], size_t n) {
    int copia[DIAS];
    for (size_t i = 0; i < n; i++) {
        copia[i] = v[i];
    }
    for (size_t i = 0; i + 1 < n; i++) {
        size_t minimo = i;
        for (size_t j = i + 1; j < n; j++) {
            if (copia[j] < copia[minimo]) {
                minimo = j;
            }
        }
        int auxiliar = copia[i];
        copia[i] = copia[minimo];
        copia[minimo] = auxiliar;
    }
    return copia[n / 2];
}

int main(void) {
    const int temperaturas[DIAS] = {21, 25, 28, 19, 27, 30, 31, 26, 18, 29, 22};

    const int codigo = 87342;
    int total = 0;
    for (size_t i = 0; i < DIAS; i++) {
        total += temperaturas[i];
    }
    double promedio = (double)total / DIAS;
    printf("Estación %d: pares %d, dígito máximo %d\n", codigo,
           sumar_pares(codigo), digito_maximo(codigo));
    printf("Promedio: %.2f\n", promedio);
    printf("Racha sobre el promedio: %d días\n",
           racha_mas_larga(temperaturas, DIAS, promedio));
    printf("Mediana: %d\n", mediana(temperaturas, DIAS));
    printf("Primer dato original: %d\n", temperaturas[0]);
    return 0;
}
