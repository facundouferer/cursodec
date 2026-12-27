// Repasa errores de memoria frecuentes junto a su forma correcta.
// Por defecto es seguro. Con -DMOSTRAR_ERROR usa memoria ya liberada,
// para leer el informe de AddressSanitizer (-g -fsanitize=address).
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    // Desborde por uno: malloc(strlen(s)) olvida el lugar del '\0'.
    const char *nombre = "Ana";
    char *copia = malloc(strlen(nombre) + 1);
    if (copia == NULL) {
        return 1;
    }
    strcpy(copia, nombre);
    printf("copia: %s\n", copia);

    /*
     * Doble liberación: dos punteros, un solo bloque y un solo dueño.
     *
     *     copia ---+
     *              +---> [ A n a \0 ]
     *     alias ---+          se libera UNA vez
     */
    const char *alias = copia;          // préstamo: nunca free(alias)
    printf("alias: %s\n", alias);

    // Puntero perdido: datos = realloc(datos, ...) pierde el bloque si falla.
    size_t capacidad = 4;
    int *datos = calloc(capacidad, sizeof *datos);
    if (datos == NULL) {
        free(copia);
        return 1;
    }
    int *nuevo = realloc(datos, 2 * capacidad * sizeof *datos);
    if (nuevo == NULL) {
        free(datos);
        free(copia);
        return 1;
    }
    datos = nuevo;
    datos[0] = 100;
    printf("datos[0]: %d\n", datos[0]);

    // Fuga: cada reserva necesita su free en todos los caminos.
    free(datos);
#ifdef MOSTRAR_ERROR
    // Uso después de liberar: comportamiento indefinido.
    printf("datos[0] liberado: %d\n", datos[0]);
#endif
    datos = NULL;

    // Puntero colgante: alias no debe usarse después de este free.
    free(copia);
    copia = NULL;

    return 0;
}
