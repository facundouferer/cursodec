# Lección 32 — Punteros, arreglos y estructuras

[Ver la lección](https://facundouferer.ar/cursos/c/punteros-arreglos-y-estructuras)

Aritmética de punteros, acceso a estructuras con `->`, punteros dobles, `void *` y punteros a función.

## Ejemplos

- [AritmeticaDePunteros.c](AritmeticaDePunteros.c): suma y posición del mayor recorriendo con un puntero.
- [CadenasYEstructuras.c](CadenasYEstructuras.c): longitud de una cadena y mejor nota con `->`.
- [PunteroDoble.c](PunteroDoble.c): búsqueda lineal que entrega un puntero mediante `int **`.
- [PunterosAFunciones.c](PunterosAFunciones.c): `qsort` y aplicación de una función a cada elemento.

## Compilación

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
