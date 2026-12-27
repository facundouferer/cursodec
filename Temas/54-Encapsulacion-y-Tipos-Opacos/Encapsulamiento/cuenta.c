// Implementación de la cuenta. Invariante: el saldo nunca es negativo.
#include "cuenta.h"

#include <limits.h>
#include <stdlib.h>

struct Cuenta {
    long long saldo_centavos;
};

// static: auxiliar privada de este archivo.
static bool monto_valido(const Cuenta *cuenta, long long centavos) {
    // La segunda condición evita que la suma desborde.
    return centavos > 0 && centavos <= LLONG_MAX - cuenta->saldo_centavos;
}

Cuenta *cuenta_crear(void) {
    Cuenta *cuenta = malloc(sizeof *cuenta);
    if (cuenta != NULL) {
        cuenta->saldo_centavos = 0;
    }
    return cuenta;
}

void cuenta_destruir(Cuenta *cuenta) {
    free(cuenta);
}

bool cuenta_depositar(Cuenta *cuenta, long long centavos) {
    if (!monto_valido(cuenta, centavos)) {
        return false;
    }
    cuenta->saldo_centavos += centavos;
    return true;
}

long long cuenta_saldo(const Cuenta *cuenta) {
    return cuenta->saldo_centavos;
}
