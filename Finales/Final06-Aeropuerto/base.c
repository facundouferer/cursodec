// Aeropuerto: vuelos en un árbol AVL y conteo de demoras.
#include <stdio.h>
#include <stdlib.h>

#define LIMITE 15

typedef struct Nodo {
    int vuelo;
    int altura;
    struct Nodo *izq;
    struct Nodo *der;
} Nodo;

static size_t contar_mayores(const int v[], size_t n, int limite);
static Nodo *balancear(Nodo *raiz);
static bool insertar(Nodo **raiz, int vuelo);
static int pasos(const Nodo *raiz, int vuelo);

static int altura(const Nodo *n) {
    return n == NULL ? 0 : n->altura;
}

static void actualizar_altura(Nodo *n) {
    const int i = altura(n->izq);
    const int d = altura(n->der);
    n->altura = 1 + (i > d ? i : d);
}

static int factor(const Nodo *n) {
    return altura(n->izq) - altura(n->der);
}

static Nodo *rotar_derecha(Nodo *y) {
    Nodo *x = y->izq;
    y->izq = x->der;
    x->der = y;
    actualizar_altura(y);
    actualizar_altura(x);
    return x;
}

static Nodo *rotar_izquierda(Nodo *x) {
    // TODO 2a
    (void)actualizar_altura;
    return x;
}

static size_t contar_mayores(const int v[], size_t n, int limite) {
    // TODO 1
    (void)v;
    (void)n;
    (void)limite;
    return 0;
}

static Nodo *balancear(Nodo *raiz) {
    // TODO 2b
    (void)factor;
    (void)rotar_derecha;
    (void)rotar_izquierda;
    return raiz;
}

static bool insertar(Nodo **raiz, int vuelo) {
    if (*raiz == NULL) {
        Nodo *nuevo = malloc(sizeof *nuevo);
        if (nuevo == NULL) {
            return false;
        }
        *nuevo = (Nodo){vuelo, 1, NULL, NULL};
        *raiz = nuevo;
        return true;
    }
    if (vuelo == (*raiz)->vuelo) {
        return true;
    }
    Nodo **hijo = vuelo < (*raiz)->vuelo ? &(*raiz)->izq : &(*raiz)->der;
    if (!insertar(hijo, vuelo)) {
        return false;
    }
    actualizar_altura(*raiz);
    *raiz = balancear(*raiz);
    return true;
}

static int pasos(const Nodo *raiz, int vuelo) {
    // TODO 3
    (void)raiz;
    (void)vuelo;
    return -1;
}

static void destruir(Nodo *n) {
    if (n != NULL) {
        destruir(n->izq);
        destruir(n->der);
        free(n);
    }
}

int main(void) {
    const int demoras[] = {45, 10, 0, 30, 5, 20};
    const size_t n = sizeof demoras / sizeof demoras[0];
    printf("Demoras de más de %d min: %zu\n", LIMITE, contar_mayores(demoras, n, LIMITE));

    const int vuelos[] = {100, 200, 300, 400, 500, 450, 50};
    Nodo *raiz = NULL;
    for (size_t i = 0; i < sizeof vuelos / sizeof vuelos[0]; i++) {
        if (!insertar(&raiz, vuelos[i])) {
            destruir(raiz);
            return EXIT_FAILURE;
        }
    }
    printf("Raíz: %d, altura: %d\n", raiz == NULL ? 0 : raiz->vuelo, altura(raiz));
    const int buscados[] = {400, 450, 999};
    for (size_t i = 0; i < sizeof buscados / sizeof buscados[0]; i++) {
        printf("Vuelo %d: %d\n", buscados[i], pasos(raiz, buscados[i]));
    }
    destruir(raiz);
    return EXIT_SUCCESS;
}
