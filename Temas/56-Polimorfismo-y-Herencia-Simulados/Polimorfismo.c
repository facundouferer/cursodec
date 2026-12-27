// Círculos y rectángulos en un mismo arreglo. Cada objeto apunta a la tabla de
// funciones de su tipo, que decide cómo calcular el área y el perímetro.
#include <stdio.h>
#include <stdlib.h>

constexpr double PI = 3.14159265358979323846;

typedef struct Figura Figura;

typedef struct {
    const char *nombre;
    double (*area)(const Figura *self);
    double (*perimetro)(const Figura *self);
    void (*destruir)(Figura *self);
} FiguraOps;

struct Figura {
    const FiguraOps *ops;
};

typedef struct {
    Figura base;  // siempre el primer campo: permite las conversiones
    double radio;
} Circulo;

typedef struct {
    Figura base;
    double ancho;
    double alto;
} Rectangulo;

static double circulo_area(const Figura *self) {
    const Circulo *c = (const Circulo *)self;  // válido solo si self es un Circulo
    return PI * c->radio * c->radio;
}

static double circulo_perimetro(const Figura *self) {
    const Circulo *c = (const Circulo *)self;
    return 2.0 * PI * c->radio;
}

static double rectangulo_area(const Figura *self) {
    const Rectangulo *r = (const Rectangulo *)self;
    return r->ancho * r->alto;
}

static double rectangulo_perimetro(const Figura *self) {
    const Rectangulo *r = (const Rectangulo *)self;
    return 2.0 * (r->ancho + r->alto);
}

// Sirve para ambos: la base está al inicio del bloque reservado.
static void figura_liberar(Figura *self) {
    free(self);
}

static const FiguraOps CIRCULO_OPS = {"círculo", circulo_area, circulo_perimetro, figura_liberar};
static const FiguraOps RECTANGULO_OPS = {"rectángulo", rectangulo_area, rectangulo_perimetro,
                                         figura_liberar};

// Propiedad: el llamador libera el resultado con figura_destruir.
static Figura *circulo_crear(double radio) {
    if (radio <= 0.0) {
        return NULL;
    }
    Circulo *c = malloc(sizeof *c);
    if (c == NULL) {
        return NULL;
    }
    *c = (Circulo){{&CIRCULO_OPS}, radio};
    return &c->base;
}

static Figura *rectangulo_crear(double ancho, double alto) {
    if (ancho <= 0.0 || alto <= 0.0) {
        return NULL;
    }
    Rectangulo *r = malloc(sizeof *r);
    if (r == NULL) {
        return NULL;
    }
    *r = (Rectangulo){{&RECTANGULO_OPS}, ancho, alto};
    return &r->base;
}

static void figura_destruir(Figura *f) {
    if (f != NULL) {
        f->ops->destruir(f);
    }
}

int main(void) {
    Figura *figuras[] = {circulo_crear(1.0), rectangulo_crear(3.0, 2.0), circulo_crear(2.5)};
    size_t cantidad = sizeof figuras / sizeof figuras[0];
    int codigo = 0;

    // El ciclo no nombra ningún tipo concreto: la tabla decide.
    for (size_t i = 0; i < cantidad; i++) {
        const Figura *f = figuras[i];
        if (f == NULL) {
            fprintf(stderr, "No se pudo crear la figura %zu\n", i);
            codigo = 1;
            continue;
        }
        printf("%s: área %.2f, perímetro %.2f\n", f->ops->nombre, f->ops->area(f),
               f->ops->perimetro(f));
    }

    for (size_t i = 0; i < cantidad; i++) {
        figura_destruir(figuras[i]);
    }
    return codigo;
}
