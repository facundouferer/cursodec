// Almacén: actualización de un archivo maestro de stock a partir de un
// archivo de novedades, con apareo por código.
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

enum { CLAVE_ALTA = INT_MAX };

typedef struct {
    int codigo;
    int stock;
} Producto;

typedef struct {
    int codigo;
    char tipo;    // 'A' alta, 'B' baja, 'M' modificación
    int cantidad; // stock inicial en el alta, variación en la modificación
} Novedad;

bool aplicar(const Novedad *v, Producto *actual, bool *existe);
bool actualizar(FILE *maestro, FILE *novedades, FILE *salida, int *invalidas);

// Al terminar el archivo (o si falla la lectura) la clave vale CLAVE_ALTA.
static void leer_producto(FILE *f, Producto *p) {
    if (fscanf(f, "%d %d", &p->codigo, &p->stock) != 2) {
        p->codigo = CLAVE_ALTA;
    }
}

static void leer_novedad(FILE *f, Novedad *n) {
    if (fscanf(f, "%d %c %d", &n->codigo, &n->tipo, &n->cantidad) != 3) {
        n->codigo = CLAVE_ALTA;
    }
}

// Aplica una novedad al registro actual. Devuelve false, sin cambiar nada,
// si es inválida: alta de un código existente, baja o modificación de uno
// inexistente, o modificación que dejaría el stock negativo.
bool aplicar(const Novedad *v, Producto *actual, bool *existe) {
    if (v->tipo == 'A' && !*existe) {
        actual->stock = v->cantidad;
        *existe = true;
    } else if (v->tipo == 'B' && *existe) {
        *existe = false;
    } else if (v->tipo == 'M' && *existe && actual->stock + v->cantidad >= 0) {
        actual->stock += v->cantidad;
    } else {
        return false;
    }
    return true;
}

// Apareo de maestro y novedades, ambos ordenados por código. Puede haber
// varias novedades por código. Devuelve false si hubo error de E/S.
bool actualizar(FILE *maestro, FILE *novedades, FILE *salida, int *invalidas) {
    Producto producto;
    Novedad novedad;
    leer_producto(maestro, &producto);
    leer_novedad(novedades, &novedad);
    *invalidas = 0;
    while (producto.codigo != CLAVE_ALTA || novedad.codigo != CLAVE_ALTA) {
        int clave = producto.codigo < novedad.codigo ? producto.codigo
                                                     : novedad.codigo;
        Producto actual = {.codigo = clave};
        bool existe = false;
        if (producto.codigo == clave) {
            actual = producto;
            existe = true;
            leer_producto(maestro, &producto);
        }
        while (novedad.codigo == clave) {
            if (!aplicar(&novedad, &actual, &existe)) {
                printf("Novedad inválida: %c %d\n", novedad.tipo, novedad.codigo);
                (*invalidas)++;
            }
            leer_novedad(novedades, &novedad);
        }
        if (existe && fprintf(salida, "%d %d\n", actual.codigo, actual.stock) < 0) {
            return false;
        }
    }
    return !ferror(maestro) && !ferror(novedades);
}

int main(void) {
    int estado = EXIT_FAILURE;
    FILE *maestro = tmpfile();
    FILE *novedades = tmpfile();
    FILE *salida = tmpfile();
    int invalidas = 0;

    if (maestro == NULL || novedades == NULL || salida == NULL) {
        perror("tmpfile");
        goto fin;
    }
    if (fputs("10 5\n20 8\n30 2\n50 7\n", maestro) == EOF ||
        fputs("5 A 4\n10 M 3\n10 M -6\n20 M -10\n30 B 0\n40 M -1\n"
              "60 A 9\n60 M -2\n",
              novedades) == EOF) {
        perror("fputs");
        goto fin;
    }
    rewind(maestro);
    rewind(novedades);

    if (!actualizar(maestro, novedades, salida, &invalidas)) {
        fputs("Error al actualizar\n", stderr);
        goto fin;
    }
    rewind(salida);
    puts("Maestro nuevo:");
    Producto p;
    for (leer_producto(salida, &p); p.codigo != CLAVE_ALTA; leer_producto(salida, &p)) {
        printf("%d %d\n", p.codigo, p.stock);
    }
    printf("Inválidas: %d\n", invalidas);
    estado = EXIT_SUCCESS;

fin:
    if (maestro != NULL) {
        fclose(maestro);
    }
    if (novedades != NULL) {
        fclose(novedades);
    }
    if (salida != NULL) {
        fclose(salida);
    }
    return estado;
}
