# Lección 41 — Expresiones y Notación Postfija

<https://facundouferer.ar/cursos/c/expresiones-y-notacion-postfija>

Una pila y un árbol permiten evaluar expresiones respetando precedencia y paréntesis.

- [InfijaAPostfija.c](InfijaAPostfija.c): conversión con pila de operadores y evaluación con pila de números.
- [ArbolDeExpresion.c](ArbolDeExpresion.c): árbol de expresión, sus tres recorridos y su evaluación.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic InfijaAPostfija.c -o postfija && ./postfija
```
