// Préstamos de biblioteca: búsqueda binaria en el catálogo y lista ordenada por vencimiento.
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int codigo;
    const char *titulo;
} Libro;

typedef struct Nodo {
    int codigo;
    int dia;
    struct Nodo *siguiente;
} Nodo;

#define ARCHIVO "vencidos.txt"

static int buscar_libro(const Libro v[], size_t n, int codigo);
static bool insertar_prestamo(Nodo **cabeza, int codigo, int dia);
static int total_dias(const Nodo *cabeza);
static int guardar_vencidos(const Nodo *cabeza, int hoy, const char *ruta);

static int buscar_libro(const Libro v[], size_t n, int codigo) {
    // TODO 1
    (void)v;
    (void)n;
    (void)codigo;
    return -1;
}

static bool insertar_prestamo(Nodo **cabeza, int codigo, int dia) {
    // TODO 2
    (void)cabeza;
    (void)codigo;
    (void)dia;
    return true;
}

static int total_dias(const Nodo *cabeza) {
    // TODO 3a
    (void)cabeza;
    return 0;
}

static int guardar_vencidos(const Nodo *cabeza, int hoy, const char *ruta) {
    // TODO 3b
    (void)cabeza;
    (void)hoy;
    (void)ruta;
    return 0;
}

static void destruir(Nodo *cabeza) {
    while (cabeza != NULL) {
        Nodo *siguiente = cabeza->siguiente;
        free(cabeza);
        cabeza = siguiente;
    }
}

int main(void) {
    const Libro catalogo[] = {{101, "Algoritmos"}, {205, "Bases de datos"}, {318, "Compiladores"},
                              {422, "Redes"}, {530, "Sistemas operativos"}};
    const size_t cantidad = sizeof catalogo / sizeof catalogo[0];
    const int pedidos[][2] = {{318, 14}, {101, 7}, {999, 3}, {530, 10}, {205, 7}, {422, 21}};
    const int hoy = 12;
    Nodo *prestamos = NULL;

    for (size_t i = 0; i < sizeof pedidos / sizeof pedidos[0]; i++) {
        const int codigo = pedidos[i][0];
        if (buscar_libro(catalogo, cantidad, codigo) < 0) {
            printf("Código %d: no está en el catálogo\n", codigo);
        } else if (!insertar_prestamo(&prestamos, codigo, pedidos[i][1])) {
            destruir(prestamos);
            return EXIT_FAILURE;
        }
    }

    puts("Préstamos por vencimiento:");
    for (const Nodo *p = prestamos; p != NULL; p = p->siguiente) {
        const int pos = buscar_libro(catalogo, cantidad, p->codigo);
        printf("  día %2d: %s\n", p->dia, pos < 0 ? "?" : catalogo[pos].titulo);
    }
    printf("Suma de días: %d\n", total_dias(prestamos));
    printf("Vencidos guardados: %d\n", guardar_vencidos(prestamos, hoy, ARCHIVO));

    FILE *f = fopen(ARCHIVO, "r");
    if (f != NULL) {
        int codigo = 0;
        int dia = 0;
        while (fscanf(f, "%d %d", &codigo, &dia) == 2) {
            printf("  archivo: %d %d\n", codigo, dia);
        }
        fclose(f);
        remove(ARCHIVO);
    }
    destruir(prestamos);
    return EXIT_SUCCESS;
}
