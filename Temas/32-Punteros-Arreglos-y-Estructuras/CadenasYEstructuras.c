// Mide una cadena y busca al alumno con mejor nota recorriendo con punteros.
// Idea: avanzar hasta '\0' o hasta el final, y usar -> para llegar a los campos.
#include <stddef.h>
#include <stdio.h>

struct Alumno {
    char nombre[20];
    int nota;
};

size_t mi_strlen(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (size_t)(p - s);     // elementos recorridos
}

// Devuelve NULL si el arreglo está vacío. El puntero apunta dentro de v.
const struct Alumno *mejor(const struct Alumno *v, size_t n) {
    if (n == 0) {
        return NULL;
    }
    const struct Alumno *m = v;
    for (const struct Alumno *a = v + 1; a < v + n; a++) {
        if (a->nota > m->nota) {    // a->nota es (*a).nota
            m = a;
        }
    }
    return m;
}

int main(void) {
    const char *saludo = "hola";    // literal: solo lectura
    printf("\"%s\" tiene %zu caracteres\n", saludo, mi_strlen(saludo));

    struct Alumno curso[] = {{"Ana", 8}, {"Luis", 5}, {"Sofia", 9}};
    size_t n = sizeof curso / sizeof curso[0];

    const struct Alumno *m = mejor(curso, n);
    if (m != NULL) {
        printf("Mejor nota: %s (%d)\n", m->nombre, m->nota);
    }

    return 0;
}
