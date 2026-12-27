# Lección 43 — Biblioteca estándar y manejo de errores

[Ver la lección](https://facundouferer.ar/cursos/c/biblioteca-estandar-y-errores)

Uso de la biblioteca estándar para clasificar caracteres, convertir texto, ordenar y manejar errores.

## Ejemplos

- [ContarCaracteres.c](ContarCaracteres.c): filtro con `getchar` y `<ctype.h>`.
- [ConvertirEntero.c](ConvertirEntero.c): conversión validada con `strtol` y códigos de retorno.
- [SalidaUnica.c](SalidaUnica.c): liberar en todos los caminos con `goto limpiar`.
- [OrdenarYBuscar.c](OrdenarYBuscar.c): `qsort` y búsqueda binaria con `bsearch`.

## Compilación

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
