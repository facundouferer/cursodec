# Lección 42 — Árboles Balanceados (AVL)

<https://facundouferer.ar/cursos/c/arboles-balanceados-avl>

Un AVL es un árbol de búsqueda que rota sus nodos para que las alturas de cada par de ramas no difieran en más de uno.

- [InsertarAVL.c](InsertarAVL.c): inserción con los cuatro casos de rotación.
- [EliminarAVL.c](EliminarAVL.c): altura con claves ordenadas y eliminación con rebalanceo.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic InsertarAVL.c -o avl && ./avl
```
