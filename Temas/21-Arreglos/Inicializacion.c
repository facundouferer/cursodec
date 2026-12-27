// Formas de inicializar: lista completa, parcial, {0} y por posición (designada).
#include <stdio.h>

#define CANTIDAD 5

int main(void) {
    int completo[CANTIDAD] = {10, 20, 30, 40, 50};
    int parcial[CANTIDAD] = {10, 20};                   // el resto vale 0
    int ceros[CANTIDAD] = {0};
    int designado[CANTIDAD] = {[1] = 7, [4] = 9};

    printf("completo parcial ceros designado\n");
    for (size_t i = 0; i < CANTIDAD; i++) {
        printf("%8d %7d %5d %9d\n", completo[i], parcial[i], ceros[i], designado[i]);
    }
    return 0;
}
