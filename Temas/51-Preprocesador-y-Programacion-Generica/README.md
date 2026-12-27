# Lección 51 — Preprocesador y programación genérica

[Ver la lección](https://facundouferer.ar/cursos/c/preprocesador-y-programacion-generica)

Macros sin trampas y dos formas de escribir código que sirve para varios tipos.

- [Macros.c](Macros.c): paréntesis, `do { } while (0)`, `#`, `##`, `__VA_OPT__` y doble evaluación.
- [Generic.c](Generic.c): selección de función y formato por tipo con `_Generic`.
- [VectorGenerico.c](VectorGenerico.c): vector dinámico con `void *` y búsqueda secuencial con comparadora.
- [PilaTipada.c](PilaTipada.c): pilas de distintos tipos generadas por una macro.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Generic.c -o generic -lm
```
