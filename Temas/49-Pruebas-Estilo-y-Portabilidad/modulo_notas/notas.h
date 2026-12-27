// Módulo de notas: cada comentario es el contrato que las pruebas verifican.
#ifndef NOTAS_H
#define NOTAS_H

#include <stddef.h>

#define NOTA_MINIMA_APROBACION 6

// Cuenta las notas aprobadas entre las primeras cantidad.
// Acepta cantidad == 0. Devuelve un número entre 0 y cantidad.
size_t contar_aprobadas(const int notas[], size_t cantidad);

// Guarda en *maxima la mayor de las notas.
// Devuelve false, sin tocar *maxima, si cantidad == 0.
bool nota_maxima(const int notas[], size_t cantidad, int *maxima);

#endif
