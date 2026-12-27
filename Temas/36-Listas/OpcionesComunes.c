// Menú interactivo con las operaciones comunes de una lista enlazada:
// insertar al inicio y al final, eliminar, buscar y mostrar.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { LARGO_LINEA = 64 };
enum Opcion { INSERTAR_INICIO = 1, INSERTAR_FINAL, ELIMINAR, BUSCAR, MOSTRAR, SALIR };

typedef struct Nodo {
    int dato;
    struct Nodo *siguiente;
} Nodo;

Nodo *crearNodo(int dato) {
    Nodo *nuevoNodo = malloc(sizeof *nuevoNodo);
    if (nuevoNodo == NULL) {
        return NULL;
    }
    nuevoNodo->dato = dato;
    nuevoNodo->siguiente = NULL;
    return nuevoNodo;
}

bool insertarInicio(Nodo **cabeza, int dato) {
    Nodo *nuevoNodo = crearNodo(dato);
    if (nuevoNodo == NULL) {
        return false;
    }
    nuevoNodo->siguiente = *cabeza;
    *cabeza = nuevoNodo;
    return true;
}

bool insertarFinal(Nodo **cabeza, int dato) {
    Nodo *nuevoNodo = crearNodo(dato);
    if (nuevoNodo == NULL) {
        return false;
    }
    Nodo **enlace = cabeza;
    while (*enlace != NULL) {
        enlace = &(*enlace)->siguiente;
    }
    *enlace = nuevoNodo;
    return true;
}

void eliminarNodo(Nodo **cabeza, int valor) {
    Nodo *temp = *cabeza;
    Nodo *anterior = NULL;
    while (temp != NULL && temp->dato != valor) {
        anterior = temp;
        temp = temp->siguiente;
    }
    if (temp == NULL) {
        printf("Valor no encontrado en la lista.\n");
        return;
    }
    if (anterior == NULL) {
        *cabeza = temp->siguiente;
    } else {
        anterior->siguiente = temp->siguiente;
    }
    free(temp);
    printf("Nodo con valor %d eliminado.\n", valor);
}

void buscarValor(const Nodo *cabeza, int valor) {
    for (const Nodo *temp = cabeza; temp != NULL; temp = temp->siguiente) {
        if (temp->dato == valor) {
            printf("Valor %d encontrado en la lista.\n", valor);
            return;
        }
    }
    printf("Valor %d no encontrado en la lista.\n", valor);
}

void mostrarValores(const Nodo *cabeza) {
    if (cabeza == NULL) {
        printf("La lista está vacía.\n");
        return;
    }
    printf("Valores en la lista: ");
    for (const Nodo *temp = cabeza; temp != NULL; temp = temp->siguiente) {
        printf("%d ", temp->dato);
    }
    printf("\n");
}

void destruirLista(Nodo **cabeza) {
    while (*cabeza != NULL) {
        Nodo *siguiente = (*cabeza)->siguiente;
        free(*cabeza);
        *cabeza = siguiente;
    }
}

// Pide un entero hasta que la línea sea válida; false si se termina la entrada.
bool leerEntero(const char *mensaje, int *valor) {
    char linea[LARGO_LINEA];
    for (;;) {
        printf("%s", mensaje);
        if (fgets(linea, sizeof linea, stdin) == NULL) {
            return false;
        }
        if (strchr(linea, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {
            }
        }
        char sobrante;
        if (sscanf(linea, "%d %c", valor, &sobrante) == 1) {
            return true;
        }
        printf("Entrada no válida: se espera un número entero.\n");
    }
}

int main(void) {
    Nodo *lista = NULL;
    int opcion = 0;
    int valor = 0;

    do {
        printf("\nOperaciones con Listas:\n");
        printf("1. Insertar al inicio\n");
        printf("2. Insertar al final\n");
        printf("3. Eliminar un nodo\n");
        printf("4. Buscar un valor\n");
        printf("5. Mostrar todos los valores\n");
        printf("6. Salir\n");
        if (!leerEntero("Seleccione una opción: ", &opcion)) {
            break;
        }

        bool sinMemoria = false;
        switch (opcion) {
            case INSERTAR_INICIO:
                if (leerEntero("Ingrese el valor a insertar al inicio: ", &valor)) {
                    sinMemoria = !insertarInicio(&lista, valor);
                }
                break;
            case INSERTAR_FINAL:
                if (leerEntero("Ingrese el valor a insertar al final: ", &valor)) {
                    sinMemoria = !insertarFinal(&lista, valor);
                }
                break;
            case ELIMINAR:
                if (leerEntero("Ingrese el valor del nodo a eliminar: ", &valor)) {
                    eliminarNodo(&lista, valor);
                }
                break;
            case BUSCAR:
                if (leerEntero("Ingrese el valor a buscar: ", &valor)) {
                    buscarValor(lista, valor);
                }
                break;
            case MOSTRAR:
                mostrarValores(lista);
                break;
            case SALIR:
                printf("Saliendo del programa.\n");
                break;
            default:
                printf("Opción no válida. Intente de nuevo.\n");
        }
        if (sinMemoria) {
            fprintf(stderr, "Sin memoria\n");
            destruirLista(&lista);
            return 1;
        }
    } while (opcion != SALIR);

    destruirLista(&lista);
    return 0;
}
