// Muestra cómo escribir macros seguras: paréntesis, do { } while (0), los
// operadores # y ##, argumentos variables con __VA_OPT__ y la doble evaluación.
#include <stdio.h>

#define CUADRADO(x) ((x) * (x))
#define MAXIMO(a, b) ((a) > (b) ? (a) : (b))

#define INTERCAMBIAR(a, b)    \
    do {                      \
        typeof(a) tmp_ = (a); \
        (a) = (b);            \
        (b) = tmp_;           \
    } while (0)

#define MOSTRAR_INT(expr) printf(#expr " = %d\n", (expr))
#define CAMPO(n) campo_##n

#define REGISTRAR(fmt, ...) \
    fprintf(stderr, "[línea %d] " fmt "\n", __LINE__ __VA_OPT__(,) __VA_ARGS__)

int main(void) {
    REGISTRAR("inicio");

    // Sin paréntesis, CUADRADO(2 + 1) daría 2 + 1 * 2 + 1 = 5.
    MOSTRAR_INT(CUADRADO(2 + 1));

    int x = 8;
    int y = 3;
    if (x > y)
        INTERCAMBIAR(x, y);  // es una sola sentencia: funciona sin llaves
    else
        puts("Ya estaban en orden");
    printf("x = %d, y = %d\n", x, y);

    int CAMPO(1) = 10;
    int CAMPO(2) = 20;
    MOSTRAR_INT(campo_1 + campo_2);

    // Trampa: la macro copia el argumento, así que i++ se evalúa dos veces.
    // Con una función static inline, i valdría 6.
    int i = 5;
    int mayor = MAXIMO(i++, 3);
    REGISTRAR("mayor = %d, i = %d", mayor, i);
    return 0;
}
