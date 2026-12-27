// Enunciado: se cobran $900 por hora y cada fracción cuenta como hora completa.
// Estrategia: sumar 59 minutos antes de la división entera redondea hacia arriba.

/*
 * Pseudocódigo:
 *   leer minutos
 *   horas ← (minutos + 59) / 60
 *   importe ← horas * 900
 *   mostrar importe
 *
 * Prueba de escritorio en los bordes (acá los minutos son valores fijos):
 *   minutos   horas   importe
 *        60       1       900
 *        61       2      1800
 *       150       3      2700
 */

#include <stdio.h>

int main(void) {
    const int PRECIO_HORA = 900;
    const int MINUTOS_POR_HORA = 60;
    int minutos = 61; // cambie el valor para probar otros casos

    int horas = (minutos + MINUTOS_POR_HORA - 1) / MINUTOS_POR_HORA;
    int importe = horas * PRECIO_HORA;

    printf("%d minutos: %d horas, $%d\n", minutos, horas, importe);
    return 0;
}
