# Lección 22 — Operaciones con Arreglos

[Lección en la web](https://facundouferer.ar/cursos/c/operaciones-con-arreglos)

Recorrer, buscar, insertar y eliminar respetando la capacidad y la cantidad usada.

## Ejemplos

- [Busqueda.c](Busqueda.c): búsqueda lineal.
- [Insercion.c](Insercion.c): insertar corriendo elementos a la derecha.
- [Eliminacion.c](Eliminacion.c): eliminar corriendo elementos a la izquierda.
- [MaximoEInversion.c](MaximoEInversion.c): máximo, inversión y recorrido hacia atrás.
- [recorridoDeDosArrays.c](recorridoDeDosArrays.c): recorrido simultáneo y acumulación.
- [sumaDeMatrices.c](sumaDeMatrices.c): suma elemento a elemento.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Busqueda.c -o programa && ./programa
```
