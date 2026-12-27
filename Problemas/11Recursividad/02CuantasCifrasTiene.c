// Cuenta las cifras de un número: cada llamada quita la última dividiendo por 10.
#include <stdio.h>

int contar_digitos(int n);

int main(void) {
    int numero = 0;

    printf("Ingrese un número entero no negativo: ");
    if (scanf("%d", &numero) != 1 || numero < 0) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("El número %d tiene %d dígito(s).\n", numero, contar_digitos(numero));
    return 0;
}

// Requiere n >= 0.
int contar_digitos(int n) {
    if (n < 10) {
        return 1;                           // caso base: un solo dígito
    }
    return 1 + contar_digitos(n / 10);      // caso recursivo
}
