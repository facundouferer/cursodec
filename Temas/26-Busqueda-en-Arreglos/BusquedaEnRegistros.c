/* Busca registros por clave: lineal por nombre y binaria por legajo.
   El arreglo está ordenado por legajo, así que la binaria solo sirve con esa clave. */
#include <stdio.h>
#include <string.h>

typedef struct {
    int legajo;
    char nombre[40];
} Alumno;

int buscar_por_nombre(const Alumno v[], int n, const char nombre[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(v[i].nombre, nombre) == 0) {
            return i;
        }
    }
    return -1;
}

int buscar_por_legajo(const Alumno v[], int n, int legajo) {
    int inicio = 0;
    int fin = n - 1;

    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        if (v[medio].legajo == legajo) {
            return medio;
        }
        if (v[medio].legajo < legajo) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return -1;
}

int main(void) {
    Alumno curso[] = {
        {.legajo = 2001, .nombre = "Sofia"},
        {.legajo = 2008, .nombre = "Bruno"},
        {.legajo = 2015, .nombre = "Valeria"},
        {.legajo = 2030, .nombre = "Diego"},
    };
    int n = (int)(sizeof curso / sizeof curso[0]);

    int posicion = buscar_por_legajo(curso, n, 2015);
    if (posicion != -1) {
        printf("Legajo 2015: %s\n", curso[posicion].nombre);
    }

    posicion = buscar_por_nombre(curso, n, "Diego");
    if (posicion != -1) {
        printf("Diego tiene legajo %d\n", curso[posicion].legajo);
    }

    if (buscar_por_legajo(curso, n, 9999) == -1) {
        printf("No hay alumno con legajo 9999\n");
    }
    return 0;
}
