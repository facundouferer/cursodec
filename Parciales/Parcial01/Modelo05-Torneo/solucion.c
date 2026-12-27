// Torneo: tabla de posiciones a partir de una matriz de goles.
#include <stdio.h>
#include <string.h>

#define EQUIPOS 4
#define LARGO 12

typedef struct {
    char nombre[LARGO];
    int puntos;
    int diferencia;
} Equipo;

void calcular_tabla(const int goles[][EQUIPOS], Equipo tabla[]);
void ordenar_tabla(Equipo tabla[], size_t n);
int buscar_equipo(const Equipo tabla[], size_t n, const char nombre[]);

// goles[i][j]: goles de i contra j en su único partido.
// Victoria 3 puntos, empate 1. La diferencia es goles a favor menos en contra.
void calcular_tabla(const int goles[][EQUIPOS], Equipo tabla[]) {
    for (size_t i = 0; i < EQUIPOS; i++) {
        for (size_t j = 0; j < EQUIPOS; j++) {
            if (i != j) {
                tabla[i].diferencia += goles[i][j] - goles[j][i];
                if (goles[i][j] > goles[j][i]) {
                    tabla[i].puntos += 3;
                } else if (goles[i][j] == goles[j][i]) {
                    tabla[i].puntos += 1;
                }
            }
        }
    }
}

// Burbuja: más puntos primero; a igual puntaje, mayor diferencia.
void ordenar_tabla(Equipo tabla[], size_t n) {
    bool hubo_intercambio = true;
    for (size_t pasada = 0; hubo_intercambio && pasada + 1 < n; pasada++) {
        hubo_intercambio = false;
        for (size_t i = 0; i + 1 < n - pasada; i++) {
            if (tabla[i].puntos < tabla[i + 1].puntos ||
                (tabla[i].puntos == tabla[i + 1].puntos &&
                 tabla[i].diferencia < tabla[i + 1].diferencia)) {
                Equipo auxiliar = tabla[i];
                tabla[i] = tabla[i + 1];
                tabla[i + 1] = auxiliar;
                hubo_intercambio = true;
            }
        }
    }
}

// Puesto (desde 1) del equipo con ese nombre, o -1 si no participa.
int buscar_equipo(const Equipo tabla[], size_t n, const char nombre[]) {
    for (size_t i = 0; i < n; i++) {
        if (strcmp(tabla[i].nombre, nombre) == 0) {
            return (int)i + 1;
        }
    }
    return -1;
}

int main(void) {
    const int goles[EQUIPOS][EQUIPOS] = {
        {0, 1, 0, 2},
        {1, 0, 3, 1},
        {2, 0, 0, 1},
        {0, 1, 4, 0},
    };
    Equipo tabla[EQUIPOS] = {
        {.nombre = "Pumas"},
        {.nombre = "Teros"},
        {.nombre = "Zorros"},
        {.nombre = "Carpinchos"},
    };
    const char consultas[][LARGO] = {"Zorros", "Pumas", "Loros"};

    calcular_tabla(goles, tabla);
    ordenar_tabla(tabla, EQUIPOS);
    for (size_t i = 0; i < EQUIPOS; i++) {
        printf("%zu. %-10s %2d pts  dif %+d\n", i + 1, tabla[i].nombre,
               tabla[i].puntos, tabla[i].diferencia);
    }
    for (size_t i = 0; i < sizeof consultas / sizeof consultas[0]; i++) {
        int puesto = buscar_equipo(tabla, EQUIPOS, consultas[i]);
        if (puesto > 0) {
            printf("%s: puesto %d\n", consultas[i], puesto);
        } else {
            printf("%s: no participa\n", consultas[i]);
        }
    }
    return 0;
}
