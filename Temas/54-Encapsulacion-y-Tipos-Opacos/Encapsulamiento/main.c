// Deposita en una cuenta opaca: escribir cuenta->saldo_centavos aquí no
// compila, porque main no conoce los campos.
#include <stdio.h>

#include "cuenta.h"

int main(void) {
    puts("Bienvenido a su cuenta bancaria.");

    Cuenta *mi_cuenta = cuenta_crear();
    if (mi_cuenta == NULL) {
        fputs("No se pudo crear la cuenta\n", stderr);
        return 1;
    }

    if (!cuenta_depositar(mi_cuenta, 100000)) {
        puts("Depósito rechazado");
    }
    if (!cuenta_depositar(mi_cuenta, -500)) {
        puts("Depósito negativo rechazado");
    }

    long long saldo = cuenta_saldo(mi_cuenta);
    printf("Saldo actual: $%lld.%02lld\n", saldo / 100, saldo % 100);

    cuenta_destruir(mi_cuenta);
    return 0;
}
