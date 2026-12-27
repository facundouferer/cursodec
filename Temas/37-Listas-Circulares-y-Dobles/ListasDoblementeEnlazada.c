// Lista doblemente enlazada: cada nodo conoce al anterior y al siguiente,
// por eso se puede recorrer en los dos sentidos y desenganchar un nodo sin buscar su anterior.
#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo *siguiente;
    struct Nodo *anterior;
};

bool insertarAlFinal(struct Nodo **cabeza, int valor) {
    struct Nodo *nuevoNodo = malloc(sizeof *nuevoNodo);
    if (nuevoNodo == NULL) {
        return false;
    }
    nuevoNodo->dato = valor;
    nuevoNodo->siguiente = NULL;
    nuevoNodo->anterior = NULL;
    if (*cabeza == NULL) {
        *cabeza = nuevoNodo;
        return true;
    }
    struct Nodo *temp = *cabeza;
    while (temp->siguiente != NULL) {
        temp = temp->siguiente;
    }
    temp->siguiente = nuevoNodo;
    nuevoNodo->anterior = temp;
    return true;
}

// Devuelve false si el valor no está.
bool eliminarNodo(struct Nodo **cabeza, int valor) {
    struct Nodo *temp = *cabeza;
    while (temp != NULL && temp->dato != valor) {
        temp = temp->siguiente;
    }
    if (temp == NULL) {
        return false;
    }

    if (temp->anterior == NULL) {
        *cabeza = temp->siguiente;
    } else {
        temp->anterior->siguiente = temp->siguiente;
    }
    if (temp->siguiente != NULL) {
        temp->siguiente->anterior = temp->anterior;
    }
    free(temp);
    return true;
}

bool buscar(const struct Nodo *cabeza, int valor) {
    for (const struct Nodo *temp = cabeza; temp != NULL; temp = temp->siguiente) {
        if (temp->dato == valor) {
            return true;
        }
    }
    return false;
}

void mostrarLista(const struct Nodo *nodo) {
    while (nodo != NULL) {
        printf("%d -> ", nodo->dato);
        nodo = nodo->siguiente;
    }
    printf("NULL\n");
}

void mostrarAlReves(const struct Nodo *nodo) {
    if (nodo != NULL) {
        while (nodo->siguiente != NULL) {
            nodo = nodo->siguiente;
        }
    }
    while (nodo != NULL) {
        printf("%d -> ", nodo->dato);
        nodo = nodo->anterior;
    }
    printf("NULL\n");
}

void destruirLista(struct Nodo **cabeza) {
    while (*cabeza != NULL) {
        struct Nodo *siguiente = (*cabeza)->siguiente;
        free(*cabeza);
        *cabeza = siguiente;
    }
}

int main(void) {
    struct Nodo *lista = NULL;

    for (int valor = 10; valor <= 40; valor += 10) {
        if (!insertarAlFinal(&lista, valor)) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
    }

    printf("Lista actual:\n");
    mostrarLista(lista);
    printf("Al revés:\n");
    mostrarAlReves(lista);

    eliminarNodo(&lista, 20);
    printf("Luego de eliminar 20:\n");
    mostrarLista(lista);
    mostrarAlReves(lista);

    if (buscar(lista, 30)) {
        printf("El valor 30 está en la lista.\n");
    } else {
        printf("El valor 30 no está en la lista.\n");
    }

    destruirLista(&lista);
    return 0;
}
