# Lección 36 — Listas

<https://facundouferer.ar/cursos/c/estructuras-dinamicas-listas>

Lista enlazada simple: nodos reservados con `malloc` que se enlazan, se recorren y se liberan uno por uno.

- [InsertarAlInicio.c](InsertarAlInicio.c): inserción en la cabeza en O(1).
- [NuevoNodo.c](NuevoNodo.c): creación de nodos e inserción al final.
- [EliminarNodo.c](EliminarNodo.c): eliminación por valor (cabeza, medio y ausente).
- [Lista.c](Lista.c): insertar, eliminar, buscar y destruir.
- [InsertarOrdenado.c](InsertarOrdenado.c): inserción en orden con puntero al enlace y conteo de nodos.
- [Personas.c](Personas.c): lista de registros con búsqueda por DNI.
- [OpcionesComunes.c](OpcionesComunes.c): menú con las operaciones habituales.
- [AdministrarPersonas.c](AdministrarPersonas.c): menú de personas con entrada validada.
- [peliculas.c](peliculas.c): catálogo con alta, baja, búsqueda y modificación.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Lista.c -o lista && ./lista
```
