// Muestra la dirección de una variable y la lee y modifica a través de un puntero.
// Idea: un puntero es una variable cuyo valor es la dirección de otro objeto.
#include <stdio.h>

int main(void) {
    int x = 42;
    int *p = &x;            // p apunta a x

    /*
     *        p                 x
     *   +---------+       +---------+
     *   |  &x  ---+-----> |   42    |
     *   +---------+       +---------+
     */
    printf("x = %d, *p = %d\n", x, *p);
    // %p espera un void *; la dirección cambia en cada ejecución.
    printf("direccion de x: %p, valor de p: %p\n", (void *)&x, (void *)p);
    printf("direccion de p: %p (p también es una variable)\n", (void *)&p);

    *p = 50;                // escribe en x
    printf("tras *p = 50:      x = %d\n", x);
    *p = *p + 1;            // lee x, suma 1 y lo guarda en x
    printf("tras *p = *p + 1:  x = %d\n", x);

    int *q = NULL;          // "no apunta a nada": se compara, no se desreferencia
    if (q == NULL) {
        printf("q es NULL\n");
    }
    q = &x;
    if (q != NULL) {
        printf("q ahora apunta a x: *q = %d\n", *q);
    }

    return 0;
}
