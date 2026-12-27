/* Comprueba si una palabra está en un diccionario ordenado alfabéticamente,
   con búsqueda binaria y strcmp para decidir en qué mitad seguir. */
#include <stdio.h>
#include <string.h>

#define CAPACIDAD 50

int buscarPalabra(const char diccionario[][CAPACIDAD], int n, const char palabra[]) {
    int inicio = 0;
    int fin = n - 1;
    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        int comparacion = strcmp(palabra, diccionario[medio]);
        if (comparacion == 0) {
            return medio;
        }
        if (comparacion < 0) {
            fin = medio - 1;
        } else {
            inicio = medio + 1;
        }
    }
    return -1;
}

int main(void) {
    const char diccionario[][CAPACIDAD] = {"arbol",  "casa", "computadora", "gato",  "libro",
                                           "mesa",   "perro", "puerta",     "silla", "ventana"};
    int n = (int) (sizeof diccionario / sizeof diccionario[0]);
    char palabra[CAPACIDAD];

    printf("Ingrese una palabra: ");
    if (scanf("%49s", palabra) != 1) {
        printf("No se pudo leer la palabra.\n");
        return 1;
    }

    if (buscarPalabra(diccionario, n, palabra) != -1) {
        printf("La palabra '%s' existe en el diccionario.\n", palabra);
    } else {
        printf("La palabra '%s' NO existe en el diccionario.\n", palabra);
    }

    return 0;
}
