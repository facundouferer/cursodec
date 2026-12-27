# Final 9 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `insertar_antes`: primero se completa el nodo nuevo y luego se redirigen sus vecinos. O(1).
- `borrar` y `deshacer`: el nodo desenganchado recuerda a sus vecinos; deshacer en orden LIFO los restaura exactamente. O(1).
- `contar_palabras`: la bandera detecta el paso de espacio a carácter. O(n).

## Parte breve

4. La entrada no es un entero; el carácter sigue pendiente y hay que descartarlo (por ejemplo con `getchar` hasta `'\n'`).
5. Lee `p->siguiente` después de liberar `p`. Hay que guardar el siguiente antes de `free`.
6. Las funciones de `<ctype.h>` exigen un valor representable como `unsigned char` o `EOF`; un `char` negativo es comportamiento indefinido.
7. Por ejemplo cadena vacía, solo espacios y espacios repetidos o en los extremos.
8. `7`: `i++` se evalúa dos veces (`m` vale 6).
9. Cuando la estructura es grande o no se debe modificar: se evita la copia.
