// Calificaciones: promedios sobre una matriz y árbol de búsqueda por legajo.
#include <stdio.h>
#include <stdlib.h>

#define ALUMNOS 6
#define EXAMENES 3
#define APROBADO 6.0
#define ARCHIVO "aprobados.txt"

typedef struct Nodo {
    int legajo;
    double promedio;
    struct Nodo *izq;
    struct Nodo *der;
} Nodo;

static size_t promedios(const int notas[][EXAMENES], size_t n, double prom[]);
static bool insertar(Nodo **raiz, int legajo, double promedio);
static int altura(const Nodo *raiz);
static void guardar_aprobados(const Nodo *raiz, FILE *f);

static size_t promedios(const int notas[][EXAMENES], size_t n, double prom[]) {
    int totales[EXAMENES] = {0};
    for (size_t i = 0; i < n; i++) {
        int suma = 0;
        for (size_t j = 0; j < EXAMENES; j++) {
            suma += notas[i][j];
            totales[j] += notas[i][j];
        }
        prom[i] = (double)suma / EXAMENES;
    }
    size_t mejor = 0;
    for (size_t j = 1; j < EXAMENES; j++) {
        if (totales[j] > totales[mejor]) {
            mejor = j;
        }
    }
    return mejor;
}

static bool insertar(Nodo **raiz, int legajo, double promedio) {
    if (*raiz == NULL) {
        Nodo *nuevo = malloc(sizeof *nuevo);
        if (nuevo == NULL) {
            return false;
        }
        *nuevo = (Nodo){legajo, promedio, NULL, NULL};
        *raiz = nuevo;
        return true;
    }
    if (legajo < (*raiz)->legajo) {
        return insertar(&(*raiz)->izq, legajo, promedio);
    }
    if (legajo > (*raiz)->legajo) {
        return insertar(&(*raiz)->der, legajo, promedio);
    }
    return true;
}

static int altura(const Nodo *raiz) {
    if (raiz == NULL) {
        return 0;
    }
    const int izq = altura(raiz->izq);
    const int der = altura(raiz->der);
    return 1 + (izq > der ? izq : der);
}

static void guardar_aprobados(const Nodo *raiz, FILE *f) {
    if (raiz == NULL) {
        return;
    }
    guardar_aprobados(raiz->izq, f);
    if (raiz->promedio >= APROBADO) {
        fprintf(f, "%d %.2f\n", raiz->legajo, raiz->promedio);
    }
    guardar_aprobados(raiz->der, f);
}

static void destruir(Nodo *raiz) {
    if (raiz != NULL) {
        destruir(raiz->izq);
        destruir(raiz->der);
        free(raiz);
    }
}

int main(void) {
    const int legajos[ALUMNOS] = {5200, 3100, 7400, 2500, 4800, 9000};
    const int notas[ALUMNOS][EXAMENES] = {{7, 8, 9}, {4, 6, 5}, {10, 9, 9},
                                          {6, 6, 7}, {2, 7, 4}, {8, 5, 8}};
    double prom[ALUMNOS];
    const size_t mejor = promedios(notas, ALUMNOS, prom);
    printf("Examen con mayor total: %zu\n", mejor + 1);

    Nodo *raiz = NULL;
    for (size_t i = 0; i < ALUMNOS; i++) {
        if (!insertar(&raiz, legajos[i], prom[i])) {
            destruir(raiz);
            return EXIT_FAILURE;
        }
    }
    printf("Altura del árbol: %d\n", altura(raiz));

    FILE *f = fopen(ARCHIVO, "w+");
    if (f == NULL) {
        perror(ARCHIVO);
        destruir(raiz);
        return EXIT_FAILURE;
    }
    guardar_aprobados(raiz, f);
    rewind(f);
    puts("Aprobados por legajo:");
    char linea[64];
    while (fgets(linea, sizeof linea, f) != NULL) {
        printf("  %s", linea);
    }
    const bool fallo = ferror(f);
    if (fclose(f) != 0 || fallo) {
        perror(ARCHIVO);
    }
    remove(ARCHIVO);
    destruir(raiz);
    return EXIT_SUCCESS;
}
