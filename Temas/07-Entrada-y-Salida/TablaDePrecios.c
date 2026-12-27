// Arma una tabla alineada con ancho de campo, alineación y precisión.

#include <stdio.h>

int main(void) {
    printf("%-10s %6s %8s\n", "Producto", "Código", "Precio");
    printf("%-10s %06d %8.2f\n", "Pan", 7, 1.5);
    printf("%-10s %06d %8.2f\n", "Leche", 42, 0.99);
    printf("%-10s %06d %8.2f\n", "Queso", 1203, 12.75);
    printf("Descuento: %d%%\n", 10);
    return 0;
}
