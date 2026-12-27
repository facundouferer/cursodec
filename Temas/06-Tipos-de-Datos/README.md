# Lección 6 — Tipos de Datos

[Ver la lección](https://facundouferer.ar/cursos/c/tipos-de-datos)

Qué valores guarda cada tipo, cuánto ocupa y qué pasa al convertirlo o superar su rango.

## Ejemplos

- [TiposDeDatos.c](TiposDeDatos.c): tipos básicos.
- [rectngulo.c](rectngulo.c): área de un rectángulo con `double`.
- [suma.c](suma.c): suma sin desbordar, con un cast.
- [TamaniosYLimites.c](TamaniosYLimites.c): `sizeof`, `<limits.h>` y vuelta de `unsigned`.
- [Conversiones.c](Conversiones.c): división entera, truncamiento, signo y precisión.

## Compilar

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic TiposDeDatos.c -o programa
./programa
```
