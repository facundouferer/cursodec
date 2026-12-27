# Final 5 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `promedios`: un solo recorrido de la matriz acumula filas y columnas. O(filas × columnas).
- `insertar`: baja por un solo camino; O(h), donde h es la altura.
- `altura`: postorden, O(n).
- `guardar_aprobados`: el recorrido inorden entrega los legajos ordenados. O(n).

## Parte breve

4. Por ejemplo 0, 5, 6 y 10.
5. `11 12 13 22 23 33 `.
6. `8`, `21` y `7`.
7. Devuelve la dirección de una variable automática que ya no existe (puntero colgante). El compilador avisa (`-Wreturn-stack-address` o `-Wreturn-local-addr`) (AddressSanitizer solo lo garantiza con `ASAN_OPTIONS=detect_stack_use_after_return=1`).
8. `_Generic((x), int: "entero", double: "real")`.
9. Un puntero a `Circulo` puede convertirse a puntero a `Figura`, porque el primer campo está al comienzo de la estructura; la conversión de vuelta solo es válida si el objeto es realmente un `Circulo`.
