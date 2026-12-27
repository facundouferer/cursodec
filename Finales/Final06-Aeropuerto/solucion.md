# Final 6 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `contar_mayores`: contador en un solo recorrido. O(n).
- Rotaciones: cambian dos enlaces y recalculan primero la altura del nodo que baja. O(1).
- `balancear`: según el factor de balance del nodo y del hijo hay rotación simple o doble. Se ejecuta al volver de cada llamada de `insertar`, por lo que la inserción es O(log n).
- `pasos`: recursiva por un solo camino, O(log n) en un AVL.

## Parte breve

4. `6` (`4 + 1 * 2`). Se evita con `#define PUERTAS (4 + 1)` o con `constexpr int PUERTAS = 5;`.
5. Solo `C`: el `else` pertenece al `if` interno. Se corrige con llaves alrededor del cuerpo del primer `if`.
6. `4` (i = 10, 7, 4, 1).
7. En el byte 280; `fseek(f, 280L, SEEK_SET)`.
8. Que un solo hilo a la vez ejecuta la sección crítica por ese mutex.
9. La función valida la transición y mantiene el estado consistente en un único lugar.
