# Lección 46 — Actualización de Archivos Maestros

[Ver la lección](https://facundouferer.ar/cursos/c/actualizacion-de-archivos-maestros)

Aplicación de altas, bajas y modificaciones sobre un archivo maestro.

## Ejemplos

- [ActualizarMaestro.c](ActualizarMaestro.c): apareo de maestro y novedades, novedades inválidas y reemplazo con respaldo.
- [ModificarEnElLugar.c](ModificarEnElLugar.c): modificación con `fseek` y baja lógica.

Cada programa genera sus propios datos.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic ActualizarMaestro.c -o programa && ./programa
```
