// Árbol genealógico: un árbol binario (no de búsqueda) donde cada persona tiene hasta dos hijos.
// Se muestra en preorden, con sangría según el nivel, y se libera en postorden.
#include <stdio.h>
#include <stdlib.h>

enum { LARGO_NOMBRE = 50, FAMILIA = 7 };

struct Persona {
    char nombre[LARGO_NOMBRE];
    struct Persona *hijoIzquierdo;
    struct Persona *hijoDerecho;
};

struct Persona *crearPersona(const char *nombre) {
    struct Persona *nueva = malloc(sizeof *nueva);
    if (nueva == NULL) {
        return NULL;
    }
    snprintf(nueva->nombre, sizeof nueva->nombre, "%s", nombre);
    nueva->hijoIzquierdo = NULL;
    nueva->hijoDerecho = NULL;
    return nueva;
}

void agregarHijos(struct Persona *padre, struct Persona *hijo1, struct Persona *hijo2) {
    padre->hijoIzquierdo = hijo1;
    padre->hijoDerecho = hijo2;
}

void imprimirArbol(const struct Persona *raiz, int nivel) {
    if (raiz == NULL) {
        return;
    }
    for (int i = 0; i < nivel; i++) {
        printf("    ");
    }
    printf("└─ %s\n", raiz->nombre);
    imprimirArbol(raiz->hijoIzquierdo, nivel + 1);
    imprimirArbol(raiz->hijoDerecho, nivel + 1);
}

void destruirArbol(struct Persona *raiz) {
    if (raiz != NULL) {
        destruirArbol(raiz->hijoIzquierdo);
        destruirArbol(raiz->hijoDerecho);
        free(raiz);
    }
}

int main(void) {
    const char *nombres[FAMILIA] = {"Juan", "Carlos", "Ana", "Lautaro", "Micaela", "Pedro", "Sofía"};
    struct Persona *familia[FAMILIA];

    for (size_t i = 0; i < FAMILIA; i++) {
        familia[i] = crearPersona(nombres[i]);
        if (familia[i] == NULL) {
            fprintf(stderr, "Sin memoria\n");
            for (size_t j = 0; j < i; j++) {
                free(familia[j]);
            }
            return 1;
        }
    }

    // Abuelo, sus dos hijos y los cuatro nietos.
    agregarHijos(familia[0], familia[1], familia[2]);
    agregarHijos(familia[1], familia[3], familia[4]);
    agregarHijos(familia[2], familia[5], familia[6]);

    printf("Árbol de descendencia:\n");
    imprimirArbol(familia[0], 0);

    destruirArbol(familia[0]);
    return 0;
}
