// Usa los atributos estándar de C23 y unreachable() en un programa que asigna
// puntos por nivel: cada nivel suma además los puntos de los niveles menores.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

enum Turno { MANANA, TARDE, NOCHE };

[[noreturn]] static void abortar(const char *motivo) {
    fprintf(stderr, "Error fatal: %s\n", motivo);
    exit(EXIT_FAILURE);
}

// Ignorar el resultado genera una advertencia.
[[nodiscard]] static int puntos_por_nivel(int nivel) {
    int puntos = 0;
    switch (nivel) {
    case 3:
        puntos += 30;
        [[fallthrough]];  // la caída al caso siguiente es intencional
    case 2:
        puntos += 20;
        [[fallthrough]];
    case 1:
        puntos += 10;
        break;
    default:
        abortar("nivel fuera de rango");
    }
    return puntos;
}

// Precondición: turno es un valor de enum Turno.
static const char *nombre_turno(enum Turno turno) {
    switch (turno) {
    case MANANA:
        return "mañana";
    case TARDE:
        return "tarde";
    case NOCHE:
        return "noche";
    }
    unreachable();  // alcanzarlo sería comportamiento indefinido
}

int main(void) {
    [[maybe_unused]] int depuracion = 1;

    for (int nivel = 1; nivel <= 3; nivel++) {
        printf("Nivel %d: %d puntos\n", nivel, puntos_por_nivel(nivel));
    }
    printf("Turno: %s\n", nombre_turno(TARDE));
    return 0;
}
