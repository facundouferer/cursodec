# Lección 49 — Pruebas, estilo y portabilidad

[Ver la lección](https://facundouferer.ar/cursos/c/pruebas-estilo-y-portabilidad)

Pruebas automáticas, contratos documentados y código que se comporta igual en otras máquinas.

## Ejemplos

- [modulo_notas/](modulo_notas/): módulo con contrato en [notas.h](modulo_notas/notas.h), implementación en [notas.c](modulo_notas/notas.c) y pruebas con `assert` en [test_notas.c](modulo_notas/test_notas.c).
- [EjecutorDePruebas.c](EjecutorDePruebas.c): macro que cuenta fallas y devuelve un código de salida.
- [OrdenDeBytes.c](OrdenDeBytes.c): enteros de ancho fijo y orden de bytes definido en archivos binarios.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic -g -fsanitize=address,undefined modulo_notas/*.c -o test_notas && ./test_notas
cc -std=c23 -Wall -Wextra -Wpedantic EjecutorDePruebas.c -o programa && ./programa
```
