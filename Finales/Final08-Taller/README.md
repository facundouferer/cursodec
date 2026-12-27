# Final 8 — Piezas de un taller de corte

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 6, 8 | Pregunta 4 |
| 2 | 12, 13 | Consignas 2 y 3 |
| 3 | 17 | Consignas 1 a 3 |
| 4 | 21, 27 | Consigna 2, pregunta 5 |
| 5 | 32 | Consigna 2 |
| 6 | 34, 35 | Consignas 1 y 3 |
| 7 | 36, 38 | Pregunta 6 |
| 8 | 45 | Pregunta 7 |
| 9 | 48 | Pregunta 8 |
| 10 | 52 | Pregunta 9 |
| 11 | 55, 56 | Consignas 1 a 3 |

## Enunciado

Un taller corta piezas rectangulares y circulares. Todas comparten una base `Figura` con una tabla de operaciones; el resto del programa usa las operaciones `figura_area` y `figura_destruir`.

## Parte práctica (35 min, 7 puntos)

1. **(14 min, 3 p)** Completa `area_circulo` (usa `PI`) y `crear_circulo` con su tabla `ops_circulo` (modela `crear_rectangulo`).
2. **(12 min, 2,5 p)** `ordenar`: ordena el arreglo de punteros de menor a mayor área usando inserción. No se copian las figuras.
3. **(9 min, 1,5 p)** `area_total` y `destruir_todas` (libera cada figura y deja los punteros en `NULL`).

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. ¿Qué imprime `int a = 7; double b = a / 2; int c = a++ + 1; printf("%.1f %d %d\n", b, c, a);`?
5. Con `int v[8];`, ¿cuánto vale `sizeof v / sizeof v[0]`? ¿Y por qué falla dentro de `f(int v[])`?
6. Se apilan 1, 2, 3; se desapila una vez y se apila 4. Si los elementos se enlazan por la cabeza de una lista, escribe la lista desde la cabeza.
7. Al procesar un archivo, ¿por qué `while (!feof(f))` repite el último registro? Escribe la condición correcta con `fscanf` de un entero.
8. ¿Qué herramienta detecta un entero con signo que se desborda en ejecución?
9. ¿Qué herramienta de compilación detecta una carrera de datos entre hilos?

## Salida esperada

```text
Círculo     3.14
Rectángulo   6.00
Círculo    12.57
Rectángulo  20.00
Área total: 41.71
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Base como primer campo, tabla correcta, `malloc` comprobado | 3 |
| 2 | Inserción sobre punteros | 2,5 |
| 3 | Usa solo la interfaz y no fuga | 1,5 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
