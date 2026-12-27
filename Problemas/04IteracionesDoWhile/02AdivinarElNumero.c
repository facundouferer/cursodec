/*Juego de Adivinanza con Intentos Limitados
Crea un programa en C que genere un número aleatorio entre 1 y 100. El usuario debe adivinar el número en un máximo de 7 intentos.
El usuario ingresa un número y el programa responde
"Muy alto" si el número es mayor al generado.
"Muy bajo" si es menor.
"¡Adivinaste!" si es correcto.
Si el usuario no acierta en 7 intentos, el programa muestra el número secreto.
El usuario puede jugar nuevamente al finalizar, a menos que seleccione la opción de no jugar.
Es importante que se guarde la cantidad de veces que el usuario ganó y se muestre al final cuando coloca que ya no quiere seguir jugando.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAXIMO_INTENTOS 7

int main(void) {
    int victorias = 0;
    char respuesta = 'n';

    srand((unsigned) time(NULL));

    do {
        int numeroSecreto = rand() % 100 + 1;
        int intentosRestantes = MAXIMO_INTENTOS;
        bool adivino = false;

        printf("¡Bienvenido al juego de adivinanza!\n");
        printf("He generado un número entre 1 y 100. Tienes %d intentos para adivinarlo.\n",
               MAXIMO_INTENTOS);

        do {
            int intento;

            printf("Ingresa tu intento: ");
            if (scanf("%d", &intento) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
            intentosRestantes--;

            if (intento == numeroSecreto) {
                printf("¡Adivinaste!\n");
                victorias++;
                adivino = true;
            } else if (intento > numeroSecreto) {
                printf("Muy alto.\n");
            } else {
                printf("Muy bajo.\n");
            }

            if (!adivino && intentosRestantes > 0) {
                printf("Te quedan %d intentos.\n", intentosRestantes);
            }
        } while (!adivino && intentosRestantes > 0);

        if (!adivino) {
            printf("Lo siento, te quedaste sin intentos. El número secreto era %d.\n",
                   numeroSecreto);
        }

        printf("¿Quieres jugar nuevamente? (s/n): ");
        if (scanf(" %c", &respuesta) != 1) {
            respuesta = 'n';
        }
    } while (respuesta == 's' || respuesta == 'S');

    printf("Gracias por jugar. Ganaste %d veces. ¡Hasta la próxima!\n", victorias);

    return 0;
}
