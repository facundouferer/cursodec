// Sala de cine: matriz de butacas, búsqueda de lugares contiguos y venta.
#include <stdio.h>

#define FILAS 5
#define COLUMNAS 8
#define LIBRE '.'
#define OCUPADA 'X'

size_t contar_libres(const char sala[][COLUMNAS], size_t fila);
int buscar_bloque(const char sala[][COLUMNAS], size_t fila, int cantidad);
void vender(char sala[][COLUMNAS], int cantidad);
size_t columna_mas_ocupada(const char sala[][COLUMNAS]);

// Dada en la base: cantidad de butacas libres de una fila.
size_t contar_libres(const char sala[][COLUMNAS], size_t fila) {
    size_t libres = 0;
    for (size_t c = 0; c < COLUMNAS; c++) {
        if (sala[fila][c] == LIBRE) {
            libres++;
        }
    }
    return libres;
}

// Columna donde empieza el primer bloque de "cantidad" libres seguidas, o -1.
int buscar_bloque(const char sala[][COLUMNAS], size_t fila, int cantidad) {
    // TODO: un solo recorrido de la fila.
    (void)sala;
    (void)fila;
    (void)cantidad;
    return -1;
}

// Vende el primer bloque disponible, buscando desde la fila 1.
void vender(char sala[][COLUMNAS], int cantidad) {
    // TODO: usar buscar_bloque, marcar las butacas e informar.
    (void)sala;
    (void)cantidad;
}

// Índice de la columna con más butacas ocupadas (la primera, si hay empate).
size_t columna_mas_ocupada(const char sala[][COLUMNAS]) {
    // TODO
    (void)sala;
    return 0;
}

static void mostrar(const char sala[][COLUMNAS]) {
    for (size_t f = 0; f < FILAS; f++) {
        printf("Fila %zu: ", f + 1);
        for (size_t c = 0; c < COLUMNAS; c++) {
            putchar(sala[f][c]);
        }
        printf("  libres: %zu\n", contar_libres(sala, f));
    }
}

int main(void) {
    char sala[FILAS][COLUMNAS] = {
        {'X', 'X', '.', 'X', 'X', '.', 'X', '.'},
        {'X', '.', '.', 'X', '.', '.', '.', 'X'},
        {'.', '.', 'X', 'X', '.', 'X', '.', '.'},
        {'X', '.', '.', '.', '.', '.', 'X', 'X'},
        {'.', '.', '.', '.', '.', '.', '.', '.'},
    };
    const int pedidos[] = {3, 2, 6, 7, 5};

    for (size_t i = 0; i < sizeof pedidos / sizeof pedidos[0]; i++) {
        vender(sala, pedidos[i]);
    }
    mostrar(sala);
    printf("Columna más ocupada: %zu\n", columna_mas_ocupada(sala) + 1);
    return 0;
}
