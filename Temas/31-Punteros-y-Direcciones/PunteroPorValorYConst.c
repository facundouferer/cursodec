// Muestra que el puntero también se pasa por valor y qué protege cada const.
// Idea: cambiar el parámetro no afecta a quien llama; escribir en *p sí.
#include <stdio.h>

void redirigir(int *p) {
    static int otro = 99;   // static: sigue existiendo al volver
    p = &otro;              // cambia solo la copia local del puntero
    *p = 100;               // escribe en otro, no en la variable original
}

void mostrar(const int *valor) {
    printf("valor = %d\n", *valor);     // leer está permitido; escribir, no
}

int main(void) {
    int x = 5;
    int y = 7;
    int *px = &x;

    redirigir(px);
    printf("x = %d, px apunta a x: %s\n", x, px == &x ? "si" : "no");

    const int *p = &x;      // protege el objeto: no se puede hacer *p = 1
    p = &y;                 // el puntero sí puede cambiar
    mostrar(p);

    int *const q = &x;      // protege el puntero: no se puede hacer q = &y
    *q = 10;                // el objeto sí puede cambiar
    mostrar(q);

    return 0;
}
