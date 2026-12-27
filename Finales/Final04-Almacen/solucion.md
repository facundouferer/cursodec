# Final 4 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `actualizar`: avanza por la secuencia con menor clave; `INT_MAX`, la clave alta, evita un ciclo aparte para los restos. O(n + m).
- `cargar`: lee hasta que `fread` falla. La capacidad se duplica para no copiar el arreglo en cada registro.

## Parte breve

4. `main`; devolver `0` informa al sistema que terminó sin errores.
5. `3`.
6. Acceder por índice es O(1) en el arreglo y O(n) en la lista. Insertar al inicio es O(1) en la lista y O(n) en el arreglo.
7. `bt` (o `backtrace`) para la pila de llamadas y `print nombre` para la variable, tras `run`.
8. `true`: hubo desbordamiento (en `r` queda el resultado envuelto).
9. El campo solo se modifica con funciones del `.c`, que rechazan las operaciones que lo dejarían negativo.
