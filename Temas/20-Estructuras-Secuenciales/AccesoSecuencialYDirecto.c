// Busca el término de la posición k en la secuencia 100, 107, 114, ...
// Acceso secuencial: avanzar de a uno (k pasos). Acceso directo: calcularlo en un paso.
#include <stdio.h>

#define PRIMERO 100
#define SALTO 7
#define POSICION_MAXIMA 1000

int main(void) {
    int k = 0;

    printf("Posición (0 a %d): ", POSICION_MAXIMA);
    if (scanf("%d", &k) != 1 || k < 0 || k > POSICION_MAXIMA) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int termino = PRIMERO;
    int pasos = 0;
    for (int i = 0; i < k; i++) {
        termino += SALTO;
        pasos++;
    }
    printf("Secuencial: %d (%d pasos)\n", termino, pasos);
    printf("Directo:    %d (1 paso)\n", PRIMERO + k * SALTO);
    return 0;
}
