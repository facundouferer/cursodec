// Interfaz de una cuenta bancaria: el saldo solo cambia mediante operaciones.
#ifndef CUENTA_H
#define CUENTA_H

// Tipo opaco: los campos solo se conocen en cuenta.c.
typedef struct Cuenta Cuenta;

// Crea una cuenta con saldo cero. Propiedad: el llamador la libera con
// cuenta_destruir. Devuelve NULL si no hay memoria.
Cuenta *cuenta_crear(void);
void cuenta_destruir(Cuenta *cuenta);  // acepta NULL

// Devuelve false, sin cambiar nada, si el monto no es válido.
bool cuenta_depositar(Cuenta *cuenta, long long centavos);
long long cuenta_saldo(const Cuenta *cuenta);

#endif
