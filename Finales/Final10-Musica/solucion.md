# Final 10 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `encolar` y `desencolar`: la posición libre es `(frente + cantidad) % CAPACIDAD`. O(1).
- `sortear`: `ultimo` queda siempre antes del primero del conteo, por eso se puede quitar en O(1). En total O(n·k).
- `mezclar` y `ordenar`: divide, ordena cada mitad y mezcla; `<=` lo hace estable. O(n log n) y O(n) de memoria auxiliar.

## Parte breve

4. `3 6 1`: `j = 6` e `i = 4`; `--i > 2` es verdadero, así que `i = 3` y por cortocircuito no se ejecuta `i++`.
5. `15 16`.
6. Si algo falla a mitad de camino, el maestro original sigue intacto.
7. Reproducir, aislar, formular una hipótesis, corregir y verificar.
8. Cada hilo espera un recurso que tiene el otro; se evita tomando los mutex siempre en el mismo orden.
9. No: esa función solo llama a `ops->area`; el tipo nuevo aporta su propia tabla.
