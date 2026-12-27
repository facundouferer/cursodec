// Potencia recursiva: b^0 = 1 y b^e = b * b^(e - 1).
#include <stdio.h>

// Requiere exponente >= 0 y un resultado que entre en un long long.
long long potencia(long long base, int exponente) {
    if (exponente == 0) {
        return 1;                                   // caso base
    }
    return base * potencia(base, exponente - 1);    // se acerca al caso base
}

int main(void) {
    printf("3^4 = %lld\n", potencia(3, 4));
    return 0;
}
