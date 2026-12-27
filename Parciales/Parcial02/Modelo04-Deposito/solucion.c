// Depósito: índice de paquetes en un árbol binario de búsqueda y mezcla
// para ordenar un lote con merge sort.
#include <stdio.h>
#include <stdlib.h>

#define CANT 9

typedef struct Nodo {
    int dato;
    struct Nodo *izquierdo;
    struct Nodo *derecho;
} Nodo;

bool insertar(Nodo **raiz, int dato);
size_t altura(const Nodo *raiz);
size_t contar_rango(const Nodo *raiz, int minimo, int maximo);
void destruir_arbol(Nodo *raiz);
void mezclar(int v[], int aux[], int desde, int medio, int hasta);

// Inserta en el árbol de búsqueda; un repetido no se inserta (devuelve true).
// Devuelve false si no hay memoria.
bool insertar(Nodo **raiz, int dato) {
    if (*raiz == NULL) {
        Nodo *nuevo = malloc(sizeof *nuevo);
        if (nuevo == NULL) {
            return false;
        }
        *nuevo = (Nodo){.dato = dato};
        *raiz = nuevo;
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

// Dada en la base: cantidad de niveles, 0 si está vacío.
size_t altura(const Nodo *raiz) {
    if (raiz == NULL) {
        return 0;
    }
    size_t izquierda = altura(raiz->izquierdo);
    size_t derecha = altura(raiz->derecho);
    return 1 + (izquierda > derecha ? izquierda : derecha);
}

// Cantidad de datos en [minimo, maximo], sin visitar ramas inútiles.
size_t contar_rango(const Nodo *raiz, int minimo, int maximo) {
    if (raiz == NULL) {
        return 0;
    }
    if (raiz->dato < minimo) {
        return contar_rango(raiz->derecho, minimo, maximo);
    }
    if (raiz->dato > maximo) {
        return contar_rango(raiz->izquierdo, minimo, maximo);
    }
    return 1 + contar_rango(raiz->izquierdo, minimo, maximo) +
           contar_rango(raiz->derecho, minimo, maximo);
}

// Dada en la base: libera todos los nodos (postorden).
void destruir_arbol(Nodo *raiz) {
    if (raiz != NULL) {
        destruir_arbol(raiz->izquierdo);
        destruir_arbol(raiz->derecho);
        free(raiz);
    }
}

// Mezcla los tramos ordenados [desde, medio) y [medio, hasta) usando aux.
void mezclar(int v[], int aux[], int desde, int medio, int hasta) {
    int i = desde;
    int j = medio;
    for (int k = desde; k < hasta; k++) {
        if (j >= hasta || (i < medio && v[i] <= v[j])) {
            aux[k] = v[i];
            i++;
        } else {
            aux[k] = v[j];
            j++;
        }
    }
    for (int k = desde; k < hasta; k++) {
        v[k] = aux[k];
    }
}

static void merge_sort(int v[], int aux[], int desde, int hasta) {
    if (hasta - desde < 2) {
        return;
    }
    int medio = desde + (hasta - desde) / 2;
    merge_sort(v, aux, desde, medio);
    merge_sort(v, aux, medio, hasta);
    mezclar(v, aux, desde, medio, hasta);
}

int main(void) {
    int pesos[CANT] = {50, 30, 70, 20, 40, 60, 80, 65, 30};
    int aux[CANT];
    Nodo *raiz = NULL;

    for (size_t i = 0; i < CANT; i++) {
        if (!insertar(&raiz, pesos[i])) {
            destruir_arbol(raiz);
            return EXIT_FAILURE;
        }
    }
    printf("Altura: %zu\n", altura(raiz));
    printf("Entre 30 y 60: %zu\n", contar_rango(raiz, 30, 60));
    printf("Entre 61 y 100: %zu\n", contar_rango(raiz, 61, 100));
    printf("Entre 0 y 10: %zu\n", contar_rango(raiz, 0, 10));

    merge_sort(pesos, aux, 0, CANT);
    printf("Ordenados:");
    for (size_t i = 0; i < CANT; i++) {
        printf(" %d", pesos[i]);
    }
    putchar('\n');

    destruir_arbol(raiz);
    return EXIT_SUCCESS;
}
