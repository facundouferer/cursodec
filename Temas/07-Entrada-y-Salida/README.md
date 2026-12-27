# Lección 7 — Entrada y Salida

[Ver la lección](https://facundouferer.ar/cursos/c/entrada-y-salida)

Mostrar datos con `printf` y leerlos con `scanf` comprobando siempre lo que devuelve.

## Ejemplos

- [imprimirEnConsola.c](imprimirEnConsola.c): especificadores de formato.
- [TablaDePrecios.c](TablaDePrecios.c): ancho, alineación y precisión.
- [sumaDeDosNumeros.c](sumaDeDosNumeros.c): lectura validada y suma.
- [ingresoDeDatos.c](ingresoDeDatos.c): lectura de una palabra con límite de tamaño.
- [ReintentarLectura.c](ReintentarLectura.c): descarte del búfer y `" %c"`.
- [hora.c](hora.c): hora actual con formato.

## Compilar

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic imprimirEnConsola.c -o programa
./programa
```
