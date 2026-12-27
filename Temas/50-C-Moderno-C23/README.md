# Lección 50 — C moderno: novedades de C23

[Ver la lección](https://facundouferer.ar/cursos/c/c23-moderno)

Novedades de ISO C23 y cómo distinguir lo estándar de las extensiones y de las partes opcionales.

- [Novedades.c](Novedades.c): promedio y máximo de un arreglo con `constexpr`, `typeof`, `auto`, `nullptr`, `= {}` y `enum` con tipo fijo.
- [Atributos.c](Atributos.c): puntos acumulados por nivel con `[[fallthrough]]`, `[[nodiscard]]`, `[[noreturn]]` y `unreachable()`.
- [AritmeticaVerificada.c](AritmeticaVerificada.c): factoriales con detección de desborde mediante `<stdckdint.h>`.

`#embed` también es parte de C23, pero no todos los compiladores lo tienen (llegó en GCC 15 y Clang 19), por eso no se usa aquí.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Novedades.c -o novedades
```
