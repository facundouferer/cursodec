# Lección 45 — Procesamiento Secuencial de Archivos

[Ver la lección](https://facundouferer.ar/cursos/c/procesamiento-secuencial-de-archivos)

Algoritmos sobre archivos que se leen de a un registro, con lectura anticipada y memoria constante.

## Ejemplos

- [Filtrar.c](Filtrar.c): filtro de un archivo hacia otro.
- [CorteDeControl.c](CorteDeControl.c): subtotales por grupo sobre un archivo de texto ordenado.
- [Mezclar.c](Mezclar.c): mezcla de dos archivos ordenados.

Cada programa genera sus propios datos.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Filtrar.c -o programa && ./programa
```
