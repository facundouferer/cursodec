# Lección 47 — Archivos Indexados

[Ver la lección](https://facundouferer.ar/cursos/c/archivos-indexados)

Llegar a un registro por su clave mediante un índice y acceso directo.

## Ejemplos

- [IndiceEnMemoria.c](IndiceEnMemoria.c): construcción del índice, `bsearch` y una sola lectura de datos.
- [AltasYBajas.c](AltasYBajas.c): índice ordenado al día, guardado en disco y reconstrucción.

Cada programa genera sus propios datos.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic IndiceEnMemoria.c -o programa && ./programa
```
