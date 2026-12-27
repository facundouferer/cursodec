/*
Crear un programa que genere operaciones matemáticas entre números aleatorios de 2 cifras.
La operación aleatoria entre , suma, resta y multiplicación. El usuario debe colocar el resultado
y si es correcto puede seguir hasta que se equivoque.
Si acierta suma un punto y sigue haciendo la operación, en caso de perder se le muestra cuántos puntos ganó.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int puntos = 0;
    bool sigue = true;

    srand((unsigned) time(NULL));

    printf("Bienvenido al juego de operaciones matemáticas aleatorias.\n");
    printf("Resuelve las operaciones correctamente para ganar puntos.\n");
    printf("Si fallas, el juego termina y se mostrará tu puntaje.\n\n");

    while (sigue) {
        int num1 = rand() % 90 + 10; /* entre 10 y 99 */
        int num2 = rand() % 90 + 10;
        char operador;
        int resultado;
        int respuesta;

        switch (rand() % 3) {
            case 0:
                operador = '+';
                resultado = num1 + num2;
                break;
            case 1:
                operador = '-';
                resultado = num1 - num2;
                break;
            default:
                operador = '*';
                resultado = num1 * num2;
                break;
        }

        printf("¿Cuánto es %d %c %d? ", num1, operador, num2);
        if (scanf("%d", &respuesta) != 1) {
            printf("Entrada inválida.\n");
            sigue = false;
        } else if (respuesta == resultado) {
            printf("¡Correcto!\n");
            puntos++;
        } else {
            printf("Incorrecto. La respuesta correcta era %d.\n", resultado);
            sigue = false;
        }
    }

    printf("Juego terminado. Puntos obtenidos: %d\n", puntos);

    return 0;
}
