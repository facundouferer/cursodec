// Ordena productos por código y busca uno.
// Idea: qsort ordena y bsearch hace búsqueda binaria con la misma comparadora.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int codigo;
    char nombre[20];
} Producto;

int comparar_codigo(const void *a, const void *b) {
    const Producto *x = a;
    const Producto *y = b;
    return (x->codigo > y->codigo) - (x->codigo < y->codigo);
}

int main(void) {
    Producto productos[] = {
        {30, "Yerba"},
        {10, "Azúcar"},
        {20, "Café"},
        {40, "Harina"},
    };
    size_t n = sizeof productos / sizeof productos[0];

    // bsearch exige que el arreglo esté ordenado con el mismo criterio.
    qsort(productos, n, sizeof productos[0], comparar_codigo);

    Producto clave = {.codigo = 0};
    printf("Código a buscar: ");
    if (scanf("%d", &clave.codigo) != 1) {
        fprintf(stderr, "Código inválido\n");
        return EXIT_FAILURE;
    }

    const Producto *p = bsearch(&clave, productos, n, sizeof productos[0],
                                comparar_codigo);
    if (p != NULL) {
        printf("Código %d: %s\n", p->codigo, p->nombre);
    } else {
        printf("Código %d: no existe\n", clave.codigo);
    }
    return EXIT_SUCCESS;
}
