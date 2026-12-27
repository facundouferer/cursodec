// Historial de páginas en una lista doble circular con centinela.
// Como todo nodo tiene dos vecinos, enganchar y quitar no necesitan ningún if: O(1).
#include <stdio.h>
#include <stdlib.h>

enum { PAGINAS = 5 };

typedef struct Nodo {
    int pagina;
    struct Nodo *anterior;
    struct Nodo *siguiente;
} Nodo;

// El centinela no guarda datos. No copiar la estructura: los nodos apuntan a ella.
typedef struct {
    Nodo centinela;
} Lista;

void iniciar(Lista *lista) {
    lista->centinela.anterior = &lista->centinela;
    lista->centinela.siguiente = &lista->centinela;
}

void enganchar(Nodo *donde, Nodo *nuevo) {
    nuevo->anterior = donde;
    nuevo->siguiente = donde->siguiente;
    donde->siguiente->anterior = nuevo;
    donde->siguiente = nuevo;  // se cambia al final: antes se usa tres veces
}

void desenganchar(Nodo *nodo) {
    nodo->anterior->siguiente = nodo->siguiente;
    nodo->siguiente->anterior = nodo->anterior;
}

void mostrar(const Lista *lista) {
    for (const Nodo *n = lista->centinela.siguiente; n != &lista->centinela; n = n->siguiente) {
        printf("%d ", n->pagina);
    }
    printf("\n");
}

void mostrar_al_reves(const Lista *lista) {
    for (const Nodo *n = lista->centinela.anterior; n != &lista->centinela; n = n->anterior) {
        printf("%d ", n->pagina);
    }
    printf("\n");
}

void destruir(Lista *lista) {
    while (lista->centinela.siguiente != &lista->centinela) {
        Nodo *primero = lista->centinela.siguiente;
        desenganchar(primero);
        free(primero);
    }
}

int main(void) {
    Lista historial;
    iniciar(&historial);

    for (int pagina = 1; pagina <= PAGINAS; pagina++) {
        Nodo *nuevo = malloc(sizeof *nuevo);
        if (nuevo == NULL) {
            fprintf(stderr, "Sin memoria\n");
            destruir(&historial);
            return 1;
        }
        nuevo->pagina = pagina;
        enganchar(historial.centinela.anterior, nuevo);  // al final
    }
    mostrar(&historial);
    mostrar_al_reves(&historial);

    // Volver a visitar la tercera página: se mueve al frente sin reservar memoria.
    Nodo *tercera = historial.centinela.siguiente->siguiente->siguiente;
    desenganchar(tercera);
    enganchar(&historial.centinela, tercera);
    mostrar(&historial);

    destruir(&historial);
    return 0;
}
