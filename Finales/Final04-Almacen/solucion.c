// Stock de almacén: apareo entre un maestro binario ordenado y novedades ordenadas.
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#define MAESTRO "maestro.dat"
#define NUEVO "nuevo.dat"

typedef struct {
    int codigo;
    int stock;
} Producto;

typedef struct {
    int codigo;
    char tipo;
    int cantidad;
} Novedad;

static void ordenar(Novedad v[], size_t n);
static void actualizar(FILE *viejo, FILE *nuevo, const Novedad v[], size_t n);
static Producto *cargar(const char *ruta, size_t *cantidad);

// Al llegar al final deja la clave alta INT_MAX.
static void leer(FILE *f, Producto *p) {
    if (fread(p, sizeof *p, 1, f) != 1) {
        p->codigo = INT_MAX;
    }
}

static void escribir(FILE *f, Producto p) {
    if (fwrite(&p, sizeof p, 1, f) != 1) {
        perror("fwrite");
    }
}

static void ordenar(Novedad v[], size_t n) {
    for (size_t i = 1; i < n; i++) {
        const Novedad actual = v[i];
        size_t j = i;
        while (j > 0 && v[j - 1].codigo > actual.codigo) {
            v[j] = v[j - 1];
            j--;
        }
        v[j] = actual;
    }
}

// Aplica a actual todas las novedades de su código. Devuelve si el producto existe al terminar.
static bool aplicar(Producto *actual, bool existe, const Novedad v[], size_t n, size_t *i) {
    for (; *i < n && v[*i].codigo == actual->codigo; (*i)++) {
        if (v[*i].tipo == 'A' && !existe) {
            actual->stock = v[*i].cantidad;
            existe = true;
        } else if (v[*i].tipo == 'M' && existe) {
            actual->stock += v[*i].cantidad;
        } else if (v[*i].tipo == 'B' && existe) {
            existe = false;
        } else {
            printf("Inválida: %c %d\n", v[*i].tipo, v[*i].codigo);
        }
    }
    return existe;
}

static void actualizar(FILE *viejo, FILE *nuevo, const Novedad v[], size_t n) {
    Producto p;
    leer(viejo, &p);
    size_t i = 0;
    while (p.codigo != INT_MAX || i < n) {
        const int clave = i < n && v[i].codigo < p.codigo ? v[i].codigo : p.codigo;
        Producto actual = {clave, 0};
        bool existe = false;
        if (p.codigo == clave) {
            actual = p;
            existe = true;
            leer(viejo, &p);
        }
        if (aplicar(&actual, existe, v, n, &i)) {
            escribir(nuevo, actual);
        }
    }
}

static Producto *cargar(const char *ruta, size_t *cantidad) {
    Producto *v = NULL;
    *cantidad = 0;
    FILE *f = fopen(ruta, "rb");
    if (f == NULL) {
        return NULL;
    }
    Producto p;
    size_t capacidad = 0;
    while (fread(&p, sizeof p, 1, f) == 1) {
        if (*cantidad == capacidad) {
            const size_t nueva = capacidad == 0 ? 4 : capacidad * 2;
            Producto *aux = realloc(v, nueva * sizeof *aux);
            if (aux == NULL) {
                break;
            }
            v = aux;
            capacidad = nueva;
        }
        v[(*cantidad)++] = p;
    }
    if (ferror(f)) {
        perror(ruta);
    }
    fclose(f);
    return v;
}

int main(void) {
    const Producto iniciales[] = {{10, 50}, {20, 8}, {30, 15}, {50, 4}};
    Novedad novedades[] = {{30, 'M', -5}, {40, 'A', 12}, {20, 'B', 0}, {10, 'M', 7},
                           {30, 'M', 2},  {60, 'M', 1},  {50, 'A', 9}, {70, 'A', 3}};
    const size_t n = sizeof novedades / sizeof novedades[0];

    FILE *viejo = fopen(MAESTRO, "w+b");
    if (viejo == NULL) {
        perror(MAESTRO);
        return EXIT_FAILURE;
    }
    for (size_t i = 0; i < sizeof iniciales / sizeof iniciales[0]; i++) {
        escribir(viejo, iniciales[i]);
    }
    rewind(viejo);
    FILE *nuevo = fopen(NUEVO, "wb");
    if (nuevo == NULL) {
        perror(NUEVO);
        fclose(viejo);
        remove(MAESTRO);
        return EXIT_FAILURE;
    }

    ordenar(novedades, n);
    actualizar(viejo, nuevo, novedades, n);
    const bool fallo = ferror(viejo) || ferror(nuevo);
    fclose(viejo);
    if (fclose(nuevo) != 0 || fallo) {
        perror(NUEVO);
        remove(MAESTRO);
        remove(NUEVO);
        return EXIT_FAILURE;
    }

    size_t cantidad = 0;
    Producto *stock = cargar(NUEVO, &cantidad);
    printf("Productos: %zu\n", cantidad);
    for (size_t i = 0; i < cantidad; i++) {
        printf("  %d: %d\n", stock[i].codigo, stock[i].stock);
    }
    free(stock);
    remove(MAESTRO);
    remove(NUEVO);
    return EXIT_SUCCESS;
}
