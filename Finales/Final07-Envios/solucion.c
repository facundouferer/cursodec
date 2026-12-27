// Envíos: índice en memoria ordenado con quicksort y acceso directo al archivo de datos.
#include <stdio.h>
#include <stdlib.h>

#define ARCHIVO "envios.dat"
#define ENVIOS 5
#define PEDIDOS 3

typedef struct {
    int guia;
    int peso;
    char destino[20];
} Envio;

typedef struct {
    int guia;
    long posicion;
} Entrada;

static size_t particionar(Entrada v[], size_t n);
static Entrada *construir_indice(FILE *f, size_t *n);
static bool buscar(FILE *f, const Entrada v[], size_t n, int guia, Envio *envio);

static void intercambiar(Entrada *a, Entrada *b) {
    const Entrada aux = *a;
    *a = *b;
    *b = aux;
}

// Requiere n >= 1. Devuelve la posición final del pivote.
static size_t particionar(Entrada v[], size_t n) {
    const int pivote = v[n - 1].guia;
    size_t menores = 0;
    for (size_t i = 0; i + 1 < n; i++) {
        if (v[i].guia < pivote) {
            intercambiar(&v[i], &v[menores]);
            menores++;
        }
    }
    intercambiar(&v[menores], &v[n - 1]);
    return menores;
}

static void quicksort(Entrada v[], size_t n) {
    if (n < 2) {
        return;
    }
    // El elemento del medio pasa a ser el pivote: evita O(n²) con datos ya ordenados.
    intercambiar(&v[n / 2], &v[n - 1]);
    const size_t p = particionar(v, n);
    quicksort(v, p);
    quicksort(v + p + 1, n - p - 1);
}

static Entrada *construir_indice(FILE *f, size_t *n) {
    Entrada *v = NULL;
    Envio e;
    size_t capacidad = 0;
    *n = 0;
    long posicion = 0;
    while (fread(&e, sizeof e, 1, f) == 1) {
        if (*n == capacidad) {
            const size_t nueva = capacidad == 0 ? 4 : capacidad * 2;
            Entrada *aux = realloc(v, nueva * sizeof *aux);
            if (aux == NULL) {
                free(v);
                *n = 0;
                return NULL;
            }
            v = aux;
            capacidad = nueva;
        }
        v[(*n)++] = (Entrada){e.guia, posicion};
        posicion++;
    }
    if (ferror(f)) {
        perror(ARCHIVO);
    }
    return v;
}

static bool buscar(FILE *f, const Entrada v[], size_t n, int guia, Envio *envio) {
    int inicio = 0;
    int fin = (int)n - 1;
    while (inicio <= fin) {
        const int medio = inicio + (fin - inicio) / 2;
        if (v[medio].guia == guia) {
            return fseek(f, v[medio].posicion * (long)sizeof *envio, SEEK_SET) == 0
                   && fread(envio, sizeof *envio, 1, f) == 1;
        }
        if (v[medio].guia < guia) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return false;
}

int main(void) {
    const Envio datos[ENVIOS] = {{5004, 12, "Resistencia"}, {1002, 3, "Corrientes"}, {4001, 7, "Formosa"},
                           {2005, 20, "Posadas"}, {3003, 1, "Salta"}};
    FILE *f = fopen(ARCHIVO, "w+b");
    if (f == NULL) {
        perror(ARCHIVO);
        return EXIT_FAILURE;
    }
    if (fwrite(datos, sizeof datos[0], ENVIOS, f) != ENVIOS) {
        fclose(f);
        remove(ARCHIVO);
        return EXIT_FAILURE;
    }
    rewind(f);

    size_t n = 0;
    Entrada *indice = construir_indice(f, &n);
    quicksort(indice, n);
    printf("Índice:");
    for (size_t i = 0; i < n; i++) {
        printf(" %d@%ld", indice[i].guia, indice[i].posicion);
    }
    printf("\n");

    const int pedidos[PEDIDOS] = {2005, 5004, 9999};
    for (size_t i = 0; i < PEDIDOS; i++) {
        Envio e;
        if (buscar(f, indice, n, pedidos[i], &e)) {
            printf("%d: %s, %d kg\n", e.guia, e.destino, e.peso);
        } else {
            printf("%d: no existe\n", pedidos[i]);
        }
    }
    free(indice);
    fclose(f);
    remove(ARCHIVO);
    return EXIT_SUCCESS;
}
