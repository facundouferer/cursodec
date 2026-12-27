# Final 8 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `area_circulo`: convierte la base al tipo concreto; es válido porque `base` es el primer campo.
- `ordenar`: mueve punteros, no estructuras. O(n²) en el peor caso.
- `area_total`: llama por la tabla sin preguntar el tipo. O(n).
- `destruir_todas`: cada puntero se libera una sola vez.

## Parte breve

4. `3.0 8 8`: la división es entera y `a++` usa 7 antes de incrementar.
5. `8`. En `f`, `v` es un puntero y `sizeof v` es el tamaño del puntero.
6. `4 -> 2 -> 1`.
7. `feof` solo se activa después de una lectura fallida. Correcto: `while (fscanf(f, "%d", &x) == 1)`.
8. UndefinedBehaviorSanitizer (`-fsanitize=undefined`).
9. ThreadSanitizer (`-fsanitize=thread`).
