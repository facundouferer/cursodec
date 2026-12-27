// Función y procedimiento: cuadrado devuelve un valor y mostrarResultado (void)
// solo realiza una acción. En C ambos son funciones.
#include <stdio.h>

int cuadrado(int x) {
    return x * x;
}

void mostrarResultado(int numero, int resultado) {
    printf("El cuadrado de %d es %d\n", numero, resultado);
}

int main(void) {
    int n = 4;
    int res = cuadrado(n);
    mostrarResultado(n, res);
    return 0;
}
