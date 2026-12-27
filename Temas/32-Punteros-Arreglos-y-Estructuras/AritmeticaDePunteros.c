// Recorre un arreglo moviendo un puntero: suma sus valores y ubica el mayor.
// Idea: p + 1 avanza un elemento y a[i] es lo mismo que *(a + i).
#include <stddef.h>
#include <stdio.h>

/*
 *   índice:   0    1    2    3    4    5
 *           +----+----+----+----+----+----+
 *   v       |  5 |  8 |  3 |  9 |  1 |  7 |  <- v + 6: se calcula, no se lee
 *           +----+----+----+----+----+----+
 *             ^              ^
 *           inicio         mayor       mayor - inicio == 3
 */
int main(void) {
    int v[] = {5, 8, 3, 9, 1, 7};
    size_t n = sizeof v / sizeof v[0];

    int suma = 0;
    const int *mayor = v;               // el arreglo decae a &v[0]
    for (const int *p = v; p < v + n; p++) {
        suma += *p;
        if (*p > *mayor) {
            mayor = p;
        }
    }

    ptrdiff_t posicion = mayor - v;
    printf("suma = %d\n", suma);
    printf("el mayor es %d, en la posición %td\n", *mayor, posicion);
    printf("v[2] = %d, *(v + 2) = %d\n", v[2], *(v + 2));
    printf("sizeof v = %zu (arreglo), sizeof mayor = %zu (puntero)\n",
           sizeof v, sizeof mayor);

    return 0;
}
