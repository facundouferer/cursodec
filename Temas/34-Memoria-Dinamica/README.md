# Lección 34 — Memoria dinámica: malloc, calloc, realloc y free

[Ver la lección](https://facundouferer.ar/cursos/c/memoria-dinamica)

Reservar, redimensionar y liberar memoria en tiempo de ejecución, comprobando cada reserva.

## Ejemplos

- [Promedio.c](Promedio.c): arreglo del tamaño que elige el usuario, con `calloc`.
- [ArregloQueCrece.c](ArregloQueCrece.c): duplicar la capacidad con `realloc` y un puntero temporal.
- [Vector.c](Vector.c): arreglo dinámico encapsulado en una estructura, con `malloc`/`realloc`/`free`.

## Compilación

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
