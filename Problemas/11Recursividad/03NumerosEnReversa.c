// Muestra las cifras de un número al revés: escribe la última y repite con el resto.
#include <stdio.h>

void mostrar_reversa(int n);

int main(void) {
    int numero = 0;

    printf("Ingrese un número entero no negativo: ");
    if (scanf("%d", &numero) != 1 || numero < 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Número en reversa: ");
    mostrar_reversa(numero);
    printf("\n");
    return 0;
}

// Requiere n >= 0. El printf va antes de la llamada: se escribe a la ida.
void mostrar_reversa(int n) {
    printf("%d", n % 10);
    if (n >= 10) {
        mostrar_reversa(n / 10);
    }
}
