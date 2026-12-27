// Un rectángulo se compone de un punto (su esquina inferior izquierda). El
// objeto va como primer parámetro y las operaciones delegan en sus partes.
#include <stdio.h>

struct Punto {
    double x;
    double y;
};

struct Rectangulo {
    struct Punto esquina;
    double base;
    double altura;
};

static void punto_mover(struct Punto *p, double dx, double dy) {
    p->x += dx;
    p->y += dy;
}

static void rectangulo_mover(struct Rectangulo *r, double dx, double dy) {
    punto_mover(&r->esquina, dx, dy);
}

static void rectangulo_escalar(struct Rectangulo *r, double factor) {
    r->base *= factor;
    r->altura *= factor;
}

// Las consultas reciben const: prometen no modificar el objeto.
static double rectangulo_area(const struct Rectangulo *r) {
    return r->base * r->altura;
}

static bool rectangulo_contiene(const struct Rectangulo *r, struct Punto p) {
    return p.x >= r->esquina.x && p.x <= r->esquina.x + r->base
        && p.y >= r->esquina.y && p.y <= r->esquina.y + r->altura;
}

int main(void) {
    struct Rectangulo r = {.esquina = {0.0, 0.0}, .base = 4.0, .altura = 2.0};
    struct Punto p = {5.0, 1.0};

    printf("Área: %.1f\n", rectangulo_area(&r));
    printf("Contiene (5, 1): %s\n", rectangulo_contiene(&r, p) ? "sí" : "no");

    rectangulo_mover(&r, 2.0, 0.0);
    printf("Después de mover: %s\n", rectangulo_contiene(&r, p) ? "sí" : "no");

    rectangulo_escalar(&r, 2.0);
    printf("Área escalada: %.1f\n", rectangulo_area(&r));
    return 0;
}
