# Final 2 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `encolar` y `desencolar`: O(1) gracias al puntero al final; al vaciar la cola, `final` vuelve a `NULL`.
- `apilar`: escribe en `tope` y lo incrementa. O(1).
- `resumen`: el ciclo externo abre un grupo y el interno consume la clave igual; ambos comparten `i`. O(n).

## Parte breve

4. a = 11, b = 3, a = 8; quedan `a = 8` y `b = 3` (intercambiados) e imprime `mayor a`.
5. Uso después de liberar: `q` apunta al mismo bloque ya liberado.
6. `strtol` devuelve en `fin` dónde dejó de leer; si no apunta a `'\0'` sobra texto. `atoi` no informa errores.
7. Por ejemplo `assert(es_bisiesto(2024));`, `assert(!es_bisiesto(1900));`, `assert(es_bisiesto(2000));`.
8. Vale `8` (`3 * 2 + 2`). Corrección: `#define DOBLE(x) ((x) + (x))`.
9. No: el tipo está incompleto y el compilador no conoce su tamaño; solo se pueden declarar punteros.
