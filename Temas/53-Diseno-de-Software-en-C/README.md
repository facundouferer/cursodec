# Lección 53 — Diseño de software en C: ideas de la POO

[Ver la lección](https://facundouferer.ar/cursos/c/introduccion-a-poo-en-c)

C es procedural: aquí se agrupan datos y operaciones con `struct` y funciones, sin clases ni control de acceso.

- [Clase.c](Clase.c): una persona como datos más funciones con prefijo común.
- [Cuenta.c](Cuenta.c): abstracción a partir de las operaciones, con reglas dentro de cada una.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Clase.c -o clase
```
