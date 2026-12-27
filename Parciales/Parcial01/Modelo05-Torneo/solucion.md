# Solución — Parcial 1, modelo 5: Torneo de fútbol

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `calcular_tabla`: para cada par ordenado `(i, j)` compara `goles[i][j]` con la celda simétrica `goles[j][i]`. O(E²).
- `ordenar_tabla`: compara vecinos con un criterio de dos claves e intercambia registros completos; si una pasada no intercambia nada, termina. O(n²), O(n) si ya está ordenada.
- `buscar_equipo`: O(n). La tabla no está ordenada por nombre, así que no sirve la búsqueda binaria.

## Parte breve

**4.** Muestra `0 6 7`. `&&` corta en `x != 0`, que es falso, y no evalúa `y / x`. `y++` entrega 5 y luego `y` vale 6; `7 % 3 * 2` vale 2.

**5.** Muestra `1 3 5`: los pares se saltean y en 7 se corta.

**6.** Seis vueltas (0 a 5). La última accede a `v[5]`, fuera del arreglo: comportamiento indefinido. Debe usarse `<`.

**7.** Muestra `dos`: el `else` pertenece al `if` más cercano, `if (b > 0)`, aunque la sangría sugiera otra cosa.
