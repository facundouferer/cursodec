# Lección 17 — Modularización y Funciones

[Lección en la web](https://facundouferer.ar/cursos/c/modularizacion-subprogramas-y-funciones)

Dividir un programa en funciones y repartirlo en interfaz (`.h`) e implementación (`.c`).

## Ejemplos

- [FuncionSumarDosNumeros.c](FuncionSumarDosNumeros.c): función con parámetros y `return`.
- [funcionYProcedimiento.c](funcionYProcedimiento.c): diferencia entre función y procedimiento (`void`).
- [ProcedimientoMensaje.c](ProcedimientoMensaje.c): separar el cálculo de la salida.
- [Prototipos.c](Prototipos.c): prototipos y funciones que llaman a funciones.
- [Operaciones/](Operaciones/): programa mínimo en tres archivos.
- [Funciones/](Funciones/): módulo con guardas de inclusión.
- [OperacionesSimples/](OperacionesSimples/): módulos de entrada y cálculo, con una función `static`.
- [MegaOperaciones/](MegaOperaciones/): menú y operaciones en módulos separados.

## Compilar

```sh
# Programas de un archivo
cc -std=c23 -Wall -Wextra -Wpedantic Prototipos.c -o programa && ./programa

# Programas de varios archivos (igual en cada subcarpeta)
cc -std=c23 -Wall -Wextra -Wpedantic Funciones/*.c -o programa && ./programa
```
