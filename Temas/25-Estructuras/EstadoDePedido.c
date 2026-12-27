/* Combina typedef, enum y estructuras pasadas y devueltas por valor.
   La función cambia una copia; el llamador debe asignar el resultado. */
#include <stdio.h>

typedef enum { PENDIENTE, ENVIADO, ENTREGADO } Estado;

typedef struct {
    int numero;
    Estado estado;
} Pedido;

Pedido avanzar(Pedido p) {
    if (p.estado != ENTREGADO) {
        p.estado++;
    }
    return p;
}

void mostrar(Pedido p) {
    printf("Pedido %d: ", p.numero);
    switch (p.estado) {
    case PENDIENTE:
        printf("pendiente\n");
        break;
    case ENVIADO:
        printf("enviado\n");
        break;
    case ENTREGADO:
        printf("entregado\n");
        break;
    }
}

int main(void) {
    Pedido pedido = {.numero = 15, .estado = PENDIENTE};

    avanzar(pedido); /* el resultado se descarta: pedido no cambia */
    mostrar(pedido);

    pedido = avanzar(pedido);
    mostrar(pedido);
    return 0;
}
