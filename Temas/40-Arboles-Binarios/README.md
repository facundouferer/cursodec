# Lección 40 — Árboles Binarios

<https://facundouferer.ar/cursos/c/arboles-binarios>

Cada nodo tiene hasta dos hijos; el árbol binario de búsqueda además los ordena para descartar una rama en cada paso.

- [arboles.c](arboles.c): inserción, búsqueda, recorridos y altura.
- [ArbolFamilair.c](ArbolFamilair.c): árbol genealógico recorrido en preorden.
- [EliminarEnArbol.c](EliminarEnArbol.c): eliminación de una clave en sus tres casos.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic arboles.c -o arboles && ./arboles
```
