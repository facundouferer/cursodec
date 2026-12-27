// Lista enlazada de personas: insertar al inicio y al final, eliminar y buscar por DNI.
// Cada nodo guarda un registro completo y la dirección del siguiente.
#include <stdio.h>
#include <stdlib.h>

enum { LARGO_TEXTO = 50 };

struct Persona {
    char nombre[LARGO_TEXTO];
    char apellido[LARGO_TEXTO];
    int dni;
    struct Persona *siguiente;
};

struct Persona *crearPersona(const char *nombre, const char *apellido, int dni) {
    struct Persona *nueva = malloc(sizeof *nueva);
    if (nueva == NULL) {
        return NULL;
    }
    snprintf(nueva->nombre, sizeof nueva->nombre, "%s", nombre);
    snprintf(nueva->apellido, sizeof nueva->apellido, "%s", apellido);
    nueva->dni = dni;
    nueva->siguiente = NULL;
    return nueva;
}

bool insertarAlInicio(struct Persona **cabeza, const char *nombre, const char *apellido, int dni) {
    struct Persona *nueva = crearPersona(nombre, apellido, dni);
    if (nueva == NULL) {
        return false;
    }
    nueva->siguiente = *cabeza;
    *cabeza = nueva;
    return true;
}

bool insertarAlFinal(struct Persona **cabeza, const char *nombre, const char *apellido, int dni) {
    struct Persona *nueva = crearPersona(nombre, apellido, dni);
    if (nueva == NULL) {
        return false;
    }
    struct Persona **enlace = cabeza;
    while (*enlace != NULL) {
        enlace = &(*enlace)->siguiente;
    }
    *enlace = nueva;
    return true;
}

void eliminarPersona(struct Persona **cabeza, int dni) {
    struct Persona *temp = *cabeza;
    struct Persona *anterior = NULL;
    while (temp != NULL && temp->dni != dni) {
        anterior = temp;
        temp = temp->siguiente;
    }
    if (temp == NULL) {
        return;
    }
    if (anterior == NULL) {
        *cabeza = temp->siguiente;
    } else {
        anterior->siguiente = temp->siguiente;
    }
    free(temp);
}

bool buscar(const struct Persona *cabeza, int dni) {
    for (const struct Persona *temp = cabeza; temp != NULL; temp = temp->siguiente) {
        if (temp->dni == dni) {
            return true;
        }
    }
    return false;
}

void mostrarLista(const struct Persona *nodo) {
    while (nodo != NULL) {
        printf("%s %s (DNI: %d) -> ", nodo->nombre, nodo->apellido, nodo->dni);
        nodo = nodo->siguiente;
    }
    printf("NULL\n");
}

void destruirLista(struct Persona **cabeza) {
    while (*cabeza != NULL) {
        struct Persona *siguiente = (*cabeza)->siguiente;
        free(*cabeza);
        *cabeza = siguiente;
    }
}

int main(void) {
    struct Persona *lista = NULL;

    if (!insertarAlInicio(&lista, "Juan", "Pérez", 12345678) ||
        !insertarAlInicio(&lista, "María", "Gómez", 87654321) ||
        !insertarAlFinal(&lista, "Carlos", "López", 11223344) ||
        !insertarAlFinal(&lista, "Ana", "Martínez", 55667788)) {
        fprintf(stderr, "Sin memoria\n");
        destruirLista(&lista);
        return 1;
    }

    printf("Lista actual:\n");
    mostrarLista(lista);

    eliminarPersona(&lista, 87654321);
    printf("Luego de eliminar DNI 87654321:\n");
    mostrarLista(lista);

    if (buscar(lista, 11223344)) {
        printf("La persona con DNI 11223344 está en la lista.\n");
    } else {
        printf("La persona con DNI 11223344 no está en la lista.\n");
    }

    destruirLista(&lista);
    return 0;
}
