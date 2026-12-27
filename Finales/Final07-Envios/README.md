# Final 7 — Envíos con archivo indexado

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 7 | Pregunta 4 |
| 2 | 12, 14 | Pregunta 5 |
| 3 | 17 | Consignas 1 a 3 |
| 4 | 26, 30 | Consignas 1 y 3 |
| 5 | 31 | Consigna 3 |
| 6 | 34 | Consigna 2 |
| 7 | 37 | Pregunta 6 |
| 8 | 44, 47 | Consignas 2 y 3 |
| 9 | 49 | Pregunta 7 |
| 10 | 50 | Pregunta 8 |
| 11 | 56 | Pregunta 9 |

## Enunciado

Los envíos se guardan en un archivo binario en orden de llegada. Para buscar por número de guía se construye en memoria un **índice** `(guía, posición)` ordenado.

## Parte práctica (35 min, 7 puntos)

1. **(14 min, 3 p)** `particionar`: deja antes del pivote (el último elemento) las guías menores y devuelve la posición final del pivote. `quicksort` e `intercambiar` ya están escritas.
2. **(9 min, 2 p)** `construir_indice`: dentro del ciclo de lectura, agrega una entrada `(guía, posición)` al arreglo dinámico.
3. **(12 min, 2 p)** `buscar`: búsqueda binaria en el índice y lectura directa del registro con `fseek` y `fread`. Devuelve `false` si no existe.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. ¿Qué imprime `printf("[%6.2f][%-4d]", 3.14159, 7);`?
5. Da la salida de cada fragmento: a) `int n = 120; while (n > 9) { n = n / 10 + n % 10; printf("%d ", n); }` b) ¿cuántas veces se ejecuta el cuerpo de `int i = 10; do { i++; } while (i < 5);`?
6. En una lista circular con puntero al último, ¿cómo se accede al primero?
7. ¿Qué diferencia hay entre una prueba unitaria y una de integración con `diff`?
8. ¿Qué ventaja tiene `nullptr` sobre `NULL`?
9. En una tabla de operaciones, ¿qué se escribe para llamar a `area` desde `const Figura *f` cuyo campo `ops` apunta a la tabla?

## Salida esperada

```text
Índice: 1002@1 2005@3 3003@4 4001@2 5004@0
2005: Posadas, 20 kg
5004: Resistencia, 12 kg
9999: no existe
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Partición correcta, incluido un tramo ya ordenado | 3 |
| 2 | Posiciones correctas, `realloc` seguro | 2 |
| 3 | Búsqueda binaria y acceso directo comprobado | 2 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
