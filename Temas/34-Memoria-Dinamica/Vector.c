// Encapsula un arreglo dinámico en una estructura con funciones.
// Idea: reserva, crecimiento y liberación quedan en un solo lugar.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *datos;
    size_t cantidad;
    size_t capacidad;
} Vector;

void vector_iniciar(Vector *v) {
    v->datos = NULL;        // realloc(NULL, n) actúa como malloc(n)
    v->cantidad = 0;
    v->capacidad = 0;
}

// Si devuelve false, v queda intacto y válido.
bool vector_agregar(Vector *v, int valor) {
    if (v->cantidad == v->capacidad) {
        size_t nueva = v->capacidad == 0 ? 4 : v->capacidad * 2;
        int *nuevo = realloc(v->datos, nueva * sizeof *nuevo);
        if (nuevo == NULL) {
            return false;
        }
        v->datos = nuevo;
        v->capacidad = nueva;
    }
    v->datos[v->cantidad] = valor;
    v->cantidad++;
    return true;
}

void vector_liberar(Vector *v) {
    free(v->datos);         // free(NULL) no hace nada
    vector_iniciar(v);
}

int main(void) {
    Vector v;
    vector_iniciar(&v);

    for (int i = 1; i <= 10; i++) {
        if (!vector_agregar(&v, i * 3)) {
            fprintf(stderr, "Sin memoria\n");
            vector_liberar(&v);
            return 1;
        }
    }
    printf("%zu elementos (capacidad %zu), el último es %d\n",
           v.cantidad, v.capacidad, v.datos[v.cantidad - 1]);

    vector_liberar(&v);
    vector_liberar(&v);     // inofensivo: quedó como recién iniciado
    return 0;
}
