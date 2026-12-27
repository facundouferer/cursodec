# Lección 25 — Concepto de estructuras

[Ver la lección](https://facundouferer.ar/cursos/c/concepto-de-estructuras)

Una `struct` agrupa campos de distintos tipos en un registro. Se completa con `typedef`, `enum`, `union` y el relleno de alineación.

## Ejemplos

- [Persona.c](Persona.c): definición, carga y acceso a campos
- [Personas.c](Personas.c): inicializadores designados y arreglo de estructuras
- [ArregloDeProductos.c](ArregloDeProductos.c): carga y listado de una tabla
- [BuscarEnUnArreglo.c](BuscarEnUnArreglo.c): búsqueda por un campo clave
- [ComprarPersonas.c](ComprarPersonas.c): comparación campo por campo
- [PromedioDeNotas.c](PromedioDeNotas.c): cálculo sobre los campos de un registro
- [EstadoDePedido.c](EstadoDePedido.c): `typedef`, `enum` y paso por valor
- [UnionEtiquetada.c](UnionEtiquetada.c): `union` con etiqueta
- [TamanoYRelleno.c](TamanoYRelleno.c): `sizeof` y relleno

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
