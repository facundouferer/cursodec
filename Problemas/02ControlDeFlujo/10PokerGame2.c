/* Juego de alta-baja: se adivina si la carta (1 a 13) es alta o baja; con un 7 se pierde.
   Cada acierto suma puntos y el premio del siguiente se duplica. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    char opcion;
    int puntos = 1;
    int totalPuntos = 0;
    bool sigue = true;

    srand((unsigned) time(NULL));

    printf("Bienvenido al juego de Poker Alta-Baja.\n");
    printf("Debe adivinar si la carta es alta (A) o baja (B). Si sale 7, pierde.\n");

    while (sigue) {
        printf("\nIngrese su elección (A para alta, B para baja): ");
        if (scanf(" %c", &opcion) != 1) {
            printf("\nNo hay más entrada.\n");
            sigue = false;
        } else if (opcion != 'A' && opcion != 'a' && opcion != 'B' && opcion != 'b') {
            printf("Opción no válida.\n");
        } else {
            int carta = rand() % 13 + 1;

            printf("La carta fue ");
            switch (carta) {
                case 1:
                    printf("A");
                    break;
                case 11:
                    printf("J");
                    break;
                case 12:
                    printf("Q");
                    break;
                case 13:
                    printf("K");
                    break;
                default:
                    printf("%d", carta);
                    break;
            }

            bool eligioAlta = opcion == 'A' || opcion == 'a';
            sigue = carta != 7 && eligioAlta == (carta > 7);

            if (sigue) {
                printf(". ¡Correcto!\n");
                totalPuntos += puntos;
                puntos *= 2;
            } else {
                printf(". Ha perdido.\n");
            }
        }
    }

    printf("\nPuntaje total: %d\n", totalPuntos);
    printf("Gracias por jugar.\n");

    return 0;
}
