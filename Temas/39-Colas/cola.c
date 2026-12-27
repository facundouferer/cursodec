// Cola FIFO con nodos enlazados: se encola por el final y se desencola por el frente, en O(1).
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
};

bool encolar(struct Nodo **frente, struct Nodo **fin, int valor) {
    struct Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->dato = valor;
    nuevo->siguiente = NULL;

    if (*fin == NULL) {
        *frente = *fin = nuevo;
    } else {
        (*fin)->siguiente = nuevo;
        *fin = nuevo;
    }
    printf("Se encoló: %d\n", valor);
    return true;
}

bool desencolar(struct Nodo **frente, struct Nodo **fin, int *valor) {
    if (*frente == NULL) {
        return false;
    }
    struct Nodo *temp = *frente;
    *valor = temp->dato;
    *frente = temp->siguiente;
    if (*frente == NULL) {
        *fin = NULL;  // sin esto, fin queda apuntando a memoria liberada
    }
    free(temp);
    return true;
}

void mostrar(const struct Nodo *frente) {
    printf("Contenido de la cola:\n");
    while (frente != NULL) {
        printf("%d -> ", frente->dato);
        frente = frente->siguiente;
    }
    printf("NULL\n");
}

void destruir(struct Nodo **frente, struct Nodo **fin) {
    int descarte;
    while (desencolar(frente, fin, &descarte)) {
    }
}

int main(void) {
    struct Nodo *frente = NULL;
    struct Nodo *fin = NULL;

    for (int valor = 10; valor <= 30; valor += 10) {
        if (!encolar(&frente, &fin, valor)) {
            fprintf(stderr, "Sin memoria\n");
            destruir(&frente, &fin);
            return 1;
        }
    }
    mostrar(frente);

    int valor;
    if (desencolar(&frente, &fin, &valor)) {
        printf("Se desencoló: %d\n", valor);
    }
    mostrar(frente);

    destruir(&frente, &fin);
    if (!desencolar(&frente, &fin, &valor)) {
        printf("La cola está vacía.\n");
    }
    return 0;
}
