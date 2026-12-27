// Busca un valor y entrega un puntero al elemento encontrado.
// Idea: para cambiar un puntero de quien llama se pasa su dirección (int **).
#include <stddef.h>
#include <stdio.h>

/*
 *   resultado (int **)     encontrado (int *)      datos[1]
 *        [ *--]----------------> [ *--]------------> [ 7 ]
 */
bool buscar(int *v, size_t n, int buscado, int **resultado) {
    for (size_t i = 0; i < n; i++) {
        if (v[i] == buscado) {
            *resultado = &v[i];
            return true;
        }
    }
    *resultado = NULL;
    return false;
}

int main(void) {
    int datos[] = {4, 7, 1, 7};
    size_t n = sizeof datos / sizeof datos[0];
    int buscado = 0;

    printf("Valor a buscar: ");
    if (scanf("%d", &buscado) != 1) {
        fprintf(stderr, "Entrada inválida\n");
        return 1;
    }

    int *encontrado = NULL;
    if (buscar(datos, n, buscado, &encontrado)) {
        printf("Está en la posición %td; se multiplica por 10\n", encontrado - datos);
        *encontrado *= 10;      // modifica el arreglo original
    } else {
        printf("No está\n");
    }

    for (size_t i = 0; i < n; i++) {
        printf("%d ", datos[i]);
    }
    printf("\n");

    return 0;
}
