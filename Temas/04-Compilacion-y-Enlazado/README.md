# Lección 4 — Compilación, enlazado y advertencias

[Ver la lección](https://facundouferer.ar/cursos/c/compilacion-y-enlazado)

Las etapas que llevan del código fuente al ejecutable y cómo leer las advertencias del compilador.

## Ejemplos

- [Etapas.c](Etapas.c): preprocesado, compilación, ensamblado y enlazado.
- [Advertencias.c](Advertencias.c): dos advertencias frecuentes y su corrección.
- [EstadoDeSalida.c](EstadoDeSalida.c): el valor de `return` de `main`.
- [Enlazado/main.c](Enlazado/main.c): programa de varios archivos.
- [Enlazado/conversion.c](Enlazado/conversion.c): definición de la función.
- [Enlazado/conversion.h](Enlazado/conversion.h): declaración compartida.

## Compilar

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic Etapas.c -o programa
./programa
```

El programa de `Enlazado/`, compilando por separado:

```sh
cd Enlazado
gcc -std=c23 -Wall -Wextra -Wpedantic -c main.c conversion.c
gcc main.o conversion.o -o conversion
./conversion
```
