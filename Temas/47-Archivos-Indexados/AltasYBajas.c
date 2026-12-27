// Mantenimiento del índice: las altas van al final de los datos y se insertan
// ordenadas en el índice; las bajas son lógicas. Los datos mandan: si el índice
// guardado falta o no sirve, se reconstruye a partir de ellos.
#include <stdio.h>
#include <stdlib.h>

enum { MAX_ENTRADAS = 100 };

struct registro {
    int clave;
    bool activo;
};

struct entrada {
    int clave;
    long posicion;
};

struct indice {
    struct entrada entradas[MAX_ENTRADAS];
    size_t cantidad;
};

// Búsqueda binaria: devuelve dónde está la clave o dónde habría que insertarla.
static size_t ubicar(const struct indice *indice, int clave) {
    size_t desde = 0;
    size_t hasta = indice->cantidad;
    while (desde < hasta) {
        size_t medio = desde + (hasta - desde) / 2;
        if (indice->entradas[medio].clave < clave) {
            desde = medio + 1;
        } else {
            hasta = medio;
        }
    }
    return desde;
}

static bool esta(const struct indice *indice, size_t i, int clave) {
    return i < indice->cantidad && indice->entradas[i].clave == clave;
}

static void insertar(struct indice *indice, size_t i, struct entrada nueva) {
    for (size_t j = indice->cantidad; j > i; j--) {
        indice->entradas[j] = indice->entradas[j - 1];
    }
    indice->entradas[i] = nueva;
    indice->cantidad++;
}

bool agregar(FILE *datos, struct indice *indice, int clave) {
    size_t i = ubicar(indice, clave);
    if (esta(indice, i, clave) || indice->cantidad == MAX_ENTRADAS) {
        return false;
    }
    if (fseek(datos, 0, SEEK_END) != 0) {
        return false;
    }
    long bytes = ftell(datos);
    struct registro r = {clave, true};
    if (bytes < 0 || fwrite(&r, sizeof r, 1, datos) != 1) {
        return false;
    }
    // El índice se cambia al final, cuando el dato ya está escrito.
    insertar(indice, i, (struct entrada){clave, bytes / (long)sizeof r});
    return true;
}

bool quitar(FILE *datos, struct indice *indice, int clave) {
    size_t i = ubicar(indice, clave);
    if (!esta(indice, i, clave)) {
        return false;
    }
    struct registro r = {clave, false};
    long lugar = indice->entradas[i].posicion * (long)sizeof r;
    if (fseek(datos, lugar, SEEK_SET) != 0 || fwrite(&r, sizeof r, 1, datos) != 1) {
        return false;
    }
    for (; i + 1 < indice->cantidad; i++) {
        indice->entradas[i] = indice->entradas[i + 1];
    }
    indice->cantidad--;
    return true;
}

bool reconstruir(FILE *datos, struct indice *indice) {
    indice->cantidad = 0;
    if (fseek(datos, 0, SEEK_SET) != 0) {
        return false;
    }
    struct registro r;
    for (long posicion = 0; fread(&r, sizeof r, 1, datos) == 1; posicion++) {
        if (r.activo) {
            if (indice->cantidad == MAX_ENTRADAS) {
                return false;
            }
            insertar(indice, ubicar(indice, r.clave), (struct entrada){r.clave, posicion});
        }
    }
    return !ferror(datos);
}

bool guardar_indice(const char *ruta, const struct indice *indice) {
    FILE *archivo = fopen(ruta, "wb");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }
    size_t n = indice->cantidad;
    bool ok = fwrite(&n, sizeof n, 1, archivo) == 1
              && fwrite(indice->entradas, sizeof indice->entradas[0], n, archivo) == n;
    return fclose(archivo) == 0 && ok;
}

bool cargar_indice(const char *ruta, struct indice *indice) {
    FILE *archivo = fopen(ruta, "rb");
    if (archivo == NULL) {
        return false;
    }
    size_t n = 0;
    bool ok = fread(&n, sizeof n, 1, archivo) == 1 && n <= MAX_ENTRADAS
              && fread(indice->entradas, sizeof indice->entradas[0], n, archivo) == n;
    fclose(archivo);
    indice->cantidad = ok ? n : 0;
    return ok;
}

static void mostrar(const char *titulo, const struct indice *indice) {
    printf("%s:", titulo);
    for (size_t i = 0; i < indice->cantidad; i++) {
        printf(" (%d, %ld)", indice->entradas[i].clave, indice->entradas[i].posicion);
    }
    printf("\n");
}

int main(void) {
    FILE *datos = fopen("registros.dat", "w+b");
    if (datos == NULL) {
        perror("registros.dat");
        return EXIT_FAILURE;
    }

    struct indice indice = {.cantidad = 0};
    bool ok = agregar(datos, &indice, 40) && agregar(datos, &indice, 10)
              && agregar(datos, &indice, 30) && agregar(datos, &indice, 20);
    if (ok) {
        mostrar("Tras las altas", &indice);
        printf("Alta repetida de 10: %s\n",
               agregar(datos, &indice, 10) ? "hecha" : "rechazada");
        ok = quitar(datos, &indice, 30);
    }
    if (ok) {
        mostrar("Tras la baja de 30", &indice);
        ok = guardar_indice("registros.idx", &indice);
    }

    struct indice cargado = {.cantidad = 0};
    if (ok) {
        if (!cargar_indice("registros.idx", &cargado)) {
            ok = reconstruir(datos, &cargado);
        }
        mostrar("Índice cargado", &cargado);
        ok = ok && reconstruir(datos, &cargado);
        mostrar("Índice reconstruido", &cargado);
    }

    if (fclose(datos) == EOF || !ok) {
        fprintf(stderr, "No se pudo mantener el índice\n");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
