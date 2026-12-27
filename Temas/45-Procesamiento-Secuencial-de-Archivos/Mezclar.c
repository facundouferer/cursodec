// Mezcla de dos archivos ordenados por fecha en un tercero, también ordenado.
// Cada archivo se recorre una sola vez: O(n + m) en tiempo, O(1) en memoria.
#include <stdio.h>
#include <stdlib.h>

struct turno {
    int fecha; // AAAAMMDD: el orden numérico coincide con el del calendario
    int paciente;
};

bool leer_turno(FILE *archivo, struct turno *t) {
    return fread(t, sizeof *t, 1, archivo) == 1;
}

bool crear(const char *ruta, const struct turno turnos[], size_t n) {
    FILE *archivo = fopen(ruta, "wb");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }
    bool ok = fwrite(turnos, sizeof turnos[0], n, archivo) == n;
    return fclose(archivo) == 0 && ok;
}

bool mezclar(FILE *a, FILE *b, FILE *salida) {
    struct turno ta;
    struct turno tb;
    bool hay_a = leer_turno(a, &ta);
    bool hay_b = leer_turno(b, &tb);

    while (hay_a || hay_b) {
        // Primero se pregunta por hay_b y hay_a: nunca se compara un registro no leído.
        if (!hay_b || (hay_a && ta.fecha <= tb.fecha)) {
            if (fwrite(&ta, sizeof ta, 1, salida) != 1) {
                return false;
            }
            hay_a = leer_turno(a, &ta);
        } else {
            if (fwrite(&tb, sizeof tb, 1, salida) != 1) {
                return false;
            }
            hay_b = leer_turno(b, &tb);
        }
    }
    return !ferror(a) && !ferror(b);
}

int main(void) {
    const struct turno manana[] = {{20260301, 11}, {20260304, 12}, {20260309, 13}};
    const struct turno tarde[] = {{20260302, 21}, {20260304, 22}};
    if (!crear("manana.dat", manana, sizeof manana / sizeof manana[0])
        || !crear("tarde.dat", tarde, sizeof tarde / sizeof tarde[0])) {
        return EXIT_FAILURE;
    }

    bool ok = false;
    FILE *a = fopen("manana.dat", "rb");
    FILE *b = fopen("tarde.dat", "rb");
    FILE *todos = fopen("turnos.dat", "w+b");
    if (a != NULL && b != NULL && todos != NULL) {
        ok = mezclar(a, b, todos) && fseek(todos, 0, SEEK_SET) == 0;
        struct turno t;
        while (ok && leer_turno(todos, &t)) {
            printf("%d  paciente %d\n", t.fecha, t.paciente);
        }
        ok = ok && !ferror(todos);
    }

    if (a != NULL) {
        fclose(a);
    }
    if (b != NULL) {
        fclose(b);
    }
    if (todos != NULL && fclose(todos) == EOF) {
        ok = false;
    }
    if (!ok) {
        fprintf(stderr, "No se pudo mezclar\n");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
