// Enunciado: entregar un importe (múltiplo de 100) con la menor cantidad de billetes.
// Estrategia: dividir en subproblemas, del billete más grande al más chico.

/*
 * Pseudocódigo:
 *   importe ← 27300
 *   de_10000 ← importe / 10000
 *   resto ← importe - de_10000 * 10000
 *   de_1000 ← resto / 1000
 *   resto ← resto - de_1000 * 1000
 *   de_100 ← resto / 100
 *   mostrar de_10000, de_1000, de_100
 *
 * Prueba de escritorio con 27300: de_10000 = 2, de_1000 = 7, de_100 = 3.
 */

#include <stdio.h>

int main(void) {
    const int BILLETE_GRANDE = 10000;
    const int BILLETE_MEDIANO = 1000;
    const int BILLETE_CHICO = 100;
    int importe = 27300;

    int de_10000 = importe / BILLETE_GRANDE;
    int resto = importe - de_10000 * BILLETE_GRANDE;
    int de_1000 = resto / BILLETE_MEDIANO;
    resto = resto - de_1000 * BILLETE_MEDIANO;
    int de_100 = resto / BILLETE_CHICO;

    printf("Importe: $%d\n", importe);
    printf("Billetes de 10000: %d\n", de_10000);
    printf("Billetes de 1000: %d\n", de_1000);
    printf("Billetes de 100: %d\n", de_100);
    return 0;
}
