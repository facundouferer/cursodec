# Lección 35 — Propiedad de la memoria y errores frecuentes

[Ver la lección](https://facundouferer.ar/cursos/c/propiedad-y-errores-de-memoria)

Quién reserva, quién usa y quién libera cada bloque, y cómo detectar los errores de memoria.

## Ejemplos

- [CrearDestruir.c](CrearDestruir.c): par `crear_persona`/`destruir_persona`.
- [TransferirPropiedad.c](TransferirPropiedad.c): una agenda que pasa a ser dueña de lo que guarda.
- [ErroresFrecuentes.c](ErroresFrecuentes.c): desborde por uno, doble liberación, `realloc` y uso después de liberar.

## Compilación

```sh
cc -std=c23 -Wall -Wextra -Wpedantic archivo.c -o programa
./programa
```

Para ver el informe de AddressSanitizer:

```sh
cc -std=c23 -Wall -Wextra -Wpedantic -g -fsanitize=address -DMOSTRAR_ERROR ErroresFrecuentes.c -o errores
./errores
```
