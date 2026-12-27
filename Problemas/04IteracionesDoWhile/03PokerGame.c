/*
Haga un programa que permita emular un juego de poker de alta-baja. El usuario debe adivinar el valor de una carta diciendo si es alta o baja y debe acertar si el valor de la carta es inferior a 7 (baja) o superior a 7 (alta) y si sale 7, pierde.
Al finalizar el juego debe mostrar la carta que salió.
El juego sigue mientras el usuario acierta la carta ganadora.
Al perder se muestra la cantidad de puntos que van aumentando en dobles, es decir, inicia en uno, luego 2, luego 4, luego 8.
Las cartas de poker van del 1 al 13.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int puntos = 1;
    bool acierto = false;

    srand((unsigned) time(NULL));

    do {
        char eleccion;
        int carta = rand() % 13 + 1;

        printf("\nAdivine si la carta es alta (a) o baja (b): ");
        if (scanf(" %c", &eleccion) != 1) {
            printf("\nNo hay más entrada.\n");
            return 1;
        }

        bool alta = eleccion == 'a' || eleccion == 'A';
        bool baja = eleccion == 'b' || eleccion == 'B';
        acierto = (alta && carta > 7) || (baja && carta < 7);

        if (acierto) {
            printf("¡Correcto! La carta era %d.\n", carta);
            puntos *= 2;
        } else {
            printf("¡Incorrecto! La carta era %d. ¡Perdiste!\n", carta);
        }
    } while (acierto);

    printf("\nPuntaje final: %d\n", puntos);
    return 0;
}
