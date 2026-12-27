# Lección 56 — Polimorfismo y herencia simulados en C

[Ver la lección](https://facundouferer.ar/cursos/c/polimorfismo-y-herencia-simulados-en-c)

C no tiene herencia ni polimorfismo: se simulan con una estructura base y tablas de punteros a función.

- [Herencia.c](Herencia.c): un perro que incrusta un animal como primer campo.
- [Polimorfismo.c](Polimorfismo.c): despacho de área y perímetro por tabla de operaciones.
- [UnionEtiquetada.c](UnionEtiquetada.c): alternativa con unión y `switch` para tipos cerrados.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Polimorfismo.c -o polimorfismo
```
