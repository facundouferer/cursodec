// Índice en memoria: pares (código, posición) ordenados por código. Una búsqueda
// binaria da la posición y fseek lee un solo registro del archivo de datos.
#include <stdio.h>
#include <stdlib.h>

struct libro {
    int codigo;
    char titulo[24];
    bool activo;
};

struct entrada {
    int codigo;
    long posicion;
};

struct indice {
    struct entrada *entradas;
    size_t cantidad;
};

int comparar(const void *a, const void *b) {
    const struct entrada *x = a;
    const struct entrada *y = b;
    return (x->codigo > y->codigo) - (x->codigo < y->codigo);
}

// Recorre los datos y arma el índice; el llamador libera indice->entradas.
bool construir(FILE *datos, struct indice *indice) {
    struct libro l;
    long posicion = 0;
    size_t capacidad = 0;
    indice->entradas = NULL;
    indice->cantidad = 0;

    if (fseek(datos, 0, SEEK_SET) != 0) {
        return false;
    }
    while (fread(&l, sizeof l, 1, datos) == 1) {
        if (l.activo) {
            if (indice->cantidad == capacidad) {
                capacidad = capacidad == 0 ? 4 : capacidad * 2;
                struct entrada *mas = realloc(indice->entradas, capacidad * sizeof *mas);
                if (mas == NULL) {
                    free(indice->entradas);
                    indice->entradas = NULL;
                    indice->cantidad = 0;
                    return false;
                }
                indice->entradas = mas;
            }
            indice->entradas[indice->cantidad] = (struct entrada){l.codigo, posicion};
            indice->cantidad++;
        }
        posicion++; // los inactivos también ocupan su lugar en el archivo
    }
    if (indice->cantidad > 0) {
        qsort(indice->entradas, indice->cantidad, sizeof indice->entradas[0], comparar);
    }
    return !ferror(datos);
}

// Devuelve la posición en el archivo de datos, o -1 si el código no está.
long buscar(const struct indice *indice, int codigo) {
    if (indice->cantidad == 0) {
        return -1;
    }
    struct entrada clave = {codigo, 0};
    const struct entrada *e = bsearch(&clave, indice->entradas, indice->cantidad,
                                      sizeof indice->entradas[0], comparar);
    return e == NULL ? -1 : e->posicion;
}

bool leer_en(FILE *datos, long posicion, struct libro *l) {
    return fseek(datos, posicion * (long)sizeof *l, SEEK_SET) == 0
           && fread(l, sizeof *l, 1, datos) == 1;
}

int main(void) {
    const struct libro libros[] = {
        {530, "Rayuela", true},  {210, "Ficciones", true}, {470, "Descatalogado", false},
        {120, "El Aleph", true}, {640, "Sobre héroes", true},
    };
    size_t cantidad = sizeof libros / sizeof libros[0];

    FILE *datos = fopen("libros.dat", "w+b");
    if (datos == NULL) {
        perror("libros.dat");
        return EXIT_FAILURE;
    }
    struct indice indice = {nullptr, 0};
    if (fwrite(libros, sizeof libros[0], cantidad, datos) != cantidad
        || !construir(datos, &indice)) {
        fprintf(stderr, "No se pudo construir el índice\n");
        free(indice.entradas);
        fclose(datos);
        return EXIT_FAILURE;
    }

    const int consultas[] = {120, 530, 470, 999};
    for (size_t i = 0; i < sizeof consultas / sizeof consultas[0]; i++) {
        struct libro l;
        long posicion = buscar(&indice, consultas[i]);
        if (posicion >= 0 && leer_en(datos, posicion, &l)) {
            printf("%d: %s (posición %ld)\n", l.codigo, l.titulo, posicion);
        } else {
            printf("%d: no está\n", consultas[i]);
        }
    }

    free(indice.entradas);
    fclose(datos);
    return EXIT_SUCCESS;
}
