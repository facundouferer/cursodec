/* Carga y muestra un arreglo de estructuras.
   Cada elemento del arreglo es un registro con todos los datos de un producto. */
#include <stdio.h>
#include <string.h>

#define CANTIDAD 3
#define LARGO_NOMBRE 30

struct Producto {
    char nombre[LARGO_NOMBRE];
    double precio;
    int stock;
};

/* scanf deja el salto de línea en la entrada; hay que quitarlo antes de fgets. */
void descartar_linea(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

int main(void) {
    struct Producto productos[CANTIDAD];

    for (int i = 0; i < CANTIDAD; i++) {
        printf("Producto %d\n", i + 1);

        printf("Nombre: ");
        if (fgets(productos[i].nombre, sizeof productos[i].nombre, stdin) == NULL) {
            printf("No se pudo leer el nombre.\n");
            return 1;
        }
        productos[i].nombre[strcspn(productos[i].nombre, "\n")] = '\0';

        printf("Precio: ");
        if (scanf("%lf", &productos[i].precio) != 1) {
            printf("Precio inválido.\n");
            return 1;
        }

        printf("Stock: ");
        if (scanf("%d", &productos[i].stock) != 1) {
            printf("Stock inválido.\n");
            return 1;
        }
        descartar_linea();
    }

    printf("\nLista de productos:\n");
    for (int i = 0; i < CANTIDAD; i++) {
        printf("%d. %s - Precio: $%.2f - Stock: %d unidades\n",
               i + 1, productos[i].nombre, productos[i].precio, productos[i].stock);
    }

    return 0;
}
