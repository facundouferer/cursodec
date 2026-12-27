// Muestra cómo un puntero queda colgante y cómo evitarlo.
// Idea: un puntero solo sirve mientras el objeto al que apunta está vivo.
#include <stddef.h>
#include <stdio.h>

/*
 * ERROR (no hacerlo): devolver la dirección de una variable local.
 *
 *     int *calcular_doble(int n) {
 *         int resultado = n * 2;
 *         return &resultado;      // resultado muere al volver
 *     }
 */

// Correcto: devuelve un puntero a un elemento del arreglo del llamador.
// Requiere n > 0.
const int *mayor(const int *valores, size_t n) {
    const int *m = &valores[0];
    for (size_t i = 1; i < n; i++) {
        if (valores[i] > *m) {
            m = &valores[i];
        }
    }
    return m;
}

int main(void) {
    int copia = 0;
    int *p = NULL;
    {
        int temporal = 42;
        p = &temporal;
        printf("dentro del bloque: %d\n", *p);      // temporal vive
        copia = *p;                                 // se guarda el valor
        p = NULL;                                   // no conservar su dirección
    }
    /*
     *   dentro:   p ---> [ temporal: 42 ]
     *   fuera:    p ---> ( objeto muerto )   leer *p aquí es UB,
     *                                        aunque compile y "funcione"
     */
    printf("fuera del bloque: %d, p es NULL: %s\n", copia, p == NULL ? "si" : "no");

    int datos[] = {4, 15, 8};
    printf("mayor: %d\n", *mayor(datos, sizeof datos / sizeof datos[0]));

    return 0;
}
