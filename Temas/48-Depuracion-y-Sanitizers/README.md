# Lección 48 — Depuración, advertencias y sanitizers

[Ver la lección](https://facundouferer.ar/cursos/c/depuracion-y-sanitizers)

Reproducir, aislar y corregir errores con el depurador y los sanitizers.

## Ejemplos

- [DepurarPromedio.c](DepurarPromedio.c): error por una posición de más, con GDB, LLDB y AddressSanitizer.
- [ComportamientoIndefinido.c](ComportamientoIndefinido.c): desbordamiento y desplazamiento inválido, con UndefinedBehaviorSanitizer.
- [AssertYTraza.c](AssertYTraza.c): suposiciones con `assert` y traza a `stderr` (`-DTRAZA`).

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic -g -O0 -fsanitize=address,undefined DepurarPromedio.c -o programa && ./programa
```

Los programas son correctos por defecto. Agregue `-DMOSTRAR_ERROR` para activar el error en los dos primeros.

Con el error activado y sin sanitizers, en el depurador (`gdb ./programa` o `lldb ./programa`): `b promedio`, `run`, `next`, `p i`, `p suma`, `bt`, `finish`.
