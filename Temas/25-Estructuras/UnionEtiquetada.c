/* Un dato que puede ser entero o real: union con un campo etiqueta.
   La etiqueta indica qué miembro de la union es válido. */
#include <stdio.h>

typedef enum { ENTERO, REAL } Tipo;

typedef struct {
    Tipo tipo;
    union {
        int entero;
        double real;
    } dato;
} Valor;

void mostrar(Valor v) {
    switch (v.tipo) {
    case ENTERO:
        printf("entero: %d\n", v.dato.entero);
        break;
    case REAL:
        printf("real: %.2f\n", v.dato.real);
        break;
    }
}

int main(void) {
    Valor lista[] = {
        {.tipo = ENTERO, .dato.entero = 7},
        {.tipo = REAL, .dato.real = 2.5},
    };
    size_t cantidad = sizeof lista / sizeof lista[0];

    for (size_t i = 0; i < cantidad; i++) {
        mostrar(lista[i]);
    }
    return 0;
}
