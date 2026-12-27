/* Datos desordenados: primero se ordenan por la clave y después se hace el corte.
   Calcula el promedio de notas de cada materia. */
#include <stdio.h>

struct nota {
    int materia;
    int valor;
};

void ordenar_por_materia(struct nota v[], int n) {
    for (int i = 1; i < n; i++) {
        struct nota actual = v[i];
        int j = i - 1;
        while (j >= 0 && v[j].materia > actual.materia) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = actual;
    }
}

int main(void) {
    struct nota notas[] = {{3, 7}, {1, 8}, {2, 10}, {1, 5}, {3, 4}, {1, 8}};
    int n = (int)(sizeof notas / sizeof notas[0]);

    ordenar_por_materia(notas, n);

    int i = 0;
    while (i < n) {
        int actual = notas[i].materia;
        int suma = 0;
        int cantidad = 0;

        while (i < n && notas[i].materia == actual) {
            suma += notas[i].valor;
            cantidad++;
            i++;
        }

        printf("Materia %d: promedio %.2f\n", actual, (double)suma / cantidad);
    }
    return 0;
}
