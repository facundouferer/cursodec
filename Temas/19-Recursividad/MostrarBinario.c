// Escribe un número en binario. El printf está después de la llamada recursiva:
// los dígitos se muestran a la vuelta, en el orden correcto.
#include <stdio.h>

// Requiere n >= 0.
void mostrarBinario(int n) {
    if (n >= 2) {
        mostrarBinario(n / 2);
    }
    printf("%d", n % 2);
}

int main(void) {
    mostrarBinario(13);
    printf("\n");
    return 0;
}
