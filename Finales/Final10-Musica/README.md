# Final 10 — Cola de reproducción de música

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 8 | Pregunta 4 |
| 2 | 12 | Pregunta 5 |
| 3 | 17 | Consignas 1 a 3 |
| 4 | 22, 30 | Consigna 3 |
| 5 | 32 | Consigna 3 |
| 6 | 34 | Consigna 2 |
| 7 | 37, 39 | Consignas 1 y 2 |
| 8 | 46 | Pregunta 6 |
| 9 | 48 | Pregunta 7 |
| 10 | 52 | Pregunta 8 |
| 11 | 56 | Pregunta 9 |

## Enunciado

Un reproductor usa una **cola circular** de capacidad fija, organiza un sorteo de canciones con una **lista circular** y ordena las duraciones con **merge sort**.

## Parte práctica (35 min, 7 puntos)

1. **(11 min, 2 p)** `encolar` y `desencolar` sobre un arreglo circular. Devuelven `false` si la cola está llena o vacía.
2. **(12 min, 2,5 p)** `sortear`: la lista circular ya está armada y se recibe el puntero al **último**. Contando desde el primero, elimina cada `k`-ésimo nodo, muestra su valor y libéralo, hasta que quede uno. Devuelve ese nodo.
3. **(12 min, 2,5 p)** `mezclar`: mezcla las dos mitades ya ordenadas `v[0..medio)` y `v[medio..n)` en `tmp`. `ordenar` (merge sort) ya está escrita.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. ¿Qué imprime este fragmento?

```c
int i = 3;
int j = i++ * 2;
bool r = --i > 2 || i++ > 0;
printf("%d %d %d\n", i, j, r);
```

5. ¿Qué muestra `int s = 0, n = 1; while (n <= 8) { s += n; n *= 2; } printf("%d %d", s, n);`?
6. Al actualizar un maestro, ¿por qué se escribe un archivo nuevo y se reemplaza el anterior solo al final?
7. Ordena los pasos de depuración: corregir, reproducir, verificar, formular una hipótesis, aislar.
8. ¿Qué es un interbloqueo (deadlock) y cómo se evita con dos mutex?
9. Dos tipos de figura comparten la misma interfaz (el tipo de la tabla de operaciones). Al agregar un tercero, ¿hay que modificar la función que calcula el área total? ¿Por qué?

## Salida esperada

```text
Cola llena: se rechaza 5
Suena 1
Suena 2
Resto: 3 4 6
Eliminadas: 3 6 2 7 5 1
Queda: 4
Duraciones: 95 180 180 200 215 260 340
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Índices con módulo, llena y vacía distinguidas | 2 |
| 2 | Reenlaza bien, libera y actualiza el recorrido | 2,5 |
| 3 | Mezcla completa, con el resto de cada mitad y estable | 2,5 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
