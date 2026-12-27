// Editor: líneas en una lista doble con centinela y borrado reversible con una pila.
#include <stdio.h>
#include <stdlib.h>

#define MAX_DESHACER 8

typedef struct Nodo {
    const char *texto;
    struct Nodo *anterior;
    struct Nodo *siguiente;
} Nodo;

typedef struct {
    Nodo *nodos[MAX_DESHACER];
    size_t tope;
} Pila;

static bool insertar_antes(Nodo *ref, const char *texto);
static bool borrar(Nodo *nodo, Pila *pila);
static bool deshacer(Pila *pila);
static size_t contar_palabras(const char *s);

static bool insertar_antes(Nodo *ref, const char *texto) {
    Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    *nuevo = (Nodo){texto, ref->anterior, ref};
    ref->anterior->siguiente = nuevo;
    ref->anterior = nuevo;
    return true;
}

static bool borrar(Nodo *nodo, Pila *pila) {
    if (pila->tope == MAX_DESHACER) {
        return false;
    }
    nodo->anterior->siguiente = nodo->siguiente;
    nodo->siguiente->anterior = nodo->anterior;
    pila->nodos[pila->tope++] = nodo;
    return true;
}

static bool deshacer(Pila *pila) {
    if (pila->tope == 0) {
        return false;
    }
    Nodo *nodo = pila->nodos[--pila->tope];
    nodo->anterior->siguiente = nodo;
    nodo->siguiente->anterior = nodo;
    return true;
}

static size_t contar_palabras(const char *s) {
    size_t palabras = 0;
    bool dentro = false;
    for (; *s != '\0'; s++) {
        if (*s == ' ') {
            dentro = false;
        } else if (!dentro) {
            dentro = true;
            palabras++;
        }
    }
    return palabras;
}

static void mostrar(const char *titulo, const Nodo *centinela) {
    size_t palabras = 0;
    printf("%s\n", titulo);
    for (const Nodo *p = centinela->siguiente; p != centinela; p = p->siguiente) {
        printf("  %s\n", p->texto);
        palabras += contar_palabras(p->texto);
    }
    printf("Palabras: %zu\n", palabras);
}

int main(void) {
    Nodo centinela = {"", &centinela, &centinela};
    Pila pila = {.tope = 0};
    const char *lineas[] = {"ordenar primero", "  buscar   después  ", "mostrar el resultado", "fin"};

    for (size_t i = 0; i < sizeof lineas / sizeof lineas[0]; i++) {
        if (!insertar_antes(&centinela, lineas[i])) {
            return EXIT_FAILURE;
        }
    }
    mostrar("Original:", &centinela);

    // Borra las dos primeras líneas; con la lista vacía no hay nada que borrar.
    for (int i = 0; i < 2 && centinela.siguiente != &centinela; i++) {
        if (!borrar(centinela.siguiente, &pila)) {
            puts("No se pudo borrar");
        }
    }
    mostrar("Tras borrar dos:", &centinela);
    while (deshacer(&pila)) {
    }
    mostrar("Tras deshacer:", &centinela);

    for (Nodo *p = centinela.siguiente; p != &centinela;) {
        Nodo *siguiente = p->siguiente;
        free(p);
        p = siguiente;
    }
    return EXIT_SUCCESS;
}
