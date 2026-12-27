// Calcula base elevado a exponente multiplicando la base tantas veces como indica el exponente.
#include <stdio.h>

// Con estos límites el resultado siempre entra en un long long.
const int BASE_MAXIMA = 100;
const int EXPONENTE_MAXIMO = 9;

long long potencia(int base, int exponente);

int main(void) {
    int base = 0;
    int exponente = 0;

    printf("Ingrese base (entre -%d y %d) y exponente (entre 0 y %d): ",
           BASE_MAXIMA, BASE_MAXIMA, EXPONENTE_MAXIMO);
    if (scanf("%d %d", &base, &exponente) != 2 || base < -BASE_MAXIMA || base > BASE_MAXIMA ||
        exponente < 0 || exponente > EXPONENTE_MAXIMO) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("%d elevado a la %d es: %lld\n", base, exponente, potencia(base, exponente));
    return 0;
}

// Requiere exponente >= 0.
long long potencia(int base, int exponente) {
    long long resultado = 1;
    for (int i = 0; i < exponente; i++) {
        resultado *= base;
    }
    return resultado;
}
