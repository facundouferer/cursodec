// Modificación en el lugar con registros de tamaño fijo (fseek, leer, fseek,
// escribir) y baja lógica: el registro se marca, no se mueve.
#include <stdio.h>
#include <stdlib.h>

struct socio {
    int numero;
    int deuda;
    bool activo;
};

// Vuelve a escribir el registro de esa posición (la primera es la 0).
static bool escribir_en(FILE *archivo, long posicion, const struct socio *s) {
    return fseek(archivo, posicion * (long)sizeof *s, SEEK_SET) == 0
           && fwrite(s, sizeof *s, 1, archivo) == 1;
}

static bool leer_en(FILE *archivo, long posicion, struct socio *s) {
    return fseek(archivo, posicion * (long)sizeof *s, SEEK_SET) == 0
           && fread(s, sizeof *s, 1, archivo) == 1;
}

bool cambiar_deuda(FILE *archivo, long posicion, int variacion) {
    struct socio s;
    if (!leer_en(archivo, posicion, &s) || !s.activo) {
        return false;
    }
    s.deuda += variacion;
    return escribir_en(archivo, posicion, &s);
}

bool dar_de_baja(FILE *archivo, long posicion) {
    struct socio s;
    if (!leer_en(archivo, posicion, &s) || !s.activo) {
        return false;
    }
    s.activo = false;
    return escribir_en(archivo, posicion, &s);
}

int main(void) {
    const struct socio socios[] = {{10, 400, true}, {20, 250, true}, {30, 120, true}};
    size_t cantidad = sizeof socios / sizeof socios[0];

    FILE *archivo = fopen("deudas.dat", "w+b");
    if (archivo == NULL) {
        perror("deudas.dat");
        return EXIT_FAILURE;
    }

    bool ok = fwrite(socios, sizeof socios[0], cantidad, archivo) == cantidad
              && cambiar_deuda(archivo, 1, -100) && dar_de_baja(archivo, 2);
    if (ok) {
        printf("Segunda baja de la misma posición: %s\n",
               dar_de_baja(archivo, 2) ? "hecha" : "rechazada");
        ok = fseek(archivo, 0, SEEK_SET) == 0;
    }

    struct socio s;
    while (ok && fread(&s, sizeof s, 1, archivo) == 1) {
        if (s.activo) {
            printf("Socio %d: $%d\n", s.numero, s.deuda);
        }
    }
    ok = ok && !ferror(archivo);

    if (fclose(archivo) == EOF || !ok) {
        fprintf(stderr, "No se pudo modificar\n");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
