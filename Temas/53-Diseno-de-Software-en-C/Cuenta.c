// Diseña una cuenta a partir de sus operaciones: depositar, extraer sin quedar
// en negativo y consultar el saldo. El dinero se guarda en centavos enteros.
#include <stdio.h>

struct Cuenta {
    long long saldo_centavos;
};

static void cuenta_iniciar(struct Cuenta *cuenta, long long saldo_inicial) {
    cuenta->saldo_centavos = saldo_inicial;
}

static bool cuenta_depositar(struct Cuenta *cuenta, long long monto) {
    if (monto <= 0) {
        return false;
    }
    cuenta->saldo_centavos += monto;
    return true;
}

static bool cuenta_extraer(struct Cuenta *cuenta, long long monto) {
    if (monto <= 0 || monto > cuenta->saldo_centavos) {
        return false;
    }
    cuenta->saldo_centavos -= monto;
    return true;
}

static long long cuenta_saldo(const struct Cuenta *cuenta) {
    return cuenta->saldo_centavos;
}

int main(void) {
    struct Cuenta cuenta;
    cuenta_iniciar(&cuenta, 10000);

    if (!cuenta_depositar(&cuenta, 2550)) {
        puts("Depósito rechazado");
    }
    if (!cuenta_extraer(&cuenta, 50000)) {
        puts("Extracción rechazada: saldo insuficiente");
    }
    printf("Saldo: %lld centavos\n", cuenta_saldo(&cuenta));
    return 0;
}
