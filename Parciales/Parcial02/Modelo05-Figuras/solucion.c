// Figuras con tabla de operaciones, guardadas en una lista ordenada por área.
#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159265358979323846

typedef struct Figura Figura;

typedef struct {
    const char *nombre;
    double (*area)(const Figura *self);
    void (*destruir)(Figura *self);
} FiguraOps;

struct Figura {
    const FiguraOps *ops;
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

typedef struct Nodo {
    Figura *figura;
    struct Nodo *siguiente;
} Nodo;

static double rectangulo_area(const Figura *f);
static double circulo_area(const Figura *f);
bool insertar_por_area(Nodo **cabeza, Figura *figura);
double area_total(const Nodo *cabeza);
size_t quitar_menores(Nodo **cabeza, double limite);

static double rectangulo_area(const Figura *f) {
    const Rectangulo *r = (const Rectangulo *)f;
    return r->ancho * r->alto;
}

static double circulo_area(const Figura *f) {
    const Circulo *c = (const Circulo *)f;
    return PI * c->radio * c->radio;
}

static double figura_area(const Figura *f) {
    return f->ops->area(f);
}

static void figura_liberar(Figura *f) {
    free(f);
}

static const FiguraOps OPS_RECTANGULO = {"Rectángulo", rectangulo_area, figura_liberar};
static const FiguraOps OPS_CIRCULO = {"Círculo", circulo_area, figura_liberar};

static Figura *crear_rectangulo(double ancho, double alto) {
    Rectangulo *r = malloc(sizeof *r);
    if (r == NULL) {
        return NULL;
    }
    *r = (Rectangulo){{&OPS_RECTANGULO}, ancho, alto};
    return &r->base;
}

static Figura *crear_circulo(double radio) {
    Circulo *c = malloc(sizeof *c);
    if (c == NULL) {
        return NULL;
    }
    *c = (Circulo){{&OPS_CIRCULO}, radio};
    return &c->base;
}

// Inserta manteniendo el orden creciente de área. La lista pasa a ser dueña
// de la figura; si devuelve false, la figura sigue siendo de quien llama.
bool insertar_por_area(Nodo **cabeza, Figura *figura) {
    Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    double area = figura_area(figura);
    Nodo **enlace = cabeza;
    while (*enlace != NULL && figura_area((*enlace)->figura) <= area) {
        enlace = &(*enlace)->siguiente;
    }
    *nuevo = (Nodo){figura, *enlace};
    *enlace = nuevo;
    return true;
}

double area_total(const Nodo *cabeza) {
    double total = 0.0;
    for (const Nodo *n = cabeza; n != NULL; n = n->siguiente) {
        total += figura_area(n->figura);
    }
    return total;
}

// Quita y destruye las figuras de área menor que limite (están al principio).
// Devuelve cuántas quitó.
size_t quitar_menores(Nodo **cabeza, double limite) {
    size_t quitadas = 0;
    while (*cabeza != NULL && figura_area((*cabeza)->figura) < limite) {
        Nodo *fuera = *cabeza;
        *cabeza = fuera->siguiente;
        fuera->figura->ops->destruir(fuera->figura);
        free(fuera);
        quitadas++;
    }
    return quitadas;
}

static void mostrar(const Nodo *n) {
    for (; n != NULL; n = n->siguiente) {
        printf("%s: %.2f\n", n->figura->ops->nombre, figura_area(n->figura));
    }
}

int main(void) {
    Figura *figuras[] = {
        crear_rectangulo(4.0, 5.0), crear_circulo(1.0), crear_rectangulo(2.0, 3.0),
        crear_circulo(3.0),         crear_rectangulo(1.0, 2.0),
    };
    Nodo *lista = NULL;
    int estado = EXIT_SUCCESS;

    for (size_t i = 0; i < sizeof figuras / sizeof figuras[0]; i++) {
        if (figuras[i] == NULL) {
            estado = EXIT_FAILURE;
        } else if (!insertar_por_area(&lista, figuras[i])) {
            figuras[i]->ops->destruir(figuras[i]);
            estado = EXIT_FAILURE;
        }
    }
    mostrar(lista);
    printf("Área total: %.2f\n", area_total(lista));
    printf("Quitadas: %zu\n", quitar_menores(&lista, 6.0));
    mostrar(lista);
    printf("Área total: %.2f\n", area_total(lista));

    quitar_menores(&lista, 1e300); // vacía la lista
    return estado;
}
