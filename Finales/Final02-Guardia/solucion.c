// Guardia hospitalaria: cola FIFO de espera, pila de historial y corte de control por sector.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CAPACIDAD 10

typedef struct {
    int turno;
    int minutos;
} Paciente;

typedef struct Nodo {
    Paciente dato;
    struct Nodo *siguiente;
} Nodo;

typedef struct {
    Nodo *frente;
    Nodo *final;
} Cola;

typedef struct {
    Paciente datos[CAPACIDAD];
    size_t tope;
} Pila;

typedef struct {
    const char *sector;
    int minutos;
} Atencion;

static bool encolar(Cola *c, Paciente p);
static bool desencolar(Cola *c, Paciente *p);
static bool apilar(Pila *pila, Paciente p);
static void resumen(const Atencion v[], size_t n);

static bool encolar(Cola *c, Paciente p) {
    Nodo *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    *nuevo = (Nodo){p, NULL};
    if (c->final == NULL) {
        c->frente = nuevo;
    } else {
        c->final->siguiente = nuevo;
    }
    c->final = nuevo;
    return true;
}

static bool desencolar(Cola *c, Paciente *p) {
    Nodo *primero = c->frente;
    if (primero == NULL) {
        return false;
    }
    *p = primero->dato;
    c->frente = primero->siguiente;
    if (c->frente == NULL) {
        c->final = NULL;
    }
    free(primero);
    return true;
}

static bool apilar(Pila *pila, Paciente p) {
    if (pila->tope == CAPACIDAD) {
        return false;
    }
    pila->datos[pila->tope++] = p;
    return true;
}

static void resumen(const Atencion v[], size_t n) {
    size_t i = 0;
    int cantidad_total = 0;
    int minutos_total = 0;
    while (i < n) {
        const char *sector = v[i].sector;
        int cantidad = 0;
        int minutos = 0;
        while (i < n && strcmp(v[i].sector, sector) == 0) {
            cantidad++;
            minutos += v[i].minutos;
            i++;
        }
        printf("%s: atenciones %d, minutos %d\n", sector, cantidad, minutos);
        cantidad_total += cantidad;
        minutos_total += minutos;
    }
    printf("Total: atenciones %d, minutos %d\n", cantidad_total, minutos_total);
}

int main(void) {
    const Paciente llegadas[] = {{1, 15}, {2, 30}, {3, 10}, {4, 25}};
    const Atencion atenciones[] = {{"Clínica", 15}, {"Clínica", 10}, {"Pediatría", 30},
                                   {"Trauma", 25}, {"Trauma", 20}};
    Cola cola = {NULL, NULL};
    Pila historial = {.tope = 0};

    for (size_t i = 0; i < sizeof llegadas / sizeof llegadas[0]; i++) {
        if (!encolar(&cola, llegadas[i])) {
            return EXIT_FAILURE;
        }
    }
    Paciente p;
    int espera = 0;
    while (desencolar(&cola, &p)) {
        printf("Turno %d: espera %d min\n", p.turno, espera);
        espera += p.minutos;
        if (!apilar(&historial, p)) {
            puts("Historial lleno");
        }
    }
    printf("Historial:");
    while (historial.tope > 0) {
        printf(" %d", historial.datos[--historial.tope].turno);
    }
    printf("\n");
    resumen(atenciones, sizeof atenciones / sizeof atenciones[0]);
    return EXIT_SUCCESS;
}
