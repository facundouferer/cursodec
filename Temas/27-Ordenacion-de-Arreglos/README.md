# Lección 27 — Ordenación de arreglos

[Ver la lección](https://facundouferer.ar/cursos/c/ordenacion-de-arreglos)

Burbuja, selección e inserción: tres métodos O(n²) con distintos mejores casos y distinta estabilidad.

## Ejemplos

- [BurbujaBubbleSort.c](BurbujaBubbleSort.c): intercambio de vecinos con corte temprano
- [SeleccionSelectionSort.c](SeleccionSelectionSort.c): selección del mínimo
- [InsercionInsertionSort.c](InsercionInsertionSort.c): inserción en la parte ordenada
- [ordenarMatrices.c](ordenarMatrices.c): ordenar una matriz a través de un arreglo lineal
- [EstabilidadConRegistros.c](EstabilidadConRegistros.c): ordenamiento estable e inestable de registros
- [ContarComparaciones.c](ContarComparaciones.c): mejor y peor caso medidos

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
