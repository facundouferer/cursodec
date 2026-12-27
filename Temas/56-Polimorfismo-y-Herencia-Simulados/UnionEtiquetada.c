// Alternativa cuando el conjunto de tipos es cerrado: una unión con etiqueta y
// un switch, sin memoria dinámica ni conversiones.
#include <stdio.h>

constexpr double PI = 3.14159265358979323846;

enum TipoFigura { FIG_CIRCULO, FIG_RECTANGULO };

struct Figura {
    enum TipoFigura tipo;
    union {
        double radio;
        struct {
            double ancho;
            double alto;
        } rect;
    } datos;
};

static double figura_area(const struct Figura *f) {
    switch (f->tipo) {
    case FIG_CIRCULO:
        return PI * f->datos.radio * f->datos.radio;
    case FIG_RECTANGULO:
        return f->datos.rect.ancho * f->datos.rect.alto;
    }
    return 0.0;
}

int main(void) {
    struct Figura figuras[] = {
        {.tipo = FIG_CIRCULO, .datos.radio = 1.0},
        {.tipo = FIG_RECTANGULO, .datos.rect = {3.0, 2.0}},
    };

    for (size_t i = 0; i < sizeof figuras / sizeof figuras[0]; i++) {
        printf("área %.2f\n", figura_area(&figuras[i]));
    }
    return 0;
}
