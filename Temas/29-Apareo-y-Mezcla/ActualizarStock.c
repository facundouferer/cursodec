/* Apareo con claves repetidas: un producto puede tener varios movimientos.
   Por cada producto se hace un corte de control sobre sus movimientos. */
#include <stdio.h>

struct producto {
    int codigo;
    int stock;
};

struct movimiento {
    int codigo;
    int cantidad;
};

void informar_sin_producto(struct movimiento mov) {
    printf("Movimiento sin producto: %d (%d)\n", mov.codigo, mov.cantidad);
}

void aplicar(struct producto productos[], int n, const struct movimiento movs[], int m) {
    int j = 0;

    for (int i = 0; i < n; i++) {
        while (j < m && movs[j].codigo < productos[i].codigo) {
            informar_sin_producto(movs[j]);
            j++;
        }
        while (j < m && movs[j].codigo == productos[i].codigo) {
            productos[i].stock += movs[j].cantidad;
            j++;
        }
    }
    while (j < m) {
        informar_sin_producto(movs[j]);
        j++;
    }
}

int main(void) {
    struct producto productos[] = {{1, 50}, {3, 20}, {5, 8}};
    struct movimiento movs[] = {{1, -10}, {1, 25}, {2, 4}, {5, -3}, {6, 7}};
    int n = (int)(sizeof productos / sizeof productos[0]);
    int m = (int)(sizeof movs / sizeof movs[0]);

    aplicar(productos, n, movs, m);
    for (int i = 0; i < n; i++) {
        printf("Producto %d: %d unidades\n", productos[i].codigo, productos[i].stock);
    }
    return 0;
}
