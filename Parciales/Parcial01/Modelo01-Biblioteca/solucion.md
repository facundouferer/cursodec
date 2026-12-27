# Solución — Parcial 1, modelo 1: Biblioteca escolar

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `ordenar_por_codigo`: inserta cada libro en la parte ya ordenada, corriendo hacia la derecha los de código mayor. O(n²) en el peor caso, O(n) si ya está ordenado; memoria O(1).
- `buscar_libro`: descarta la mitad del intervalo en cada comparación. O(log n). Exige el orden por código.
- `informar_por_genero`: un ciclo por grupo y otro dentro del grupo, con el mismo índice. O(n).

## Parte breve

**4.** 1) Al enlazar: el compilador acepta la llamada porque conoce el prototipo, pero el enlazador no encuentra la definición. 2) No hay error: `-c` genera `principal.o` sin enlazar.

**5.** Muestra `20 30`. `TOPE` es un reemplazo de texto: `10 + 5 * 2` vale 20. `LIMITE` es un objeto con valor 15, y `15 * 2` vale 30.

**6.** Falta `;` después del primer `printf`; el comentario `/*` no se cierra con `*/`; falta la llave `}` final de `main`.
