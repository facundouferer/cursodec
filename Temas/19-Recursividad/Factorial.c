// Factorial recursivo: n! = n * (n - 1)!, con caso base 0! = 1! = 1.
#include <stdio.h>

// Requiere 0 <= n <= 20: 21! ya no entra en un long long.
long long factorial(int n) {
    if (n <= 1) {
        return 1;                   // caso base
    }
    return n * factorial(n - 1);    // caso recursivo
}

int main(void) {
    int num = 4;
    printf("El factorial de %d es %lld\n", num, factorial(num));
    return 0;
}
