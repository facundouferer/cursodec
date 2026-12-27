// Vector dinámico para cualquier tipo: guarda bytes (void * y tamaño del
// elemento) y usa una función comparadora para la búsqueda secuencial.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

constexpr size_t CAPACIDAD_INICIAL = 4;

typedef struct {
    void *datos;
    size_t tam_elemento;
    size_t cantidad;
    size_t capacidad;
} Vector;

// Propiedad: el llamador libera el vector con vector_destruir.
static bool vector_iniciar(Vector *v, size_t tam_elemento) {
    v->tam_elemento = tam_elemento;
    v->cantidad = 0;
    v->capacidad = CAPACIDAD_INICIAL;
    v->datos = malloc(v->capacidad * tam_elemento);
    return v->datos != NULL;
}

static void *vector_en(const Vector *v, size_t i) {
    return (char *)v->datos + i * v->tam_elemento;
}

static bool vector_agregar(Vector *v, const void *elemento) {
    if (v->cantidad == v->capacidad) {
        size_t nueva = v->capacidad * 2;
        void *otro = realloc(v->datos, nueva * v->tam_elemento);
        if (otro == NULL) {
            return false;  // el vector original sigue intacto
        }
        v->datos = otro;
        v->capacidad = nueva;
    }
    memcpy(vector_en(v, v->cantidad), elemento, v->tam_elemento);
    v->cantidad++;
    return true;
}

// Devuelve la posición del primer elemento igual a clave, o v->cantidad.
static size_t vector_buscar(const Vector *v, const void *clave,
                            int (*comparar)(const void *, const void *)) {
    for (size_t i = 0; i < v->cantidad; i++) {
        if (comparar(vector_en(v, i), clave) == 0) {
            return i;
        }
    }
    return v->cantidad;
}

static void vector_destruir(Vector *v) {
    free(v->datos);
    v->datos = NULL;
    v->cantidad = 0;
    v->capacidad = 0;
}

static int comparar_double(const void *a, const void *b) {
    double x = *(const double *)a;
    double y = *(const double *)b;
    return (x > y) - (x < y);
}

int main(void) {
    Vector v;
    if (!vector_iniciar(&v, sizeof(double))) {
        return 1;
    }
    for (int i = 1; i <= 6; i++) {
        double x = i * 1.5;
        if (!vector_agregar(&v, &x)) {
            vector_destruir(&v);
            return 1;
        }
    }

    for (size_t i = 0; i < v.cantidad; i++) {
        printf("%.1f ", *(const double *)vector_en(&v, i));
    }
    putchar('\n');

    double clave = 4.5;
    size_t posicion = vector_buscar(&v, &clave, comparar_double);
    if (posicion < v.cantidad) {
        printf("%.1f está en la posición %zu\n", clave, posicion);
    } else {
        printf("%.1f no está\n", clave);
    }

    vector_destruir(&v);
    return 0;
}
