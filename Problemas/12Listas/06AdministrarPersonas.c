// Menú para administrar una lista enlazada de personas identificadas por DNI:
// insertar al inicio o al final, eliminar, mostrar, buscar y modificar.
#include <stdio.h>
#include <stdlib.h>

#define MAX_TEXTO 50

typedef struct Persona {
    int dni;
    char nombre[MAX_TEXTO];
    char apellido[MAX_TEXTO];
    struct Persona *siguiente;
} Persona;

void mostrar_menu(void) {
    printf("\nMenú de opciones:\n");
    printf(" 'i' - Insertar una persona\n");
    printf(" 'f' - Insertar al final\n");
    printf(" 'e' - Eliminar persona\n");
    printf(" 'm' - Mostrar listado\n");
    printf(" 'b' - Buscar persona\n");
    printf(" 'u' - Modificar listado\n");
    printf(" 's' - Salir\n");
    printf("Seleccione una opción: ");
}

bool leer_texto(const char mensaje[], char destino[]) {
    printf("%s", mensaje);
    // 49 = MAX_TEXTO - 1
    return scanf(" %49[^\n]", destino) == 1;
}

bool leer_dni(int *dni) {
    printf("Ingrese DNI: ");
    return scanf("%d", dni) == 1 && *dni > 0;
}

// Devuelve una persona nueva (del llamador) o NULL si la entrada falla o no hay memoria.
Persona *pedir_persona(void) {
    Persona *nueva = malloc(sizeof *nueva);
    if (nueva == NULL) {
        return NULL;
    }
    printf("\nINGRESAR DATOS DE LA PERSONA\n");
    if (!leer_dni(&nueva->dni) || !leer_texto("Ingrese nombre: ", nueva->nombre) ||
        !leer_texto("Ingrese apellido: ", nueva->apellido)) {
        free(nueva);
        return NULL;
    }
    nueva->siguiente = NULL;
    return nueva;
}

void insertar_al_inicio(Persona **cabeza, Persona *nueva) {
    nueva->siguiente = *cabeza;
    *cabeza = nueva;
}

void insertar_al_final(Persona **cabeza, Persona *nueva) {
    if (*cabeza == NULL) {
        *cabeza = nueva;
        return;
    }
    Persona *ultimo = *cabeza;
    while (ultimo->siguiente != NULL) {
        ultimo = ultimo->siguiente;
    }
    ultimo->siguiente = nueva;
}

void mostrar_persona(const Persona *persona) {
    printf("%d - %s %s\n", persona->dni, persona->nombre, persona->apellido);
}

void mostrar_lista(const Persona *cabeza) {
    printf("MOSTRAR LISTADO\n");
    for (const Persona *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        mostrar_persona(actual);
    }
}

// El nodo devuelto sigue siendo de la lista.
Persona *buscar(Persona *cabeza, int dni) {
    for (Persona *actual = cabeza; actual != NULL; actual = actual->siguiente) {
        if (actual->dni == dni) {
            return actual;
        }
    }
    return NULL;
}

bool eliminar(Persona **cabeza, int dni) {
    Persona *actual = *cabeza;
    Persona *anterior = NULL;
    while (actual != NULL && actual->dni != dni) {
        anterior = actual;
        actual = actual->siguiente;
    }
    if (actual == NULL) {
        return false;
    }
    if (anterior == NULL) {
        *cabeza = actual->siguiente;
    } else {
        anterior->siguiente = actual->siguiente;
    }
    free(actual);
    return true;
}

void destruir_lista(Persona **cabeza) {
    Persona *actual = *cabeza;
    while (actual != NULL) {
        Persona *siguiente = actual->siguiente;
        free(actual);
        actual = siguiente;
    }
    *cabeza = NULL;
}

int main(void) {
    Persona *lista = NULL;
    char opcion = ' ';
    int estado = 0;

    while (opcion != 's' && estado == 0) {
        mostrar_menu();
        if (scanf(" %c", &opcion) != 1) {
            break;
        }

        if (opcion == 'i' || opcion == 'f') {
            Persona *nueva = pedir_persona();
            if (nueva == NULL) {
                printf("No se pudo crear la persona.\n");
                estado = 1;
            } else if (opcion == 'i') {
                insertar_al_inicio(&lista, nueva);
            } else {
                insertar_al_final(&lista, nueva);
            }
        } else if (opcion == 'e' || opcion == 'b' || opcion == 'u') {
            int dni = 0;
            if (!leer_dni(&dni)) {
                printf("Entrada inválida.\n");
                estado = 1;
                continue;
            }
            Persona *persona = buscar(lista, dni);
            if (persona == NULL) {
                printf("El DNI %d no fue encontrado en la lista.\n", dni);
            } else if (opcion == 'e') {
                eliminar(&lista, dni);
                printf("El DNI %d fue eliminado de la lista.\n", dni);
            } else if (opcion == 'b') {
                mostrar_persona(persona);
            } else if (leer_texto("Ingrese el nuevo nombre: ", persona->nombre) &&
                       leer_texto("Ingrese el nuevo apellido: ", persona->apellido)) {
                printf("Datos actualizados: ");
                mostrar_persona(persona);
            } else {
                printf("Entrada inválida.\n");
                estado = 1;
            }
        } else if (opcion == 'm') {
            mostrar_lista(lista);
        } else if (opcion == 's') {
            printf("SALIENDO DEL PROGRAMA\n");
        } else {
            printf("OPCIÓN NO VÁLIDA, INTENTE NUEVAMENTE\n");
        }
    }

    destruir_lista(&lista);
    return estado;
}
