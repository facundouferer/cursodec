// _Generic elige, al compilar, la función y el formato según el tipo del
// argumento: una misma macro sirve para int, long y double.
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#define VALOR_ABSOLUTO(x) _Generic((x), \
    int: abs,                           \
    long: labs,                         \
    double: fabs                        \
)(x)

#define FORMATO(x) _Generic((x), \
    int: "%d",                   \
    long: "%ld",                 \
    double: "%g",                \
    char *: "%s",                \
    const char *: "%s"           \
)

#define IMPRIMIR(x) (printf(FORMATO(x), (x)), putchar('\n'))

int main(void) {
    IMPRIMIR(VALOR_ABSOLUTO(-4));
    IMPRIMIR(VALOR_ABSOLUTO(-7L));
    IMPRIMIR(VALOR_ABSOLUTO(-2.5));
    IMPRIMIR("hola");
    return 0;
}
