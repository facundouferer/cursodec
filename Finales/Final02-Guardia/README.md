# Final 2 — Guardia de un hospital

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 2 | Pregunta 4 |
| 2 | 10 | Pregunta 4 |
| 3 | 17 | Consignas 1 a 3 |
| 4 | 25, 28 | Consigna 3 |
| 5 | 31 | Consigna 1 |
| 6 | 34, 35 | Consigna 1, pregunta 5 |
| 7 | 38, 39 | Consignas 1 y 2 |
| 8 | 43 | Pregunta 6 |
| 9 | 49 | Pregunta 7 |
| 10 | 51 | Pregunta 8 |
| 11 | 54 | Pregunta 9 |

## Enunciado

Los pacientes esperan en una **cola**. Cada paciente atendido se apila en un historial para poder mostrar primero al último atendido. Al final se emite un resumen de atenciones agrupado por sector.

## Parte práctica (35 min, 7 puntos)

1. **(14 min, 3 p)** Cola con punteros al frente y al final: en `encolar` enlaza el nodo ya reservado; escribe `desencolar`, que copia el dato, libera el nodo y devuelve `false` si la cola está vacía.
2. **(7 min, 1,5 p)** `apilar` sobre el arreglo del historial. Devuelve `false` si está lleno.
3. **(14 min, 2,5 p)** `resumen`: las atenciones ya vienen ordenadas por sector. Con un corte de control, muestra por sector la cantidad y los minutos (el total general ya está declarado y se imprime en el código base).

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. Haz la tabla de traza de `int a = 3, b = 8; a = a + b; b = a - b; a = a - b;` y di qué imprime después `puts(a > b ? "mayor a" : "mayor b");`.
5. `char *p = malloc(10); if (p == NULL) { return 1; } char *q = p; free(p); q[0] = 'a';` Nombra el error.
6. ¿Por qué `strtol` permite detectar la entrada `"12x"` y `atoi` no?
7. Para una función `bool es_bisiesto(int anio)`, escribe tres `assert` que cubran casos límite distintos.
8. Con `#define DOBLE(x) x + x`, ¿cuánto vale `3 * DOBLE(2)`? Corrige la macro.
9. El `.h` solo declara `typedef struct Turno Turno;`. ¿Puede `main.c` escribir `Turno t;`? ¿Por qué?

## Salida esperada

```text
Turno 1: espera 0 min
Turno 2: espera 15 min
Turno 3: espera 45 min
Turno 4: espera 55 min
Historial: 4 3 2 1
Clínica: atenciones 2, minutos 25
Pediatría: atenciones 1, minutos 30
Trauma: atenciones 2, minutos 45
Total: atenciones 5, minutos 100
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Frente y final correctos (también al vaciarse), sin fugas | 3 |
| 2 | Respeta la capacidad | 1,5 |
| 3 | Dos ciclos con un índice común, procesa el último grupo | 2,5 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
