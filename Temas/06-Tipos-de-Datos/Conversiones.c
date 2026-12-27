// Muestra conversiones implícitas y explícitas y sus trampas más comunes.

#include <stdio.h>

int main(void) {
    int suma = 17;
    int cantidad = 4;

    double mal = suma / cantidad;              // división entera y después conversión
    double bien = (double)suma / cantidad;     // el cast actúa antes de dividir
    double tarde = (double)(suma / cantidad);  // el cast llega tarde
    printf("%.2f %.2f %.2f\n", mal, bien, tarde);

    double precio = 9.99;
    int entero = precio; // se trunca, no se redondea
    printf("9.99 en un int: %d\n", entero);

    int menosUno = -1;
    // En "menosUno < 1u" este cast ocurre solo, y -1 pasa a ser UINT_MAX.
    printf("-1 < 1u da: %d\n", (unsigned int)menosUno < 1u);

    double total = 0.1 + 0.2;
    printf("0.1 + 0.2 = %.17f (no es exactamente 0.3)\n", total);
    return 0;
}
