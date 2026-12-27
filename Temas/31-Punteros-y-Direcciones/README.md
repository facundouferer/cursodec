# Lección 31 — Punteros y direcciones de memoria

[Ver la lección](https://facundouferer.ar/cursos/c/punteros-y-direcciones)

La dirección de un objeto, los punteros y cómo usarlos para modificar variables de quien llama.

## Ejemplos

- [Direcciones.c](Direcciones.c): `&`, `*`, `%p` y `NULL`.
- [Intercambiar.c](Intercambiar.c): intercambiar y ordenar dos variables mediante direcciones.
- [ParametrosDeSalida.c](ParametrosDeSalida.c): cociente y resto; mínimo y máximo de un arreglo.
- [PunteroPorValorYConst.c](PunteroPorValorYConst.c): el puntero llega como copia; `const int *` frente a `int *const`.

## Compilación

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
