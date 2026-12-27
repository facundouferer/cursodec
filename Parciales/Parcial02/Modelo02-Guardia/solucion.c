// Guardia: cola de pacientes (FIFO) y ronda circular de consultorios.
#include <stdio.h>
#include <stdlib.h>

typedef struct Paciente {
    int turno;
    struct Paciente *siguiente;
} Paciente;

typedef struct {
    Paciente *frente;
    Paciente *final;
    size_t cantidad;
} Cola;

typedef struct Consultorio {
    int numero;
    struct Consultorio *siguiente;
} Consultorio;

bool encolar(Cola *c, int turno);
bool desencolar(Cola *c, int *turno);
bool agregar_consultorio(Consultorio **ultimo, int numero);
int quitar_primero(Consultorio **ultimo);
void destruir_cola(Cola *c);

// Agrega un paciente al final. Devuelve false si no hay memoria.
bool encolar(Cola *c, int turno) {
    Paciente *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    *nuevo = (Paciente){.turno = turno};
    if (c->final == NULL) {
        c->frente = nuevo;
    } else {
        c->final->siguiente = nuevo;
    }
    c->final = nuevo;
    c->cantidad++;
    return true;
}

// Quita el primero y deja su turno en *turno. Devuelve false si no hay nadie.
bool desencolar(Cola *c, int *turno) {
    Paciente *primero = c->frente;
    if (primero == NULL) {
        return false;
    }
    *turno = primero->turno;
    c->frente = primero->siguiente;
    if (c->frente == NULL) {
        c->final = NULL;
    }
    free(primero);
    c->cantidad--;
    return true;
}

// Dada en la base: agrega al final de la ronda; (*ultimo)->siguiente es el
// próximo en atender.
bool agregar_consultorio(Consultorio **ultimo, int numero) {
    Consultorio *nuevo = malloc(sizeof *nuevo);
    if (nuevo == NULL) {
        return false;
    }
    nuevo->numero = numero;
    if (*ultimo == NULL) {
        nuevo->siguiente = nuevo;
    } else {
        nuevo->siguiente = (*ultimo)->siguiente;
        (*ultimo)->siguiente = nuevo;
    }
    *ultimo = nuevo;
    return true;
}

// Quita y libera el primero de la ronda y devuelve su número.
// La lista no puede estar vacía.
int quitar_primero(Consultorio **ultimo) {
    Consultorio *primero = (*ultimo)->siguiente;
    int numero = primero->numero;
    if (primero == *ultimo) {
        *ultimo = NULL;
    } else {
        (*ultimo)->siguiente = primero->siguiente;
    }
    free(primero);
    return numero;
}

// Libera todos los pacientes y deja la cola vacía.
void destruir_cola(Cola *c) {
    int turno;
    while (desencolar(c, &turno)) {
    }
}

// Dada en la base: libera todos los consultorios de la ronda.
static void destruir_ronda(Consultorio *ultimo) {
    if (ultimo == NULL) {
        return;
    }
    Consultorio *actual = ultimo->siguiente;
    ultimo->siguiente = NULL; // corta el anillo
    while (actual != NULL) {
        Consultorio *siguiente = actual->siguiente;
        free(actual);
        actual = siguiente;
    }
}

int main(void) {
    Cola cola = {0};
    Consultorio *ultimo = NULL;
    int estado = EXIT_FAILURE;

    for (int numero = 1; numero <= 3; numero++) {
        if (!agregar_consultorio(&ultimo, numero)) {
            goto fin;
        }
    }
    for (int turno = 101; turno <= 107; turno++) {
        if (!encolar(&cola, turno)) {
            goto fin;
        }
    }

    int turno;
    int atendidos = 0;
    while (ultimo != NULL && atendidos < 5 && desencolar(&cola, &turno)) {
        ultimo = ultimo->siguiente; // avanza la ronda
        printf("Turno %d -> consultorio %d\n", turno, ultimo->numero);
        atendidos++;
    }
    if (ultimo != NULL) {
        printf("Cierra el consultorio %d\n", quitar_primero(&ultimo));
    }
    while (ultimo != NULL && desencolar(&cola, &turno)) {
        ultimo = ultimo->siguiente;
        printf("Turno %d -> consultorio %d\n", turno, ultimo->numero);
    }
    if (encolar(&cola, 200) && desencolar(&cola, &turno)) {
        printf("Urgencia posterior atendida: %d\n", turno);
    }
    if (encolar(&cola, 201) && encolar(&cola, 202)) {
        printf("En espera al cerrar la guardia: %zu\n", cola.cantidad);
    }
    estado = EXIT_SUCCESS;

fin:
    destruir_cola(&cola);
    printf("Cola vacía: %s\n",
           cola.frente == NULL && cola.final == NULL ? "sí" : "no");
    destruir_ronda(ultimo);
    return estado;
}
