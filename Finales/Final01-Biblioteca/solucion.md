# Final 1 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `buscar_libro`: mantiene los límites inclusivos `inicio` y `fin` y descarta la mitad en cada vuelta. O(log n).
- `insertar_prestamo`: avanza con un puntero a puntero mientras el día sea menor o igual; así insertar en la cabeza no es un caso especial. O(n).
- `total_dias`: caso base lista vacía. O(n) en tiempo y en pila.
- `guardar_vencidos`: como la lista está ordenada, corta en el primer préstamo no vencido. O(n).

## Parte breve

4. `3 -2 0`: la división entera trunca hacia cero y el resto conserva el signo del dividendo.
5. De enlazado: la declaración alcanza para compilar `main.c`, pero falta la definición de `area`.
6. `110`: el `case 2` no tiene `break` y cae en el `case 3`.
7. Escribe `v[5]`, fuera del arreglo (comportamiento indefinido). Lo detecta `-fsanitize=address` (o `undefined`).
8. `constexpr` exige un valor conocido al compilar; `const` solo impide modificarlo después de inicializado.
9. El orden y los enlaces (los invariantes) se garantizan en un solo lugar y un error se busca allí.
