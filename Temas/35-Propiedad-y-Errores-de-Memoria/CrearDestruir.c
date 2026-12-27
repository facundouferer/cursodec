// Crea y destruye una persona cuyo nombre se reserva aparte.
// Idea: cada bloque tiene un dueño; crear_... y destruir_... van en pareja.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *nombre;
    int edad;
} Persona;

/*
 *   ana ---> [ nombre *--]---> [ 'A' 'n' 'a' '\0' ]
 *            [ edad 31   ]
 */

// Propiedad: el llamador es dueño del resultado y lo libera con
// destruir_persona. Devuelve NULL si no hay memoria.
Persona *crear_persona(const char *nombre, int edad) {
    Persona *p = malloc(sizeof *p);
    if (p == NULL) {
        return NULL;
    }
    size_t largo = strlen(nombre) + 1;      // + 1 para '\0'
    p->nombre = malloc(largo);
    if (p->nombre == NULL) {
        free(p);                            // deshacer lo ya reservado
        return NULL;
    }
    memcpy(p->nombre, nombre, largo);
    p->edad = edad;
    return p;
}

// Acepta NULL. Libera primero las partes y después el contenedor.
void destruir_persona(Persona *p) {
    if (p == NULL) {
        return;
    }
    free(p->nombre);
    free(p);
}

// Propiedad: solo toma prestada p.
void imprimir_persona(const Persona *p) {
    printf("%s (%d)\n", p->nombre, p->edad);
}

int main(void) {
    Persona *ana = crear_persona("Ana", 31);
    if (ana == NULL) {
        fprintf(stderr, "No hay memoria suficiente\n");
        return 1;
    }
    imprimir_persona(ana);      // préstamo
    destruir_persona(ana);      // main es la dueña: main libera
    ana = NULL;
    return 0;
}
