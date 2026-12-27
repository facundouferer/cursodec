# Lección 23 — Matrices y Tablas Estadísticas

[Lección en la web](https://facundouferer.ar/cursos/c/matrices-y-tablas-estadisticas)

Problemas habituales con matrices y construcción de tablas que cuentan datos por dos categorías.

## Ejemplos

- [TotalesPorFilaYColumna.c](TotalesPorFilaYColumna.c): arreglos de acumuladores.
- [MaximosYDiagonales.c](MaximosYDiagonales.c): máximos y diagonales.
- [Transpuesta.c](Transpuesta.c): cambiar filas por columnas.
- [TablaDeDobleEntrada.c](TablaDeDobleEntrada.c): clasificar usando los datos como índices y calcular porcentajes.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic TablaDeDobleEntrada.c -o programa && ./programa
```
