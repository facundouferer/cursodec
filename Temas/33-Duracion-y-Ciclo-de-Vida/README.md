# Lección 33 — Duración de almacenamiento y ciclo de vida

[Ver la lección](https://facundouferer.ar/cursos/c/duracion-y-ciclo-de-vida)

Cuánto tiempo existe cada objeto y cómo evitar punteros colgantes.

## Ejemplos

- [DuracionAutomaticaYEstatica.c](DuracionAutomaticaYEstatica.c): contadores automáticos, `static` y globales.
- [DevolverResultados.c](DevolverResultados.c): por valor, en un búfer del llamador o en un `static`.
- [PunteroColgante.c](PunteroColgante.c): por qué no guardar la dirección de un objeto que muere.

## Compilación

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```
