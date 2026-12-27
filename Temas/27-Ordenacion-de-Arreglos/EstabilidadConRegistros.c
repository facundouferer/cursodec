/* Ordena registros por nota con selección e inserción.
   Inserción es estable (conserva el orden de los iguales); selección no. */
#include <stdio.h>

typedef struct {
    char nombre[20];
    int nota;
} Alumno;

void ordenar_seleccion(Alumno v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minimo = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j].nota < v[minimo].nota) {
                minimo = j;
            }
        }
        Alumno aux = v[i];
        v[i] = v[minimo];
        v[minimo] = aux;
    }
}

void ordenar_insercion(Alumno v[], int n) {
    for (int i = 1; i < n; i++) {
        Alumno actual = v[i];
        int j = i - 1;
        while (j >= 0 && v[j].nota > actual.nota) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = actual;
    }
}

void mostrar(const char titulo[], const Alumno v[], int n) {
    printf("%s", titulo);
    for (int i = 0; i < n; i++) {
        printf(" %s(%d)", v[i].nombre, v[i].nota);
    }
    printf("\n");
}

int main(void) {
    Alumno a[] = {{"Lucia", 8}, {"Carla", 8}, {"Tomas", 6}};
    Alumno b[] = {{"Lucia", 8}, {"Carla", 8}, {"Tomas", 6}};
    int n = (int)(sizeof a / sizeof a[0]);

    ordenar_seleccion(a, n);
    ordenar_insercion(b, n);
    mostrar("selección:", a, n);
    mostrar("inserción:", b, n);
    return 0;
}
