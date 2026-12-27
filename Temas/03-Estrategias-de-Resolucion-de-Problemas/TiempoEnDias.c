// Enunciado: expresar una cantidad de minutos en días, horas y minutos.
// Estrategia: sacar primero los días completos y seguir con lo que sobra.

/*
 * Pseudocódigo:
 *   total ← 3000
 *   dias ← total / 1440
 *   resto ← total - dias * 1440
 *   horas ← resto / 60
 *   minutos ← resto - horas * 60
 *   mostrar dias, horas, minutos
 *
 * Prueba de escritorio con 3000: dias = 2, resto = 120, horas = 2, minutos = 0.
 */

#include <stdio.h>

int main(void) {
    const int MINUTOS_POR_HORA = 60;
    const int MINUTOS_POR_DIA = 1440;
    int total = 3000;

    int dias = total / MINUTOS_POR_DIA; // división entera: días completos
    int resto = total - dias * MINUTOS_POR_DIA;
    int horas = resto / MINUTOS_POR_HORA;
    int minutos = resto - horas * MINUTOS_POR_HORA;

    printf("%d minutos = %d d %d h %d min\n", total, dias, horas, minutos);
    return 0;
}
