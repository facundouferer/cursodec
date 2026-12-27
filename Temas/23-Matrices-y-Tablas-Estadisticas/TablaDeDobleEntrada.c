// Convierte una lista de inscripciones (carrera, turno) en una tabla de conteos:
// cada dato validado es el índice de su casilla. Después calcula porcentajes.
#include <stdio.h>

#define CARRERAS 3
#define TURNOS 3
#define NOCHE 2

int main(void) {
    int tabla[CARRERAS][TURNOS] = {0};
    int invalidas = 0;
    int carrera = 0;
    int turno = 0;

    printf("Ingrese carrera (0 a %d) y turno (0 a %d); -1 -1 para terminar:\n",
           CARRERAS - 1, TURNOS - 1);
    while (true) {
        if (scanf("%d %d", &carrera, &turno) != 2) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (carrera == -1 && turno == -1) {
            break;
        }
        if (carrera >= 0 && carrera < CARRERAS && turno >= 0 && turno < TURNOS) {
            tabla[carrera][turno]++;
        } else {
            invalidas++;
        }
    }

    printf("Carrera  Mañana  Tarde  Noche  Total  %% noche\n");
    for (size_t f = 0; f < CARRERAS; f++) {
        int total = 0;
        printf("%7zu", f);
        for (size_t c = 0; c < TURNOS; c++) {
            printf("%7d", tabla[f][c]);
            total += tabla[f][c];
        }
        double porcentaje = total > 0 ? 100.0 * tabla[f][NOCHE] / total : 0.0;
        printf("%7d%9.1f\n", total, porcentaje);
    }
    printf("Inválidas: %d\n", invalidas);
    return 0;
}
