// Compara con claves ordenadas y elimina en un AVL: la eliminación es la de un árbol
// de búsqueda y rebalancea cada nivel al volver, así la altura sigue siendo O(log n).
#include <stdio.h>
#include <stdlib.h>

enum { CLAVES = 1000, MOSTRAR_CADA = 250 };

typedef struct Nodo {
    int dato;
    int altura;
    struct Nodo *izquierdo;
    struct Nodo *derecho;
} Nodo;

int altura(const Nodo *nodo) {
    return nodo == NULL ? 0 : nodo->altura;
}

// Factor de balance: altura izquierda menos altura derecha.
int factor(const Nodo *nodo) {
    return altura(nodo->izquierdo) - altura(nodo->derecho);
}

void actualizar_altura(Nodo *nodo) {
    int izquierda = altura(nodo->izquierdo);
    int derecha = altura(nodo->derecho);
    nodo->altura = 1 + (izquierda > derecha ? izquierda : derecha);
}

Nodo *rotar_derecha(Nodo *y) {
    Nodo *x = y->izquierdo;
    y->izquierdo = x->derecho;  // el subárbol del medio cambia de padre
    x->derecho = y;
    actualizar_altura(y);  // primero el que quedó abajo
    actualizar_altura(x);
    return x;
}

Nodo *rotar_izquierda(Nodo *x) {
    Nodo *y = x->derecho;
    x->derecho = y->izquierdo;
    y->izquierdo = x;
    actualizar_altura(x);
    actualizar_altura(y);
    return y;
}

Nodo *balancear(Nodo *nodo) {
    actualizar_altura(nodo);
    if (factor(nodo) > 1) {
        if (factor(nodo->izquierdo) < 0) {
            nodo->izquierdo = rotar_izquierda(nodo->izquierdo);
        }
        return rotar_derecha(nodo);
    }
    if (factor(nodo) < -1) {
        if (factor(nodo->derecho) > 0) {
            nodo->derecho = rotar_derecha(nodo->derecho);
        }
        return rotar_izquierda(nodo);
    }
    return nodo;
}

bool insertar(Nodo **raiz, int dato) {
    if (*raiz == NULL) {
        *raiz = malloc(sizeof **raiz);
        if (*raiz == NULL) {
            return false;
        }
        **raiz = (Nodo){dato, 1, NULL, NULL};
        return true;
    }
    bool ok = true;
    if (dato < (*raiz)->dato) {
        ok = insertar(&(*raiz)->izquierdo, dato);
    } else if (dato > (*raiz)->dato) {
        ok = insertar(&(*raiz)->derecho, dato);
    }
    *raiz = balancear(*raiz);
    return ok;
}

bool eliminar(Nodo **raiz, int dato) {
    Nodo *nodo = *raiz;
    if (nodo == NULL) {
        return false;
    }
    bool estaba = true;
    if (dato < nodo->dato) {
        estaba = eliminar(&nodo->izquierdo, dato);
    } else if (dato > nodo->dato) {
        estaba = eliminar(&nodo->derecho, dato);
    } else if (nodo->izquierdo == NULL || nodo->derecho == NULL) {
        *raiz = nodo->izquierdo != NULL ? nodo->izquierdo : nodo->derecho;
        free(nodo);
        return true;
    } else {
        const Nodo *sucesor = nodo->derecho;
        while (sucesor->izquierdo != NULL) {
            sucesor = sucesor->izquierdo;
        }
        nodo->dato = sucesor->dato;
        eliminar(&nodo->derecho, nodo->dato);
    }
    *raiz = balancear(*raiz);
    return estaba;
}

void destruir(Nodo *nodo) {
    if (nodo != NULL) {
        destruir(nodo->izquierdo);
        destruir(nodo->derecho);
        free(nodo);
    }
}

int main(void) {
    Nodo *raiz = NULL;

    // Claves ya ordenadas: un árbol común llegaría a altura igual a la cantidad.
    for (int i = 1; i <= CLAVES; i++) {
        if (!insertar(&raiz, i)) {
            fprintf(stderr, "Sin memoria\n");
            destruir(raiz);
            return 1;
        }
        if (i % MOSTRAR_CADA == 0) {
            printf("%4d claves: altura %d\n", i, altura(raiz));
        }
    }

    for (int i = 1; i <= CLAVES / 2; i++) {
        eliminar(&raiz, i);
    }
    printf("Tras eliminar %d claves: altura %d, raíz %d\n", CLAVES / 2, altura(raiz), raiz->dato);

    destruir(raiz);
    return 0;
}
