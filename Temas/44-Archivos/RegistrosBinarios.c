// Persistencia binaria: guarda un arreglo de registros con fwrite y lo recupera
// con fread. El archivo empieza con la cantidad, para saber cuánta memoria pedir.
// El formato binario solo sirve en el mismo tipo de máquina que lo escribió.
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int legajo;
    char nombre[24];
    double promedio;
} Alumno;

enum { MAX_ALUMNOS = 1000 };

bool guardar(const char *ruta, const Alumno *alumnos, uint32_t cantidad) {
    FILE *archivo = fopen(ruta, "wb");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }
    bool ok = fwrite(&cantidad, sizeof cantidad, 1, archivo) == 1
              && fwrite(alumnos, sizeof *alumnos, cantidad, archivo) == cantidad;
    if (fclose(archivo) == EOF) {
        ok = false;
    }
    return ok;
}

// Devuelve un arreglo nuevo, que el llamador debe liberar, o NULL si falla.
Alumno *cargar(const char *ruta, uint32_t *cantidad) {
    FILE *archivo = fopen(ruta, "rb");
    if (archivo == NULL) {
        perror(ruta);
        return NULL;
    }
    Alumno *alumnos = NULL;
    uint32_t n = 0;
    // La cantidad se valida antes de reservar: un archivo dañado no debe decidir sin límite.
    if (fread(&n, sizeof n, 1, archivo) == 1 && n > 0 && n <= MAX_ALUMNOS) {
        alumnos = malloc(n * sizeof *alumnos);
        if (alumnos != NULL && fread(alumnos, sizeof *alumnos, n, archivo) != n) {
            free(alumnos);
            alumnos = NULL;
        }
    }
    fclose(archivo);
    if (alumnos != NULL) {
        *cantidad = n;
    }
    return alumnos;
}

int main(void) {
    const char *ruta = "alumnos.dat";
    const Alumno originales[] = {
        {1001, "Ana", 8.5},
        {1002, "Bruno", 6.75},
        {1003, "Carla", 9.25},
    };
    uint32_t n = sizeof originales / sizeof originales[0];

    if (!guardar(ruta, originales, n)) {
        fprintf(stderr, "%s: no se pudo guardar\n", ruta);
        return EXIT_FAILURE;
    }

    uint32_t leidos = 0;
    Alumno *alumnos = cargar(ruta, &leidos);
    if (alumnos == NULL) {
        fprintf(stderr, "%s: no se pudo cargar\n", ruta);
        return EXIT_FAILURE;
    }

    for (uint32_t i = 0; i < leidos; i++) {
        printf("%d %-8s %.2f\n", alumnos[i].legajo, alumnos[i].nombre, alumnos[i].promedio);
    }

    free(alumnos);
    return EXIT_SUCCESS;
}
