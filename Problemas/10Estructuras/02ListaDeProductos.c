// Carga un arreglo de productos y muestra una tabla con el valor total de cada uno.
#include <stdio.h>

#define TAM_NOMBRE 50
#define MAX 2

struct Producto {
    char nombre[TAM_NOMBRE];
    double precio;
    int cantidad;
};

int main(void) {
    struct Producto productos[MAX] = {0};

    for (int i = 0; i < MAX; i++) {
        printf("Producto %d:\n", i + 1);
        printf("Nombre: ");
        // 49 = TAM_NOMBRE - 1: nunca escribe fuera del arreglo.
        if (scanf(" %49[^\n]", productos[i].nombre) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        printf("Precio: ");
        if (scanf("%lf", &productos[i].precio) != 1 || productos[i].precio < 0.0) {
            printf("Entrada inválida.\n");
            return 1;
        }
        printf("Cantidad: ");
        if (scanf("%d", &productos[i].cantidad) != 1 || productos[i].cantidad < 0) {
            printf("Entrada inválida.\n");
            return 1;
        }
        printf("\n");
    }

    printf("PRODUCTO \tCANTIDAD \tPRECIO \tTOTAL\n");
    for (int i = 0; i < MAX; i++) {
        double valor_total = productos[i].precio * productos[i].cantidad;
        printf("%s \t%d \t%.2f \t$%.2f\n", productos[i].nombre, productos[i].cantidad,
               productos[i].precio, valor_total);
    }
    return 0;
}
