# Lección 38 — Pilas

<https://facundouferer.ar/cursos/c/estructuras-dinamicas-pilas>

Una pila solo permite operar sobre el tope: el último en entrar es el primero en salir (LIFO).

- [Pila.c](Pila.c): pila enlazada con apilar, desapilar y ver el tope.
- [PilaArreglo.c](PilaArreglo.c): la misma interfaz sobre un arreglo que crece con `realloc`.
- [ParentesisBalanceados.c](ParentesisBalanceados.c): verificación de símbolos balanceados con una pila.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Pila.c -o pila && ./pila
```
