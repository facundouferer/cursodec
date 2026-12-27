# Final 7 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `particionar`: los menores quedan al inicio y el pivote pasa a su posición final. `quicksort` cuesta O(n log n) en promedio y O(n²) en el peor caso.
- `construir_indice`: la posición es el número de registro y la capacidad se duplica. O(n).
- `buscar`: O(log n) en memoria y una sola lectura de disco.

## Parte breve

4. `[  3.14][7   ]`.
5. a) `12 3 `. b) Una vez.
6. Con `ultimo->siguiente`.
7. La unitaria prueba una función aislada; la de integración ejecuta el programa completo y compara su salida.
8. Tiene un tipo propio (`nullptr_t`), así que no se confunde con un entero.
9. `f->ops->area(f)`.
