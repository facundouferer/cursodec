// Menú para cargar equipos y sus jugadores en un arreglo de structs con un arreglo adentro.
// nombre, ciudad, cantLibertadores
#include <stdio.h>

#define MAX_TEXTO 50
#define CANT_EQUIPOS 20
#define CANT_JUGADORES 30

struct Jugador {
    char nombre[MAX_TEXTO];
    int posicion;
    int estado; // 1: titular, 0: suplente
};

struct Equipo {
    char nombre[MAX_TEXTO];
    char ciudad[MAX_TEXTO];
    struct Jugador jugadores[CANT_JUGADORES];
    int cant_libertadores;
    int cant_jugadores;
};

bool leer_texto(char destino[]) {
    // 49 = MAX_TEXTO - 1
    return scanf(" %49[^\n]", destino) == 1;
}

// Devuelve -1 si la entrada no es un entero no negativo.
int leer_entero(void) {
    int valor = 0;
    if (scanf("%d", &valor) != 1 || valor < 0) {
        return -1;
    }
    return valor;
}

void listar_equipos(const struct Equipo equipos[], int cantidad) {
    printf("Listado de equipos:\n");
    for (int i = 0; i < cantidad; i++) {
        printf("ID %d - Equipo: %s\nCiudad: %s\nCantidad de Libertadores: %d\n", i,
               equipos[i].nombre, equipos[i].ciudad, equipos[i].cant_libertadores);
        printf("Jugadores:\n");
        for (int j = 0; j < equipos[i].cant_jugadores; j++) {
            printf("%d) %s (%s)\n", equipos[i].jugadores[j].posicion,
                   equipos[i].jugadores[j].nombre,
                   equipos[i].jugadores[j].estado == 1 ? "Titular" : "Suplente");
        }
    }
}

bool cargar_equipo(struct Equipo equipos[], int i) {
    printf("Equipo: ");
    if (!leer_texto(equipos[i].nombre)) {
        return false;
    }
    printf("Ingrese la ciudad del equipo: ");
    if (!leer_texto(equipos[i].ciudad)) {
        return false;
    }
    printf("Libertadores ganadas: ");
    equipos[i].cant_libertadores = leer_entero();
    equipos[i].cant_jugadores = 0;
    return equipos[i].cant_libertadores >= 0;
}

// Requiere que el equipo tenga lugar para un jugador más.
bool cargar_jugador(struct Equipo equipos[], int i) {
    int j = equipos[i].cant_jugadores;
    printf("Ingrese datos del jugador\nNombre: ");
    if (!leer_texto(equipos[i].jugadores[j].nombre)) {
        return false;
    }
    printf("Posición: ");
    equipos[i].jugadores[j].posicion = leer_entero();
    printf("Estado (1: titular, 0: suplente): ");
    equipos[i].jugadores[j].estado = leer_entero();
    if (equipos[i].jugadores[j].posicion < 0 || equipos[i].jugadores[j].estado < 0 ||
        equipos[i].jugadores[j].estado > 1) {
        return false;
    }
    equipos[i].cant_jugadores++;
    return true;
}

int main(void) {
    struct Equipo equipos[CANT_EQUIPOS] = {0};
    int equipos_cargados = 0;
    int opcion = 0;

    do {
        printf("\n=== MENÚ ===\n");
        printf("1. Cargar equipo\n");
        printf("2. Cargar jugador\n");
        printf("3. Listar equipos\n");
        printf("0. Salir\n");
        printf("Seleccione una opción: ");
        opcion = leer_entero();
        if (opcion < 0) {
            printf("Entrada inválida.\n");
            return 1;
        }

        switch (opcion) {
        case 0:
            printf("Saliendo...\n");
            break;
        case 1:
            if (equipos_cargados == CANT_EQUIPOS) {
                printf("No hay lugar para más equipos.\n");
            } else if (cargar_equipo(equipos, equipos_cargados)) {
                equipos_cargados++;
            } else {
                printf("Entrada inválida.\n");
                return 1;
            }
            break;
        case 2: {
            printf("Ingrese el ID del equipo al que desea agregar un jugador: ");
            int id = leer_entero();
            if (id < 0) {
                printf("Entrada inválida.\n");
                return 1;
            }
            if (id >= equipos_cargados) {
                printf("No existe un equipo con ese ID.\n");
            } else if (equipos[id].cant_jugadores == CANT_JUGADORES) {
                printf("El equipo está completo.\n");
            } else if (!cargar_jugador(equipos, id)) {
                printf("Entrada inválida.\n");
                return 1;
            }
            break;
        }
        case 3:
            listar_equipos(equipos, equipos_cargados);
            break;
        default:
            printf("Opción inválida, intente nuevamente.\n");
            break;
        }
    } while (opcion != 0);

    listar_equipos(equipos, equipos_cargados);
    return 0;
}
