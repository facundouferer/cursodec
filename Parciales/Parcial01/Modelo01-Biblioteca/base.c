// Biblioteca escolar: ordenar el catálogo, buscar por código y resumir
// préstamos por género con corte de control.
#include <stdio.h>
#include <string.h>

#define CANT_LIBROS 8
#define CANT_PRESTAMOS 9
#define LARGO_TITULO 24
#define LARGO_GENERO 12

typedef struct {
    int codigo;
    char titulo[LARGO_TITULO];
} Libro;

typedef struct {
    char genero[LARGO_GENERO];
    int codigo;
    int dias;
} Prestamo;

void ordenar_por_codigo(Libro v[], size_t n);
int buscar_libro(const Libro v[], int n, int codigo);
void informar_por_genero(const Prestamo v[], size_t n);

// Ordena el catálogo por código, de menor a mayor, con el método de inserción.
void ordenar_por_codigo(Libro v[], size_t n) {
    // TODO: ordenamiento por inserción.
    (void)v;
    (void)n;
}

// Búsqueda binaria en el catálogo ordenado: posición del libro o -1.
int buscar_libro(const Libro v[], int n, int codigo) {
    // TODO: búsqueda binaria.
    (void)v;
    (void)n;
    (void)codigo;
    return -1;
}

// Los préstamos vienen agrupados por género. Por cada género muestra
// cantidad y total de días; al final, la cantidad y el total general.
void informar_por_genero(const Prestamo v[], size_t n) {
    // TODO: corte de control por género.
    (void)v;
    (void)n;
}

int main(void) {
    Libro libros[CANT_LIBROS] = {
        {508, "Ficciones"},       {112, "Rayuela"},
        {347, "El eternauta"},    {901, "Cosmos"},
        {225, "Breve historia"},  {780, "Fundación"},
        {164, "Martín Fierro"},   {633, "Sapiens"},
    };
    const Prestamo prestamos[CANT_PRESTAMOS] = {
        {"Ciencia", 901, 7},  {"Ciencia", 225, 3},  {"Historieta", 347, 5},
        {"Novela", 112, 14},  {"Novela", 508, 10},  {"Novela", 780, 7},
        {"Novela", 112, 2},   {"Poesía", 164, 4},   {"Poesía", 164, 6},
    };
    const int consultas[] = {347, 901, 112, 400};

    ordenar_por_codigo(libros, CANT_LIBROS);
    puts("Catálogo:");
    for (size_t i = 0; i < CANT_LIBROS; i++) {
        printf("%d %s\n", libros[i].codigo, libros[i].titulo);
    }

    puts("Consultas:");
    for (size_t i = 0; i < sizeof consultas / sizeof consultas[0]; i++) {
        int pos = buscar_libro(libros, CANT_LIBROS, consultas[i]);
        if (pos >= 0) {
            printf("%d: %s (posición %d)\n", consultas[i], libros[pos].titulo, pos);
        } else {
            printf("%d: no existe\n", consultas[i]);
        }
    }

    puts("Préstamos por género:");
    informar_por_genero(prestamos, CANT_PRESTAMOS);
    return 0;
}
