// La forma recomendada de obtener un resultado: la función lo devuelve
// con return y quien llama decide si modifica su variable.
#include <stdio.h>

int duplicado(int x) {
    return x * 2;
}

int main(void) {
    int numero = 5;
    numero = duplicado(numero);
    printf("numero = %d\n", numero);
    return 0;
}
