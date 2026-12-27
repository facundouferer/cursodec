// Inserción en un árbol AVL: al volver de la recursión se actualizan las alturas
// y se corrige el desbalance con una o dos rotaciones. Muestra los cuatro casos.
#include <stdio.h>
#include <stdlib.h>

enum { CLAVES = 3 };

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

// Corrige el nodo si hace falta y devuelve la nueva raíz del subárbol.
Nodo *balancear(Nodo *nodo) {
    if (factor(nodo) > 1) {
        if (factor(nodo->izquierdo) < 0) {
            printf("  izquierda-derecha en %d\n", nodo->dato);
            nodo->izquierdo = rotar_izquierda(nodo->izquierdo);
        } else {
            printf("  izquierda-izquierda en %d\n", nodo->dato);
        }
        return rotar_derecha(nodo);
    }
    if (factor(nodo) < -1) {
        if (factor(nodo->derecho) > 0) {
            printf("  derecha-izquierda en %d\n", nodo->dato);
            nodo->derecho = rotar_derecha(nodo->derecho);
        } else {
            printf("  derecha-derecha en %d\n", nodo->dato);
        }
        return rotar_izquierda(nodo);
    }
    return nodo;
}

// false solo si no hay memoria. Los repetidos se ignoran.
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
    actualizar_altura(*raiz);
    *raiz = balancear(*raiz);
    return ok;
}

// Árbol acostado: la raíz a la izquierda y los mayores arriba.
void mostrar(const Nodo *nodo, int nivel) {
    if (nodo != NULL) {
        mostrar(nodo->derecho, nivel + 1);
        printf("%*s%d\n", nivel * 4, "", nodo->dato);
        mostrar(nodo->izquierdo, nivel + 1);
    }
}

void destruir(Nodo *nodo) {
    if (nodo != NULL) {
        destruir(nodo->izquierdo);
        destruir(nodo->derecho);
        free(nodo);
    }
}

int main(void) {
    const int casos[][CLAVES] = {{3, 2, 1}, {1, 2, 3}, {3, 1, 2}, {1, 3, 2}};

    for (size_t i = 0; i < sizeof casos / sizeof casos[0]; i++) {
        Nodo *raiz = NULL;
        printf("Insertar %d, %d, %d\n", casos[i][0], casos[i][1], casos[i][2]);
        for (size_t j = 0; j < CLAVES; j++) {
            if (!insertar(&raiz, casos[i][j])) {
                fprintf(stderr, "Sin memoria\n");
                destruir(raiz);
                return 1;
            }
        }
        mostrar(raiz, 0);
        destruir(raiz);
    }
    return 0;
}
