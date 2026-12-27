// Actualización de un maestro de socios con novedades: altas, bajas y
// modificaciones. Es un apareo por clave que escribe un maestro nuevo y recién
// después reemplaza al anterior, que queda como respaldo.
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

enum { CLAVE_ALTA = INT_MAX };

struct socio {
    int numero;
    char nombre[16];
    int deuda;
};

struct novedad {
    int numero;
    char tipo;       // 'A' alta, 'B' baja, 'M' modificación
    char nombre[16]; // solo en las altas
    int importe;     // deuda inicial en el alta, variación en la modificación
};

void leer_socio(FILE *archivo, struct socio *s) {
    if (fread(s, sizeof *s, 1, archivo) != 1) {
        s->numero = CLAVE_ALTA;
    }
}

void leer_novedad(FILE *archivo, struct novedad *n) {
    if (fread(n, sizeof *n, 1, archivo) != 1) {
        n->numero = CLAVE_ALTA;
    }
}

void aplicar(const struct novedad *n, struct socio *actual, bool *existe) {
    if (n->tipo == 'A' && !*existe) {
        actual->numero = n->numero;
        snprintf(actual->nombre, sizeof actual->nombre, "%s", n->nombre);
        actual->deuda = n->importe;
        *existe = true;
    } else if (n->tipo == 'B' && *existe) {
        *existe = false;
    } else if (n->tipo == 'M' && *existe) {
        actual->deuda += n->importe;
    } else {
        printf("Novedad inválida: %c %d\n", n->tipo, n->numero);
    }
}

bool actualizar(FILE *maestro, FILE *novedades, FILE *nuevo) {
    struct socio s;
    struct novedad n;
    leer_socio(maestro, &s);
    leer_novedad(novedades, &n);

    while (s.numero != CLAVE_ALTA || n.numero != CLAVE_ALTA) {
        int clave = s.numero < n.numero ? s.numero : n.numero;
        struct socio actual = {0};
        bool existe = false;

        if (s.numero == clave) {
            actual = s;
            existe = true;
            leer_socio(maestro, &s);
        }
        while (n.numero == clave) { // puede haber varias novedades por socio
            aplicar(&n, &actual, &existe);
            leer_novedad(novedades, &n);
        }
        if (existe && fwrite(&actual, sizeof actual, 1, nuevo) != 1) {
            return false;
        }
    }
    return !ferror(maestro) && !ferror(novedades);
}

bool crear(const char *ruta, const void *datos, size_t tamanio, size_t n) {
    FILE *archivo = fopen(ruta, "wb");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }
    bool ok = fwrite(datos, tamanio, n, archivo) == n;
    return fclose(archivo) == 0 && ok;
}

bool reemplazar(const char *ruta, const char *ruta_nueva, const char *respaldo) {
    remove(respaldo); // puede no existir: no es un error
    if (rename(ruta, respaldo) != 0) {
        perror(ruta);
        return false;
    }
    if (rename(ruta_nueva, ruta) != 0) {
        perror(ruta_nueva);
        rename(respaldo, ruta); // volver a la situación inicial
        return false;
    }
    return true;
}

bool mostrar(const char *ruta) {
    FILE *archivo = fopen(ruta, "rb");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }
    struct socio s;
    while (fread(&s, sizeof s, 1, archivo) == 1) {
        printf("%d %-8s %6d\n", s.numero, s.nombre, s.deuda);
    }
    bool ok = !ferror(archivo);
    fclose(archivo);
    return ok;
}

int main(void) {
    const struct socio socios[] = {
        {10, "Ana", 400}, {20, "Bruno", 250}, {30, "Carla", 120}, {40, "Dario", 600},
    };
    // Las novedades están ordenadas por número y, dentro de cada uno, por momento.
    const struct novedad cambios[] = {
        {10, 'M', "", -50}, {15, 'A', "Elena", 300}, {15, 'M', "", 100},
        {30, 'B', "", 0},   {50, 'M', "", 10},
    };
    if (!crear("socios.dat", socios, sizeof socios[0], sizeof socios / sizeof socios[0])
        || !crear("novedades.dat", cambios, sizeof cambios[0],
                  sizeof cambios / sizeof cambios[0])) {
        return EXIT_FAILURE;
    }

    bool ok = false;
    FILE *maestro = fopen("socios.dat", "rb");
    FILE *novedades = fopen("novedades.dat", "rb");
    FILE *nuevo = fopen("socios.nuevo", "wb");
    if (maestro != NULL && novedades != NULL && nuevo != NULL) {
        ok = actualizar(maestro, novedades, nuevo);
    }

    if (maestro != NULL) {
        fclose(maestro);
    }
    if (novedades != NULL) {
        fclose(novedades);
    }
    if (nuevo != NULL && fclose(nuevo) == EOF) {
        ok = false;
    }
    // El maestro solo se reemplaza si el nuevo quedó completo y cerrado.
    ok = ok && reemplazar("socios.dat", "socios.nuevo", "socios.bak") && mostrar("socios.dat");
    if (!ok) {
        fprintf(stderr, "No se pudo actualizar\n");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
