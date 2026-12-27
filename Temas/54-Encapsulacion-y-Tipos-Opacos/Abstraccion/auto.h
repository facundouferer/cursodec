// Interfaz de un auto: quien la usa sabe qué puede hacer, no cómo está hecho.
#ifndef AUTO_H
#define AUTO_H

// Tipo opaco: los campos solo se conocen en auto.c.
typedef struct Auto Auto;

// Propiedad: el llamador libera el resultado con auto_destruir.
// Devuelve NULL si no hay memoria.
Auto *auto_crear(void);
void auto_destruir(Auto *vehiculo);  // acepta NULL

void auto_encender(Auto *vehiculo);
// Devuelve false si el auto está apagado.
bool auto_conducir(const Auto *vehiculo);

#endif
