// Elimina claves de un árbol binario de búsqueda resolviendo los tres casos:
// hoja, un solo hijo y dos hijos (se copia el sucesor y se lo elimina).
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *izquierdo;
    struct Nodo *derecho;
} Nodo;

bool insertar(Nodo **raiz, int dato) {
    if (*raiz == NULL) {
        Nodo *nodo = malloc(sizeof *nodo);
        if (nodo == NULL) {
            return false;
        }
        *nodo = (Nodo){dato, NULL, NULL};
        *raiz = nodo;
        return true;
    }
    if (dato < (*raiz)->dato) {
        return insertar(&(*raiz)->izquierdo, dato);
    }
    if (dato > (*raiz)->dato) {
        return insertar(&(*raiz)->derecho, dato);
    }
    return true;
}

// El mínimo es el nodo más a la izquierda; el árbol no puede estar vacío.
int minimo(const Nodo *raiz) {
    while (raiz->izquierdo != NULL) {
        raiz = raiz->izquierdo;
    }
    return raiz->dato;
}

bool eliminar(Nodo **raiz, int dato) {
    Nodo *nodo = *raiz;
    if (nodo == NULL) {
        return false;
    }
    if (dato < nodo->dato) {
        return eliminar(&nodo->izquierdo, dato);
    }
    if (dato > nodo->dato) {
        return eliminar(&nodo->derecho, dato);
    }
    if (nodo->izquierdo == NULL || nodo->derecho == NULL) {
        *raiz = nodo->izquierdo != NULL ? nodo->izquierdo : nodo->derecho;
        free(nodo);
        return true;
    }
    nodo->dato = minimo(nodo->derecho);
    return eliminar(&nodo->derecho, nodo->dato);
}

void inorden(const Nodo *raiz) {
    if (raiz != NULL) {
        inorden(raiz->izquierdo);
        printf("%d ", raiz->dato);
        inorden(raiz->derecho);
    }
}

void destruir(Nodo *raiz) {
    if (raiz != NULL) {
        destruir(raiz->izquierdo);
        destruir(raiz->derecho);
        free(raiz);
    }
}

int main(void) {
    const int valores[] = {40, 20, 60, 10, 30, 50};
    const int bajas[] = {10, 60, 40, 99};  // hoja, un hijo, dos hijos, ausente
    Nodo *raiz = NULL;

    for (size_t i = 0; i < sizeof valores / sizeof valores[0]; i++) {
        if (!insertar(&raiz, valores[i])) {
            fprintf(stderr, "Sin memoria\n");
            destruir(raiz);
            return 1;
        }
    }
    inorden(raiz);
    printf("\n");

    for (size_t i = 0; i < sizeof bajas / sizeof bajas[0]; i++) {
        if (eliminar(&raiz, bajas[i])) {
            printf("Sin %d: ", bajas[i]);
            inorden(raiz);
            printf("\n");
        } else {
            printf("El %d no está\n", bajas[i]);
        }
    }

    destruir(raiz);
    return 0;
}
