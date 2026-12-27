/* Busca un número con búsqueda binaria, mostrando cómo se achica la zona.
   Primero ordena el arreglo (burbuja), porque la búsqueda binaria lo exige. */
#include <stdio.h>

void ordenar_burbuja(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (v[j] > v[j + 1]) {
                int aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
            }
        }
    }
}

int buscar_binaria(const int v[], int n, int clave) {
    int inicio = 0;
    int fin = n - 1;

    while (inicio <= fin) {
        printf("Buscando entre las posiciones %d y %d.\n", inicio, fin);

        /* (inicio + fin) / 2 puede desbordar con índices grandes */
        int medio = inicio + (fin - inicio) / 2;

        if (v[medio] == clave) {
            return medio;
        }
        if (v[medio] < clave) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return -1;
}

int main(void) {
    int arreglo[] = {84, 12, 97, 33, 56, 21, 48, 75, 19, 62, 44, 91, 27, 83, 10,
                     59, 38, 70, 25, 66, 14, 93, 41, 52, 88, 30, 77, 16, 49, 61,
                     23, 95, 34, 57, 81, 13, 68, 40, 29, 99, 51, 74, 18, 86, 32,
                     65, 47, 22, 90, 37, 55, 11, 73, 28, 82, 46, 60, 20, 96, 39};
    int n = (int)(sizeof arreglo / sizeof arreglo[0]);

    ordenar_burbuja(arreglo, n);

    int buscado;
    printf("Ingrese el número que desea buscar: ");
    if (scanf("%d", &buscado) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int posicion = buscar_binaria(arreglo, n, buscado);
    if (posicion != -1) {
        printf("Número encontrado en la posición %d.\n", posicion);
    } else {
        printf("El número no se encuentra en el arreglo.\n");
    }
    return 0;
}
