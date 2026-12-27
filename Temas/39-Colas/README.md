# Lección 39 — Colas

<https://facundouferer.ar/cursos/c/estructuras-dinamicas-colas>

Una cola atiende en orden de llegada: se entra por el final y se sale por el frente (FIFO).

- [cola.c](cola.c): cola enlazada con punteros al frente y al final.
- [ColaCircular.c](ColaCircular.c): cola de capacidad fija sobre un arreglo circular.
- [RoundRobin.c](RoundRobin.c): planificación de procesos por turnos.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic cola.c -o cola && ./cola
```
