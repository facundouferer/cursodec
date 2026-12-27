# Lección 24 — Cadenas de caracteres y operaciones

[Ver la lección](https://facundouferer.ar/cursos/c/cadenas-de-caracteres-y-operaciones)

Una cadena es un arreglo de `char` terminado en `'\0'`. Se distingue la capacidad de la longitud y se opera sin desbordar.

## Ejemplos

- [CadenaDeCaarcteres.c](CadenaDeCaarcteres.c): declaración, capacidad y longitud
- [LongitudDeUnaCadena.c](LongitudDeUnaCadena.c): `strlen` y `%zu`
- [CopiarCadenas.c](CopiarCadenas.c): copia con límite usando `snprintf`
- [ConcatenarCadeas.c](ConcatenarCadeas.c): concatenación con `strncat` y el lugar libre
- [CopararCadenas.c](CopararCadenas.c): comparación con `strcmp`
- [BuscarUnCaracter.c](BuscarUnCaracter.c): búsqueda de un carácter con `strchr` y `strcspn`
- [BuscarUnaSubCadena.c](BuscarUnaSubCadena.c): búsqueda de una subcadena con `strstr`
- [buscarNombre.c](buscarNombre.c): lectura de una palabra con límite y búsqueda
- [LeerLineaConFgets.c](LeerLineaConFgets.c): lectura de una línea con `fgets`
- [ContarPalabras.c](ContarPalabras.c): recorrido hasta el terminador con estado dentro/fuera

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
