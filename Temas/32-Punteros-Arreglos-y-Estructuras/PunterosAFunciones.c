// Aplica operaciones elegidas en ejecución y ordena con qsort.
// Idea: una función se puede pasar como dato; void * permite trabajar con cualquier tipo.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int doble(int x) { return 2 * x; }
int cuadrado(int x) { return x * x; }

void aplicar_a_todos(int *v, size_t n, int (*f)(int)) {
    for (int *p = v; p < v + n; p++) {
        *p = f(*p);
    }
}

int comparar_enteros(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);   // x - y podría desbordar
}

void mostrar(const int *v, size_t n) {
    for (size_t i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(void) {
    int v[] = {42, 7, 19, 3, 25};
    size_t n = sizeof v / sizeof v[0];

    qsort(v, n, sizeof v[0], comparar_enteros);
    printf("ordenado:  ");
    mostrar(v, n);

    int (*operaciones[])(int) = {doble, cuadrado};
    const char *nombres[] = {"doble:     ", "cuadrado:  "};
    for (size_t i = 0; i < 2; i++) {
        aplicar_a_todos(v, n, operaciones[i]);
        printf("%s", nombres[i]);
        mostrar(v, n);
    }

    return 0;
}
