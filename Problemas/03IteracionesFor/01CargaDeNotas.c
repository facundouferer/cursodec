/*
Carga de Notas
Crear un programa que solicite al usuario la cantidad de notas que ingresará y permita su carga y al finalizar la carga muestre el promedio.
*/

#include <stdio.h>

int main(void) {
    int cantidadNotas;
    double suma = 0.0;

    printf("Ingrese la cantidad de notas que ingresará: ");
    if (scanf("%d", &cantidadNotas) != 1 || cantidadNotas < 1) {
        printf("La cantidad debe ser un entero positivo.\n");
        return 1;
    }

    for (int i = 0; i < cantidadNotas; i++) {
        double nota;
        printf("Ingrese la nota %d: ", i + 1);
        if (scanf("%lf", &nota) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        suma += nota;
    }

    printf("El promedio de las notas es: %.2f\n", suma / cantidadNotas);

    return 0;
}
