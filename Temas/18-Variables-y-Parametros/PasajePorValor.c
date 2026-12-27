// Pasaje por valor: la función recibe una copia del argumento,
// así que modificar el parámetro no cambia la variable de quien llama.
#include <stdio.h>

void duplicar(int x) {
    x = x * 2;
    printf("Dentro de la función: %d\n", x);
}

int main(void) {
    int numero = 5;
    duplicar(numero);
    printf("Fuera de la función: %d\n", numero);
    return 0;
}
