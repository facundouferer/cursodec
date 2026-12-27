// Una macro genera, para cada tipo, una pila con sus funciones. A diferencia
// de void *, el compilador verifica los tipos.
#include <stdio.h>
#include <stdlib.h>

#define DEFINIR_PILA(T, NOMBRE)                                          \
    typedef struct {                                                     \
        T *datos;                                                        \
        size_t cantidad;                                                 \
        size_t capacidad;                                                \
    } NOMBRE;                                                            \
                                                                         \
    static inline bool NOMBRE##_apilar(NOMBRE *p, T valor) {             \
        if (p->cantidad == p->capacidad) {                               \
            size_t nueva = p->capacidad == 0 ? 4 : p->capacidad * 2;     \
            T *otro = realloc(p->datos, nueva * sizeof *otro);           \
            if (otro == NULL) {                                          \
                return false;                                            \
            }                                                            \
            p->datos = otro;                                             \
            p->capacidad = nueva;                                        \
        }                                                                \
        p->datos[p->cantidad++] = valor;                                 \
        return true;                                                     \
    }                                                                    \
                                                                         \
    /* Precondición: la pila no está vacía. */                           \
    static inline T NOMBRE##_desapilar(NOMBRE *p) {                      \
        return p->datos[--p->cantidad];                                  \
    }                                                                    \
                                                                         \
    static inline void NOMBRE##_liberar(NOMBRE *p) {                     \
        free(p->datos);                                                  \
        *p = (NOMBRE){};                                                 \
    }

DEFINIR_PILA(int, PilaInt)
DEFINIR_PILA(double, PilaDouble)

int main(void) {
    PilaInt enteros = {};
    PilaDouble reales = {};
    for (int i = 1; i <= 5; i++) {
        if (!PilaInt_apilar(&enteros, i) || !PilaDouble_apilar(&reales, i / 2.0)) {
            PilaInt_liberar(&enteros);
            PilaDouble_liberar(&reales);
            return 1;
        }
    }

    while (enteros.cantidad > 0) {
        printf("%d ", PilaInt_desapilar(&enteros));
    }
    putchar('\n');
    printf("Tope real: %.1f\n", PilaDouble_desapilar(&reales));

    PilaInt_liberar(&enteros);
    PilaDouble_liberar(&reales);
    return 0;
}
