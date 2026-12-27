/** Crear un programa que permita ingresar los resultados de partidos de fútbol. Se ingresa primero el de local y visitante. El programa debe permitir ingresar la cantidad de datos que sean necesarios y determinar cuál es la probabilidad de que gane el visitante respecto del local.
Ingresaste 20 partidos:
12 victorias locales.
5 victorias visitantes.
3 empates.
Entonces:
P(Local) = 12/20=60%
P(Local)=12/20=60%.
P(Visitante)=5/20=25%
 */

#include <stdio.h>

int main(void) {
    int victoriasLocal = 0;
    int victoriasVisitante = 0;
    int empates = 0;
    bool seguir = true;

    printf("Ingrese los goles de cada partido (-1 para terminar).\n");

    while (seguir) {
        int local;
        int visitante = 0;

        printf("Goles del local: ");
        if (scanf("%d", &local) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (local != -1) {
            printf("Goles del visitante: ");
            if (scanf("%d", &visitante) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
        }

        if (local == -1 || visitante == -1) {
            seguir = false;
        } else if (local < 0 || visitante < 0) {
            printf("Los goles no pueden ser negativos.\n");
        } else if (local > visitante) {
            victoriasLocal++;
        } else if (local < visitante) {
            victoriasVisitante++;
        } else {
            empates++;
        }
    }

    int partidos = victoriasLocal + victoriasVisitante + empates;
    if (partidos == 0) {
        printf("No se ingresaron partidos.\n");
        return 0;
    }

    printf("Resultados:\n");
    printf("Victorias locales: %d\n", victoriasLocal);
    printf("Victorias visitantes: %d\n", victoriasVisitante);
    printf("Empates: %d\n", empates);
    printf("Cantidad de partidos: %d\n", partidos);
    printf("Probabilidad de local: %.2f%%\n", 100.0 * victoriasLocal / partidos);
    printf("Probabilidad de visitante: %.2f%%\n", 100.0 * victoriasVisitante / partidos);
    printf("Probabilidad de empate: %.2f%%\n", 100.0 * empates / partidos);

    return 0;
}
