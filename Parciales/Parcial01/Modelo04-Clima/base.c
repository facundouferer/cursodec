// Estación meteorológica: recursividad sobre dígitos, rachas y mediana de temperaturas.
#include <stdio.h>

#define DIAS 11

int sumar_pares(int n);
int digito_maximo(int n);
int racha_mas_larga(const int v[], size_t n, double umbral);
int mediana(const int v[], size_t n);

// Suma recursiva de los dígitos pares de n (n >= 0).
int sumar_pares(int n) {
    // TODO: recursiva, sin ciclos.
    (void)n;
    return 0;
}

// Mayor dígito de n (n >= 0), de forma recursiva.
int digito_maximo(int n) {
    // TODO: recursiva, sin ciclos.
    (void)n;
    return 0;
}

// Mayor cantidad de días consecutivos con temperatura sobre el umbral.
int racha_mas_larga(const int v[], size_t n, double umbral) {
    // TODO: un solo recorrido.
    (void)v;
    (void)n;
    (void)umbral;
    return 0;
}

// Mediana (n impar, n <= DIAS). No modifica el arreglo original.
int mediana(const int v[], size_t n) {
    // TODO: copiar, ordenar la copia por selección y devolver el elemento central.
    (void)v;
    (void)n;
    return 0;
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
