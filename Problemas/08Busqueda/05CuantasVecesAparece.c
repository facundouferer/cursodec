/* Cuenta las apariciones de un número en un arreglo ordenado: dos búsquedas
   binarias hallan la primera y la última posición, sin recorrer todo. */
#include <stdio.h>

/* Al encontrar la clave, sigue buscando hacia el extremo pedido. */
int buscarExtremo(const int v[], int n, int clave, bool primera) {
    int inicio = 0;
    int fin = n - 1;
    int posicion = -1;
    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        if (v[medio] == clave) {
            posicion = medio;
            if (primera) {
                fin = medio - 1;
            } else {
                inicio = medio + 1;
            }
        } else if (v[medio] < clave) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return posicion;
}

int main(void) {
    const int numeros[] = {1, 2, 4, 4, 4, 5, 6};
    int n = (int) (sizeof numeros / sizeof numeros[0]);
    int clave;

    printf("Ingrese el número a buscar: ");
    if (scanf("%d", &clave) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    int primera = buscarExtremo(numeros, n, clave, true);
    if (primera == -1) {
        printf("El número %d no aparece en el arreglo.\n", clave);
    } else {
        int ultima = buscarExtremo(numeros, n, clave, false);
        printf("El número %d aparece %d veces.\n", clave, ultima - primera + 1);
    }

    return 0;
}
