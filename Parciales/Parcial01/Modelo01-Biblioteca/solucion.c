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
    for (size_t i = 1; i < n; i++) {
        Libro actual = v[i];
        int j = (int)i - 1;
        while (j >= 0 && v[j].codigo > actual.codigo) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = actual;
    }
}

// Búsqueda binaria en el catálogo ordenado: posición del libro o -1.
int buscar_libro(const Libro v[], int n, int codigo) {
    int inicio = 0;
    int fin = n - 1;
    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        if (v[medio].codigo == codigo) {
            return medio;
        }
        if (v[medio].codigo < codigo) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return -1;
}

// Los préstamos vienen agrupados por género. Por cada género muestra
// cantidad y total de días; al final, la cantidad y el total general.
void informar_por_genero(const Prestamo v[], size_t n) {
    size_t i = 0;
    int total_dias = 0;
    while (i < n) {
        char actual[LARGO_GENERO];
        strcpy(actual, v[i].genero);
        int cantidad = 0;
        int subtotal = 0;
        while (i < n && strcmp(v[i].genero, actual) == 0) {
            cantidad++;
            subtotal += v[i].dias;
            i++;
        }
        printf("%s: préstamos %d, días %d\n", actual, cantidad, subtotal);
        total_dias += subtotal;
    }
    printf("Total: préstamos %zu, días %d\n", n, total_dias);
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
