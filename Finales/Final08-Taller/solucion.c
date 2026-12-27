// Taller de corte: figuras polimórficas con tabla de operaciones y ordenación por área.
#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159265358979323846
#define CANTIDAD 4

typedef struct Figura Figura;

typedef struct {
    const char *nombre;
    double (*area)(const Figura *);
    void (*destruir)(Figura *);
} Operaciones;

struct Figura {
    const Operaciones *ops;
};

typedef struct {
    Figura base;
    double ancho;
    double alto;
} Rectangulo;

typedef struct {
    Figura base;
    double radio;
} Circulo;

static Figura *crear_circulo(double radio);
static void ordenar(Figura *v[], size_t n);
static double area_total(Figura *const v[], size_t n);
static void destruir_todas(Figura *v[], size_t n);

static double figura_area(const Figura *f) {
    return f->ops->area(f);
}

static void figura_destruir(Figura *f) {
    f->ops->destruir(f);
}

// Sirve a las figuras que no reservan memoria propia.
static void liberar(Figura *f) {
    free(f);
}

static double area_rectangulo(const Figura *f) {
    const Rectangulo *r = (const Rectangulo *)f;
    return r->ancho * r->alto;
}

static const Operaciones ops_rectangulo = {"Rectángulo", area_rectangulo, liberar};

static Figura *crear_rectangulo(double ancho, double alto) {
    Rectangulo *r = malloc(sizeof *r);
    if (r == NULL) {
        return NULL;
    }
    *r = (Rectangulo){{&ops_rectangulo}, ancho, alto};
    return &r->base;
}

static double area_circulo(const Figura *f) {
    const Circulo *c = (const Circulo *)f;
    return PI * c->radio * c->radio;
}

static Figura *crear_circulo(double radio) {
    Circulo *c = malloc(sizeof *c);
    if (c == NULL) {
        return NULL;
    }
    static const Operaciones ops_circulo = {"Círculo", area_circulo, liberar};
    *c = (Circulo){{&ops_circulo}, radio};
    return &c->base;
}

static void ordenar(Figura *v[], size_t n) {
    for (size_t i = 1; i < n; i++) {
        Figura *actual = v[i];
        const double area = figura_area(actual);
        size_t j = i;
        while (j > 0 && figura_area(v[j - 1]) > area) {
            v[j] = v[j - 1];
            j--;
        }
        v[j] = actual;
    }
}

static double area_total(Figura *const v[], size_t n) {
    double total = 0.0;
    for (size_t i = 0; i < n; i++) {
        total += figura_area(v[i]);
    }
    return total;
}

static void destruir_todas(Figura *v[], size_t n) {
    for (size_t i = 0; i < n; i++) {
        figura_destruir(v[i]);
        v[i] = NULL;
    }
}

int main(void) {
    Figura *piezas[CANTIDAD] = {crear_rectangulo(4, 5), crear_circulo(1), crear_rectangulo(2, 3),
                                crear_circulo(2)};
    size_t n = 0;
    for (size_t i = 0; i < CANTIDAD; i++) {
        if (piezas[i] != NULL) {
            piezas[n++] = piezas[i];
        }
    }
    ordenar(piezas, n);
    for (size_t i = 0; i < n; i++) {
        printf("%-10s %6.2f\n", piezas[i]->ops->nombre, figura_area(piezas[i]));
    }
    printf("Área total: %.2f\n", area_total(piezas, n));
    destruir_todas(piezas, n);
    return EXIT_SUCCESS;
}
