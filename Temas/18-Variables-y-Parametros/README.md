# Lección 18 — Variables y Parámetros

[Lección en la web](https://facundouferer.ar/cursos/c/variables-parametros-y-pasaje)

Alcance y duración de las variables, y pasaje de argumentos: C pasa siempre por valor.

## Ejemplos

- [PasajePorValor.c](PasajePorValor.c): la función modifica una copia.
- [PasajePorReferencia.c](PasajePorReferencia.c): simulación: se pasa por valor una dirección (punteros, lección 31).
- [DevolverResultado.c](DevolverResultado.c): comunicar el resultado con `return`.
- [AlcanceYOcultamiento.c](AlcanceYOcultamiento.c): alcance de bloque y ocultamiento de nombres.
- [VariableStatic.c](VariableStatic.c): duración automática frente a estática.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic PasajePorValor.c -o programa && ./programa
```
