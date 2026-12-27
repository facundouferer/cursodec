// Lee una línea y la convierte a int rechazando basura y desbordes.
// Idea: strtol informa dónde se detuvo (fin) y si se salió de rango (errno).
#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LARGO_LINEA 64

typedef enum {
    CONVERSION_OK,
    CONVERSION_SIN_DIGITOS,
    CONVERSION_BASURA,
    CONVERSION_FUERA_DE_RANGO
} EstadoConversion;

/*
 *   "12abc\n"
 *    ^ ^
 *    | fin: primer carácter sin usar  ->  sobra texto
 *    texto
 */
// Solo modifica *resultado si devuelve CONVERSION_OK.
EstadoConversion convertir_entero(const char *texto, int *resultado) {
    char *fin;
    errno = 0;                          // strtol no lo pone en 0
    long valor = strtol(texto, &fin, 10);

    if (fin == texto) {
        return CONVERSION_SIN_DIGITOS;
    }
    while (isspace((unsigned char)*fin)) {
        fin++;                          // se tolera el '\n' final
    }
    if (*fin != '\0') {
        return CONVERSION_BASURA;
    }
    if (errno == ERANGE || valor < INT_MIN || valor > INT_MAX) {
        return CONVERSION_FUERA_DE_RANGO;
    }
    *resultado = (int)valor;
    return CONVERSION_OK;
}

const char *describir(EstadoConversion estado) {
    switch (estado) {
        case CONVERSION_OK:
            return "correcto";
        case CONVERSION_SIN_DIGITOS:
            return "no hay ningún número";
        case CONVERSION_BASURA:
            return "hay caracteres de más";
        case CONVERSION_FUERA_DE_RANGO:
            return strerror(ERANGE);    // texto según el sistema
    }
    return "estado desconocido";
}

int main(void) {
    char linea[LARGO_LINEA];

    printf("Ingrese un entero: ");
    if (fgets(linea, sizeof linea, stdin) == NULL) {
        fprintf(stderr, "No se pudo leer\n");
        return EXIT_FAILURE;
    }
    // Sin '\n' y sin fin de entrada: la línea no entró completa.
    if (strchr(linea, '\n') == NULL && !feof(stdin)) {
        fprintf(stderr, "Línea demasiado larga\n");
        return EXIT_FAILURE;
    }

    int valor = 0;
    EstadoConversion estado = convertir_entero(linea, &valor);
    if (estado != CONVERSION_OK) {
        fprintf(stderr, "Entrada inválida: %s\n", describir(estado));
        return EXIT_FAILURE;
    }
    printf("Valor: %d\n", valor);
    return EXIT_SUCCESS;
}
