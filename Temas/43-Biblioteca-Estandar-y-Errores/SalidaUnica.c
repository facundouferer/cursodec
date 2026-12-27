// Reserva dos bloques y los libera desde un único punto de salida.
// Idea: ante cualquier falla, goto limpiar; free(NULL) no hace nada.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

/*
 *   reservar datos ---falla---+
 *   reservar texto ---falla---+
 *   trabajar                  |
 *   estado = 0                v
 *                       limpiar: free(texto); free(datos);
 */
// Código de retorno: 0 si salió bien, -1 si el tamaño o una reserva fallan.
int procesar(size_t n) {
    int estado = -1;        // se supone el fracaso
    int *datos = NULL;
    char *texto = NULL;

    if (n == 0) {
        goto limpiar;
    }
    datos = calloc(n, sizeof *datos);
    if (datos == NULL) {
        goto limpiar;
    }
    texto = malloc(n + 1);
    if (texto == NULL) {
        goto limpiar;
    }

    for (size_t i = 0; i < n; i++) {
        datos[i] = (int)(i * i);
        texto[i] = (char)('a' + i % 26);
    }
    texto[n] = '\0';
    printf("%s, último dato: %d\n", texto, datos[n - 1]);
    estado = 0;

limpiar:
    free(texto);            // en orden inverso a la reserva
    free(datos);
    return estado;
}

int main(void) {
    if (procesar(5) != 0) {
        fprintf(stderr, "No se pudo procesar\n");
        return EXIT_FAILURE;
    }
    if (procesar(0) != 0) {
        printf("procesar(0): rechazado, como se esperaba\n");
    }
    return EXIT_SUCCESS;
}
