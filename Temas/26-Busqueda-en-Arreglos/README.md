# Lección 26 — Búsqueda en arreglos

[Ver la lección](https://facundouferer.ar/cursos/c/busqueda-en-arreglos)

La búsqueda lineal es O(n) y sirve siempre; la binaria es O(log n) pero exige datos ordenados por la clave.

## Ejemplos

- [BusquedaLineal.c](BusquedaLineal.c): recorrido que devuelve índice o -1
- [BusquedaBinaria.c](BusquedaBinaria.c): ordenar y partir la zona a la mitad
- [BusquedaEnRegistros.c](BusquedaEnRegistros.c): búsqueda por nombre y por legajo en estructuras
- [ContarPasos.c](ContarPasos.c): comparaciones en el peor caso de cada método

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
