# Lección 28 — Corte de control

[Ver la lección](https://facundouferer.ar/cursos/c/corte-de-control)

Procesa datos agrupados por una clave: al cambiar la clave se cierra el grupo y se informan sus resultados.

## Ejemplos

- [CorteUnNivel.c](CorteUnNivel.c): subtotales, total y grupo mayor
- [CorteDosNiveles.c](CorteDosNiveles.c): clave mayor y clave menor
- [OrdenarYAgrupar.c](OrdenarYAgrupar.c): ordenar por la clave antes del corte

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
