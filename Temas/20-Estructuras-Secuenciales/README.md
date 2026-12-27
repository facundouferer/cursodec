# Lección 20 — Estructuras Secuenciales

[Lección en la web](https://facundouferer.ar/cursos/c/manejo-de-estructuras-secuenciales-de-datos)

Por qué agrupar datos en secuencia, antes de ver los arreglos.

## Ejemplos

- [VariablesSueltas.c](VariablesSueltas.c): el problema de una variable por dato.
- [SecuenciaDeDatos.c](SecuenciaDeDatos.c): recorrido secuencial: promedio y máximo.
- [AccesoSecuencialYDirecto.c](AccesoSecuencialYDirecto.c): costo de llegar a la posición k.
- [CapacidadYCantidad.c](CapacidadYCantidad.c): capacidad fija y cantidad usada.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic SecuenciaDeDatos.c -o programa && ./programa
```
