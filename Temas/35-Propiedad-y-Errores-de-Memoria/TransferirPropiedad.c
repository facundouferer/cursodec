// Guarda textos en una lista de capacidad fija que se vuelve su dueña.
// Idea: al transferir la propiedad hay que decir qué pasa si la función falla.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CAPACIDAD 2

typedef struct {
    char *textos[CAPACIDAD];
    size_t cantidad;
} Agenda;

// Propiedad: el llamador es dueño del resultado. Devuelve NULL si no hay memoria.
char *duplicar(const char *texto) {
    size_t largo = strlen(texto) + 1;
    char *copia = malloc(largo);
    if (copia != NULL) {
        memcpy(copia, texto, largo);
    }
    return copia;
}

// Si devuelve true, la agenda pasa a ser dueña de texto.
// Si devuelve false, el llamador sigue siendo el dueño.
bool agenda_agregar(Agenda *a, char *texto) {
    if (a->cantidad == CAPACIDAD) {
        return false;
    }
    a->textos[a->cantidad] = texto;
    a->cantidad++;
    return true;
}

void agenda_vaciar(Agenda *a) {
    for (size_t i = 0; i < a->cantidad; i++) {
        free(a->textos[i]);
        a->textos[i] = NULL;
    }
    a->cantidad = 0;
}

int main(void) {
    Agenda agenda = {.cantidad = 0};
    const char *nombres[] = {"Ana", "Luis", "Marta"};

    for (size_t i = 0; i < 3; i++) {
        char *copia = duplicar(nombres[i]);
        if (copia == NULL) {
            agenda_vaciar(&agenda);
            return 1;
        }
        if (!agenda_agregar(&agenda, copia)) {
            printf("No entra %s\n", copia);
            free(copia);        // no se transfirió: sigue siendo de main
        }
        // Si se agregó, copia es solo un préstamo: no se libera aquí.
    }

    for (size_t i = 0; i < agenda.cantidad; i++) {
        printf("%s\n", agenda.textos[i]);
    }
    agenda_vaciar(&agenda);
    return 0;
}
