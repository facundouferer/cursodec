# Lección 55 — Objetos y operaciones: diseño basado en struct

[Ver la lección](https://facundouferer.ar/cursos/c/objetos-metodos-y-diseno-basado-en-struct)

El objeto va como primer parámetro, los tipos se componen y los errores se informan con códigos de retorno.

- [Composicion.c](Composicion.c): un rectángulo compuesto con un punto; punto contenido en un rectángulo.
- [Inventario.c](Inventario.c): arreglo dinámico con búsqueda secuencial, alta, baja de unidades y códigos de resultado.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Inventario.c -o inventario
```
