// Desbordamiento con signo y desplazamiento fuera de rango. Por defecto se
// comprueban los límites antes de operar; con -DMOSTRAR_ERROR se opera sin
// control, para leer el informe de -fsanitize=undefined.
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

bool sumar(int a, int b, int *resultado) {
#ifndef MOSTRAR_ERROR
    // Se comprueba antes: una vez desbordada la suma ya es comportamiento indefinido.
    if ((b > 0 && a > INT_MAX - b) || (b < 0 && a < INT_MIN - b)) {
        return false;
    }
#endif
    *resultado = a + b;
    return true;
}

bool mascara(int bit, unsigned int *resultado) {
#ifndef MOSTRAR_ERROR
    if (bit < 0 || bit >= (int)(sizeof *resultado * CHAR_BIT)) {
        return false;
    }
#endif
    *resultado = 1u << bit;
    return true;
}

int main(void) {
    int suma = 0;
    if (sumar(INT_MAX, 1, &suma)) {
        printf("Suma: %d\n", suma);
    } else {
        printf("La suma no entra en un int.\n");
    }

    unsigned int m = 0;
    if (mascara(32, &m)) {
        printf("Máscara: %u\n", m);
    } else {
        printf("El bit 32 está fuera de rango.\n");
    }
    return EXIT_SUCCESS;
}
