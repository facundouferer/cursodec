# Lección 21 — Arreglos

[Lección en la web](https://facundouferer.ar/cursos/c/arreglos-unidimensionales-y-multidimensionales)

Elementos del mismo tipo en celdas contiguas, indexadas desde 0.

## Ejemplos

- [Vectores.c](Vectores.c): recorrido por índice.
- [Recorrido.c](Recorrido.c): cuadrado de cada elemento.
- [recorridoCuadrado.c](recorridoCuadrado.c): cantidad de elementos con `sizeof`.
- [Inicializacion.c](Inicializacion.c): formas de inicializar.
- [ValidarIndice.c](ValidarIndice.c): validar el índice antes de acceder.
- [ArreglosEnFunciones.c](ArreglosEnFunciones.c): arreglo y cantidad como parámetros.
- [Matrices.c](Matrices.c): matriz de 2 × 3.
- [RecorridoMatriz.c](RecorridoMatriz.c): recorrido por filas.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Vectores.c -o programa && ./programa
```
