/*Separador de números
Haga un programa que ingresado un número de 2 cifras y los separa la primera cifra y la segunda,
por ejemplo si ingreso 12 me muestra 1  y 2.
*/

#include <stdio.h>

int main(void) {
    int numero;

    printf("Ingrese un número de 2 cifras: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (numero >= 10 && numero <= 99) {
        printf("Primera cifra: %d\n", numero / 10);
        printf("Segunda cifra: %d\n", numero % 10);
    } else {
        printf("El número ingresado no es de 2 cifras.\n");
    }

    return 0;
}
