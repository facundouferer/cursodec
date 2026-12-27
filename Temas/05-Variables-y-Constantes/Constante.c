// Calcula el área de un círculo usando constantes con #define y con const.
// Un nombre en lugar de un número suelto explica qué representa el valor.

#include <stdio.h>

#define PI 3.1416 // macro: el preprocesador reemplaza el texto; no lleva = ni ;

int main(void) {
    const double GRAVEDAD = 9.81; // objeto con tipo que no se puede modificar
    double radio = 5.0;

    double area = PI * radio * radio;

    printf("Radio: %.2f\n", radio);
    printf("Área del círculo: %.2f\n", area);
    printf("Valor de la gravedad: %.2f m/s^2\n", GRAVEDAD);

    // GRAVEDAD = 10; // error de compilación: no se puede asignar a un const
    return 0;
}
