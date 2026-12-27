// Tres formas correctas de devolver un resultado desde una función.
// Idea: por valor, en un búfer del llamador o en un static (con sus límites).
#include <stddef.h>
#include <stdio.h>

struct punto {
    int x;
    int y;
};

// 1. Por valor: se copia el resultado, no importa que medio muera.
struct punto punto_medio(struct punto a, struct punto b) {
    struct punto medio = {(a.x + b.x) / 2, (a.y + b.y) / 2};
    return medio;
}

// 2. Búfer del llamador. Devuelve false si el texto no entra.
bool armar_saludo(char *destino, size_t capacidad, const char *nombre) {
    int escritos = snprintf(destino, capacidad, "Hola, %s", nombre);
    return escritos >= 0 && (size_t)escritos < capacidad;
}

// 3. static: el arreglo sigue vivo, pero hay uno solo para todas las llamadas.
const char *nombre_del_dia(int dia) {
    static char texto[16];
    snprintf(texto, sizeof texto, "Dia %d", dia);
    return texto;
}

int main(void) {
    struct punto m = punto_medio((struct punto){0, 0}, (struct punto){10, 4});
    printf("punto medio: (%d, %d)\n", m.x, m.y);

    char saludo[32];
    if (armar_saludo(saludo, sizeof saludo, "Ana")) {
        printf("%s\n", saludo);
    }

    const char *a = nombre_del_dia(1);
    const char *b = nombre_del_dia(2);      // pisa el resultado anterior
    printf("%s / %s\n", a, b);

    return 0;
}
