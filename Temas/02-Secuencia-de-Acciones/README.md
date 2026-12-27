# Lección 2 — Secuencia de Acciones

[Ver la lección](https://facundouferer.ar/cursos/c/procesos-y-estados)

Un algoritmo como secuencia de acciones que cambia el estado del programa. Los ejemplos con `sleep` y `fork` usan POSIX (Linux y macOS).

## Ejemplos

- [Intercambio.c](Intercambio.c): intercambio de dos valores con una variable auxiliar.
- [TablaDeTraza.c](TablaDeTraza.c): seguimiento del estado paso a paso.
- [EstructuraBasica.c](EstructuraBasica.c): entrada, proceso y salida: área de un círculo.
- [AccionesEstados.c](AccionesEstados.c): secuencia de estados de un proceso.
- [proceso.c](proceso.c): un proceso en espera.
- [proceso1.c](proceso1.c): inicio, ejecución y fin de un proceso.
- [ProcesosConFork.c](ProcesosConFork.c): creación de un proceso hijo (POSIX).

## Compilar

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic Intercambio.c -o programa
./programa
```
