// Catálogo de películas en una lista enlazada con menú: agregar, mostrar,
// eliminar, buscar y modificar por nombre.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { LARGO_NOMBRE = 100, LARGO_LINEA = 64 };
enum Opcion { SALIR, AGREGAR_INICIO, MOSTRAR, ELIMINAR, AGREGAR_FINAL, BUSCAR, MODIFICAR };

struct Pelicula {
    char nombre[LARGO_NOMBRE];
    int anio;
    struct Pelicula *siguiente;
};

void mostrarMenu(void);
bool insertarAlInicio(struct Pelicula **cabeza, const char *nombre, int anio);
bool insertarAlFinal(struct Pelicula **cabeza, const char *nombre, int anio);
void mostrarLista(const struct Pelicula *nodo);
void eliminarNodo(struct Pelicula **cabeza, const char *nombre);
struct Pelicula *buscarNodo(struct Pelicula *cabeza, const char *nombre);
void destruirLista(struct Pelicula **cabeza);
bool leerLinea(const char *mensaje, char *destino, size_t tamanio);
bool leerEntero(const char *mensaje, int *valor);

int main(void) {
    struct Pelicula *lista = NULL;
    int opcion = SALIR;

    do {
        mostrarMenu();
        if (!leerEntero("Seleccione una opción: ", &opcion)) {
            break;
        }

        char nombre[LARGO_NOMBRE];
        char nuevoNombre[LARGO_NOMBRE];
        int anio;
        bool sinMemoria = false;

        switch (opcion) {
            case AGREGAR_INICIO:
            case AGREGAR_FINAL:
                if (leerLinea("Ingrese el nombre de la película: ", nombre, sizeof nombre) &&
                    leerEntero("Ingrese el año de la película: ", &anio)) {
                    sinMemoria = opcion == AGREGAR_INICIO
                                     ? !insertarAlInicio(&lista, nombre, anio)
                                     : !insertarAlFinal(&lista, nombre, anio);
                }
                break;

            case MOSTRAR:
                printf("PELÍCULAS:\n");
                mostrarLista(lista);
                break;

            case ELIMINAR:
                if (leerLinea("Ingrese el nombre de la película a eliminar: ", nombre, sizeof nombre)) {
                    eliminarNodo(&lista, nombre);
                }
                break;

            case BUSCAR:
                if (leerLinea("Ingrese el nombre de la película a buscar: ", nombre, sizeof nombre)) {
                    const struct Pelicula *hallada = buscarNodo(lista, nombre);
                    if (hallada != NULL) {
                        printf("Película encontrada: %s (%d)\n", hallada->nombre, hallada->anio);
                    } else {
                        printf("Película no encontrada: %s\n", nombre);
                    }
                }
                break;

            case MODIFICAR:
                if (leerLinea("Ingrese el nombre de la película a modificar: ", nombre, sizeof nombre)) {
                    struct Pelicula *hallada = buscarNodo(lista, nombre);
                    if (hallada == NULL) {
                        printf("Película no encontrada: %s\n", nombre);
                    } else if (leerLinea("Ingrese el nuevo nombre de la película: ", nuevoNombre,
                                         sizeof nuevoNombre) &&
                               leerEntero("Ingrese el nuevo año de la película: ", &anio)) {
                        snprintf(hallada->nombre, sizeof hallada->nombre, "%s", nuevoNombre);
                        hallada->anio = anio;
                        printf("Película modificada: %s (%d)\n", hallada->nombre, hallada->anio);
                    }
                }
                break;

            case SALIR:
                printf("Saliendo...\n");
                break;

            default:
                printf("Opción no válida. Intente nuevamente.\n");
        }
        if (sinMemoria) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
    } while (opcion != SALIR);

    destruirLista(&lista);
    return 0;
}

static struct Pelicula *crearPelicula(const char *nombre, int anio) {
    struct Pelicula *nueva = malloc(sizeof *nueva);
    if (nueva == NULL) {
        return NULL;
    }
    snprintf(nueva->nombre, sizeof nueva->nombre, "%s", nombre);
    nueva->anio = anio;
    nueva->siguiente = NULL;
    return nueva;
}

bool insertarAlInicio(struct Pelicula **cabeza, const char *nombre, int anio) {
    struct Pelicula *nueva = crearPelicula(nombre, anio);
    if (nueva == NULL) {
        return false;
    }
    nueva->siguiente = *cabeza;
    *cabeza = nueva;
    return true;
}

bool insertarAlFinal(struct Pelicula **cabeza, const char *nombre, int anio) {
    struct Pelicula *nueva = crearPelicula(nombre, anio);
    if (nueva == NULL) {
        return false;
    }
    struct Pelicula **enlace = cabeza;
    while (*enlace != NULL) {
        enlace = &(*enlace)->siguiente;
    }
    *enlace = nueva;
    return true;
}

void mostrarLista(const struct Pelicula *nodo) {
    while (nodo != NULL) {
        printf("%s (%d)\n", nodo->nombre, nodo->anio);
        nodo = nodo->siguiente;
    }
    printf("\n");
}

struct Pelicula *buscarNodo(struct Pelicula *cabeza, const char *nombre) {
    while (cabeza != NULL && strcmp(cabeza->nombre, nombre) != 0) {
        cabeza = cabeza->siguiente;
    }
    return cabeza;
}

void eliminarNodo(struct Pelicula **cabeza, const char *nombre) {
    struct Pelicula **enlace = cabeza;
    while (*enlace != NULL && strcmp((*enlace)->nombre, nombre) != 0) {
        enlace = &(*enlace)->siguiente;
    }
    if (*enlace == NULL) {
        printf("Película no encontrada: %s\n", nombre);
        return;
    }
    struct Pelicula *victima = *enlace;
    *enlace = victima->siguiente;
    free(victima);
    printf("Película eliminada: %s\n", nombre);
}

void destruirLista(struct Pelicula **cabeza) {
    while (*cabeza != NULL) {
        struct Pelicula *siguiente = (*cabeza)->siguiente;
        free(*cabeza);
        *cabeza = siguiente;
    }
}

bool leerLinea(const char *mensaje, char *destino, size_t tamanio) {
    printf("%s", mensaje);
    if (fgets(destino, (int)tamanio, stdin) == NULL) {
        return false;
    }
    char *salto = strchr(destino, '\n');
    if (salto != NULL) {
        *salto = '\0';
    } else {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }
    }
    return true;
}

bool leerEntero(const char *mensaje, int *valor) {
    char linea[LARGO_LINEA];
    while (leerLinea(mensaje, linea, sizeof linea)) {
        char sobrante;
        if (sscanf(linea, "%d %c", valor, &sobrante) == 1) {
            return true;
        }
        printf("Entrada no válida: se espera un número entero.\n");
    }
    return false;
}

void mostrarMenu(void) {
    printf("\n");
    printf(" -------------- MENÚ -------------\n");
    printf("| 1. Agregar película al inicio   |\n");
    printf("| 2. Mostrar películas            |\n");
    printf("| 3. Eliminar película            |\n");
    printf("| 4. Agregar película al final    |\n");
    printf("| 5. Buscar película              |\n");
    printf("| 6. Modificar película           |\n");
    printf("| 0. Salir                        |\n");
    printf(" ---------------------------------\n");
}
