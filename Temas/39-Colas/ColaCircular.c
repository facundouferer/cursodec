// Cola sobre un arreglo circular: el operador % hace que los índices vuelvan a 0.
// Se guarda la cantidad para distinguir la cola llena de la vacía.
#include <stdio.h>

enum { CAPACIDAD = 3 };

typedef struct {
    int datos[CAPACIDAD];
    size_t inicio;
    size_t cantidad;
} Cola;

bool encolar(Cola *cola, int dato) {
    if (cola->cantidad == CAPACIDAD) {
        return false;
    }
    cola->datos[(cola->inicio + cola->cantidad) % CAPACIDAD] = dato;
    cola->cantidad++;
    return true;
}

bool desencolar(Cola *cola, int *dato) {
    if (cola->cantidad == 0) {
        return false;
    }
    *dato = cola->datos[cola->inicio];
    cola->inicio = (cola->inicio + 1) % CAPACIDAD;
    cola->cantidad--;
    return true;
}

int main(void) {
    Cola cola = {0};

    for (int i = 1; i <= CAPACIDAD + 1; i++) {
        if (!encolar(&cola, i)) {
            printf("Cola llena: el %d no entra\n", i);
        }
    }

    int dato;
    if (desencolar(&cola, &dato)) {
        printf("Sale %d\n", dato);
    }
    if (encolar(&cola, CAPACIDAD + 1)) {  // ocupa el lugar liberado: dio la vuelta
        printf("Ahora el %d sí entra\n", CAPACIDAD + 1);
    }

    while (desencolar(&cola, &dato)) {
        printf("%d ", dato);
    }
    printf("\n");
    return 0;
}
