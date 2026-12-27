// Usa una función definida en otro archivo: el enlazador une main.o con conversion.o.
// Si se enlaza solo main.o, el error es "undefined reference" (o "Undefined symbols").

#include <stdio.h>

#include "conversion.h"

int main(void) {
    double celsius = 25.0;

    printf("%.1f °C = %.1f °F\n", celsius, celsiusAFahrenheit(celsius));
    return 0;
}
