// Árbol binario de búsqueda: los menores van a la izquierda y los mayores a la derecha.
// Inserción y búsqueda recursivas, los tres recorridos, altura y liberación en postorden.
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *izquierdo;
    struct Nodo *derecho;
};

struct Nodo *nuevoNodo(int valor) {
    struct Nodo *nodo = malloc(sizeof *nodo);
    if (nodo == NULL) {
        return NULL;
    }
    nodo->dato = valor;
    nodo->izquierdo = NULL;
    nodo->derecho = NULL;
    return nodo;
}

// Devuelve false solo si no hay memoria. Los valores repetidos no se guardan.
bool insertar(struct Nodo **raiz, int valor) {
    if (*raiz == NULL) {
        *raiz = nuevoNodo(valor);
        return *raiz != NULL;
    }
    if (valor < (*raiz)->dato) {
        return insertar(&(*raiz)->izquierdo, valor);
    }
    if (valor > (*raiz)->dato) {
        return insertar(&(*raiz)->derecho, valor);
    }
    return true;
}

bool buscar(const struct Nodo *raiz, int valor) {
    if (raiz == NULL) {
        return false;
    }
    if (valor == raiz->dato) {
        return true;
    }
    return buscar(valor < raiz->dato ? raiz->izquierdo : raiz->derecho, valor);
}

void inorden(const struct Nodo *raiz) {
    if (raiz != NULL) {
        inorden(raiz->izquierdo);
        printf("%d ", raiz->dato);
        inorden(raiz->derecho);
    }
}

void preorden(const struct Nodo *raiz) {
    if (raiz != NULL) {
        printf("%d ", raiz->dato);
        preorden(raiz->izquierdo);
        preorden(raiz->derecho);
    }
}

void postorden(const struct Nodo *raiz) {
    if (raiz != NULL) {
        postorden(raiz->izquierdo);
        postorden(raiz->derecho);
        printf("%d ", raiz->dato);
    }
}

size_t altura(const struct Nodo *raiz) {
    if (raiz == NULL) {
        return 0;
    }
    size_t izquierda = altura(raiz->izquierdo);
    size_t derecha = altura(raiz->derecho);
    return 1 + (izquierda > derecha ? izquierda : derecha);
}

void destruir(struct Nodo *raiz) {
    if (raiz != NULL) {
        destruir(raiz->izquierdo);
        destruir(raiz->derecho);
        free(raiz);
    }
}

int main(void) {
    const int valores[] = {10, 5, 15, 3, 7};
    const size_t cantidad = sizeof valores / sizeof valores[0];
    struct Nodo *raiz = NULL;

    for (size_t i = 0; i < cantidad; i++) {
        if (!insertar(&raiz, valores[i])) {
            fprintf(stderr, "Sin memoria\n");
            destruir(raiz);
            return 1;
        }
    }

    printf("Recorrido inorden del árbol: ");
    inorden(raiz);  // 3 5 7 10 15
    printf("\nRecorrido preorden: ");
    preorden(raiz);
    printf("\nRecorrido postorden: ");
    postorden(raiz);
    printf("\n¿Está el 7? %s\n", buscar(raiz, 7) ? "sí" : "no");
    printf("¿Está el 8? %s\n", buscar(raiz, 8) ? "sí" : "no");
    printf("Altura: %zu\n", altura(raiz));

    destruir(raiz);
    return 0;
}
