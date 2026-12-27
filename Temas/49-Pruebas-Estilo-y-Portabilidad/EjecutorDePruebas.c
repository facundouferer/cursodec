// Ejecutor de pruebas mínimo: la macro cuenta las comprobaciones, informa cada
// falla sin detenerse y el código de salida avisa si algo falló.
#include <stdio.h>
#include <stdlib.h>

static int pruebas_ejecutadas = 0;
static int pruebas_fallidas = 0;

#define VERIFICAR(condicion)                                                \
    do {                                                                    \
        pruebas_ejecutadas++;                                               \
        if (!(condicion)) {                                                 \
            pruebas_fallidas++;                                             \
            fprintf(stderr, "%s:%d: falló: %s\n", __FILE__, __LINE__,       \
                    #condicion);                                            \
        }                                                                   \
    } while (0)

// Divisible por 4, salvo los divisibles por 100 que no lo son por 400.
static bool es_bisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || anio % 400 == 0;
}

// Un caso por cada rama de la regla.
static void probar_es_bisiesto(void) {
    VERIFICAR(es_bisiesto(2024));
    VERIFICAR(!es_bisiesto(2023));
    VERIFICAR(!es_bisiesto(1900));
    VERIFICAR(es_bisiesto(2000));
}

int main(void) {
    probar_es_bisiesto();
    printf("%d pruebas, %d fallidas\n", pruebas_ejecutadas, pruebas_fallidas);
    return pruebas_fallidas == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}
