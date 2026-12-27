# Lección 3 — Estrategias de Resolución de Problemas

[Ver la lección](https://facundouferer.ar/cursos/c/estrategias-de-resolucion-de-problemas)

Del enunciado al pseudocódigo, a la prueba de escritorio y recién después a C. Cada archivo muestra ese recorrido en sus comentarios.

## Ejemplos

- [TiempoEnDias.c](TiempoEnDias.c): división en subproblemas: días, horas y minutos.
- [EntregaDeBilletes.c](EntregaDeBilletes.c): menor cantidad de billetes, del mayor al menor.
- [Estacionamiento.c](Estacionamiento.c): redondeo hacia arriba y casos en los bordes.

## Compilar

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic TiempoEnDias.c -o programa
./programa
```
