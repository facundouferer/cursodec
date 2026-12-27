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
    int seguidas = 0;
    for (int c = 0; c < COLUMNAS; c++) {
        seguidas = sala[fila][c] == LIBRE ? seguidas + 1 : 0;
        if (seguidas == cantidad) {
            return c - cantidad + 1;
        }
    }
    return -1;
}

// Vende el primer bloque disponible, buscando desde la fila 1.
void vender(char sala[][COLUMNAS], int cantidad) {
    for (size_t f = 0; f < FILAS; f++) {
        int inicio = buscar_bloque(sala, f, cantidad);
        if (inicio >= 0) {
            for (int c = inicio; c < inicio + cantidad; c++) {
                sala[f][c] = OCUPADA;
            }
            printf("Pedido de %d: fila %zu, butacas %d a %d\n",
                   cantidad, f + 1, inicio + 1, inicio + cantidad);
            return;
        }
    }
    printf("Pedido de %d: sin lugar\n", cantidad);
}

// Índice de la columna con más butacas ocupadas (la primera, si hay empate).
size_t columna_mas_ocupada(const char sala[][COLUMNAS]) {
    size_t mejor = 0;
    int maximo = -1;
    for (size_t c = 0; c < COLUMNAS; c++) {
        int ocupadas = 0;
        for (size_t f = 0; f < FILAS; f++) {
            if (sala[f][c] == OCUPADA) {
                ocupadas++;
            }
        }
        if (ocupadas > maximo) {
            maximo = ocupadas;
            mejor = c;
        }
    }
    return mejor;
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
