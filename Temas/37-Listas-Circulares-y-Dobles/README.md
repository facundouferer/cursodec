# Lección 37 — Listas Circulares y Dobles

<https://facundouferer.ar/cursos/c/listas-circulares-y-dobles>

En una lista circular el último nodo vuelve al primero; en una doble cada nodo conoce a sus dos vecinos.

- [ListasDoblementeEnlazada.c](ListasDoblementeEnlazada.c): lista doble recorrida en ambos sentidos.
- [ListaCircular.c](ListaCircular.c): ronda con eliminación (problema de Josefo).
- [ListaDobleCentinela.c](ListaDobleCentinela.c): centinela para enganchar y quitar sin casos especiales.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic ListaCircular.c -o ronda && ./ronda
```
