// Indica si un puntaje aprueba y escribe bien el singular o el plural.
// Idea: el ternario elige el texto que recibe printf.
#include <stdio.h>

#define PUNTAJE_APROBACION 6
#define PUNTAJE_MAXIMO 10

int main(void) {
    int puntaje;

    printf("Puntaje (0 a %d): ", PUNTAJE_MAXIMO);
    if (scanf("%d", &puntaje) != 1 || puntaje < 0 || puntaje > PUNTAJE_MAXIMO) {
        printf("Entrada inválida\n");
        return 1;
    }

    printf("%d %s: %s\n", puntaje, puntaje == 1 ? "punto" : "puntos",
           puntaje >= PUNTAJE_APROBACION ? "aprobado" : "desaprobado");

    return 0;
}
