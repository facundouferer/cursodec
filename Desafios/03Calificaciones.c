/* Carga calificaciones de 0 a 10 mientras el usuario quiera (o hasta ingresar -1)
   y muestra la cantidad y el promedio, con un contador y un acumulador. */
#include <stdio.h>

int main(void) {
    int calificacion;
    int suma = 0;
    int contador = 0;
    char repetir = 's';

    while (repetir == 's' || repetir == 'S') {
        printf("Ingrese una calificación (-1 para terminar): ");
        if (scanf("%d", &calificacion) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }

        if (calificacion == -1) {
            break;
        }
        if (calificacion >= 0 && calificacion <= 10) {
            suma += calificacion;
            contador++;
        } else {
            printf("Error: La calificación va de 0 a 10\n");
        }

        printf("¿Quiere ingresar la calificación de otro estudiante? (s/n): ");
        if (scanf(" %c", &repetir) != 1) {
            repetir = 'n';
        }
    }

    if (contador > 0) {
        /* La conversión evita la división entera. */
        double promedio = (double) suma / contador;
        printf("Resultados\n");
        printf("La cantidad de calificaciones ingresadas es: %d\n", contador);
        printf("El promedio de las calificaciones es: %.2f\n", promedio);
    } else {
        printf("No se ingresaron calificaciones.\n");
    }

    return 0;
}
