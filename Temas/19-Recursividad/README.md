# Lección 19 — Recursividad

[Lección en la web](https://facundouferer.ar/cursos/c/recursividad)

Funciones que se llaman a sí mismas, con un caso base y un caso recursivo que se acerca a él.

## Ejemplos

- [ContarHaciaAtras.c](ContarHaciaAtras.c): caso base y caso recursivo.
- [contadorDos.c](contadorDos.c): cuenta hasta 0 con `return`.
- [Factorial.c](Factorial.c): n! = n · (n − 1)!.
- [potencia.c](potencia.c): potencia recursiva.
- [Fibonacci.c](Fibonacci.c): dos llamadas recursivas frente a la versión iterativa.
- [mcd.c](mcd.c): algoritmo de Euclides.
- [MostrarBinario.c](MostrarBinario.c): trabajo a la vuelta de la recursión.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Factorial.c -o programa && ./programa
```
