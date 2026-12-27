// Menú para administrar una lista enlazada de personas identificadas por DNI:
// insertar al inicio o al final, eliminar, mostrar y buscar.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { LARGO_TEXTO = 50, LARGO_LINEA = 64 };

struct Datos {
    int dni;
    char nombre[LARGO_TEXTO];
    char apellido[LARGO_TEXTO];
};

struct Nodo {
    struct Datos datos;
    struct Nodo *siguiente;
};

bool insertarAlInicio(struct Nodo **cabeza, struct Datos datos) {
    struct Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->datos = datos;
    nuevo->siguiente = *cabeza;
    *cabeza = nuevo;
    return true;
}

bool insertarAlFinal(struct Nodo **cabeza, struct Datos datos) {
    struct Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->datos = datos;
    nuevo->siguiente = NULL;
    struct Nodo **enlace = cabeza;
    while (*enlace != NULL) {
        enlace = &(*enlace)->siguiente;
    }
    *enlace = nuevo;
    return true;
}

void eliminarPersona(struct Nodo **cabeza, int dni) {
    struct Nodo *actual = *cabeza;
    struct Nodo *anterior = NULL;
    while (actual != NULL) {
        if (actual->datos.dni == dni) {
            if (anterior == NULL) {
                *cabeza = actual->siguiente;
            } else {
                anterior->siguiente = actual->siguiente;
            }
            free(actual);
            printf("El DNI %d fue eliminado de la lista.\n", dni);
            return;
        }
        anterior = actual;
        actual = actual->siguiente;
    }
    printf("El DNI %d no se encontró en la lista.\n", dni);
}

void mostrarLista(const struct Nodo *cabeza) {
    printf("Elementos de la lista:\n");
    for (; cabeza != NULL; cabeza = cabeza->siguiente) {
        printf("%d %s %s\n", cabeza->datos.dni, cabeza->datos.nombre, cabeza->datos.apellido);
    }
}

void buscar(const struct Nodo *cabeza, int dniBuscado) {
    for (const struct Nodo *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        if (actual->datos.dni == dniBuscado) {
            printf("DNI encontrado: %s %s.\n", actual->datos.nombre, actual->datos.apellido);
            return;
        }
    }
    printf("No encontrado.\n");
}

void destruirLista(struct Nodo **cabeza) {
    while (*cabeza != NULL) {
        struct Nodo *siguiente = (*cabeza)->siguiente;
        free(*cabeza);
        *cabeza = siguiente;
    }
}

void mostrarMenu(void) {
    printf("\nMENÚ DE OPCIONES:\n");
    printf("  'i' - Insertar al inicio\n");
    printf("  'f' - Insertar al final\n");
    printf("  'e' - Eliminar un DNI\n");
    printf("  'm' - Mostrar la lista\n");
    printf("  'b' - Buscar un DNI\n");
    printf("  'n' - Salir\n");
}

// Lee una línea sin el salto final; false si se termina la entrada.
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

bool pedirDatos(struct Datos *datos) {
    return leerEntero("Ingrese el DNI: ", &datos->dni) &&
           leerLinea("Ingrese el nombre: ", datos->nombre, sizeof datos->nombre) &&
           leerLinea("Ingrese el apellido: ", datos->apellido, sizeof datos->apellido);
}

int main(void) {
    struct Nodo *lista = NULL;
    char linea[LARGO_LINEA];
    char seguir = 's';

    while (seguir == 's' || seguir == 'S') {
        mostrarMenu();
        if (!leerLinea("Seleccione una opción: ", linea, sizeof linea)) {
            break;
        }
        char opcion = ' ';
        if (sscanf(linea, " %c", &opcion) != 1) {
            opcion = ' ';
        }

        struct Datos datos;
        int dni;
        bool sinMemoria = false;
        if (opcion == 'n') {
            break;
        } else if (opcion == 'i') {
            if (pedirDatos(&datos)) {
                sinMemoria = !insertarAlInicio(&lista, datos);
            }
        } else if (opcion == 'f') {
            if (pedirDatos(&datos)) {
                sinMemoria = !insertarAlFinal(&lista, datos);
            }
        } else if (opcion == 'e') {
            if (leerEntero("Ingrese el DNI a eliminar: ", &dni)) {
                eliminarPersona(&lista, dni);
            }
        } else if (opcion == 'm') {
            mostrarLista(lista);
        } else if (opcion == 'b') {
            if (leerEntero("Ingrese el DNI a buscar: ", &dni)) {
                buscar(lista, dni);
            }
        } else {
            printf("Opción no válida. Por favor, intente de nuevo.\n");
            continue;
        }
        if (sinMemoria) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
        if (!leerLinea("¿Desea hacer otra operación? (s/n): ", linea, sizeof linea) ||
            sscanf(linea, " %c", &seguir) != 1) {
            break;
        }
    }

    mostrarLista(lista);
    destruirLista(&lista);
    return 0;
}
