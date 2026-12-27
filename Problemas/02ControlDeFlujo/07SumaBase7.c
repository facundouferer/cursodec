/*Un sumador en base 7
Realice un programa que sume en base siete dos números de una cifras ingresadas por el usuario.
*/

#include <stdio.h>

#define BASE 7

int main(void) {
    int num1, num2;

    printf("Ingrese el primer número en base 7 (0-6): ");
    if (scanf("%d", &num1) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Ingrese el segundo número en base 7 (0-6): ");
    if (scanf("%d", &num2) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (num1 < 0 || num1 >= BASE || num2 < 0 || num2 >= BASE) {
        printf("Error: Los números deben estar en el rango 0-6.\n");
        return 1;
    }

    int suma = num1 + num2;

    /* El cociente por 7 es el acarreo y el resto, la cifra de las unidades. */
    if (suma >= BASE) {
        printf("La suma en base 7 es: %d%d\n", suma / BASE, suma % BASE);
    } else {
        printf("La suma en base 7 es: %d\n", suma);
    }

    return 0;
}
