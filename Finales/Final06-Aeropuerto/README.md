# Final 6 — Vuelos de un aeropuerto

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 5 | Pregunta 4 |
| 2 | 9, 13 | Consigna 1, preguntas 5 y 6 |
| 3 | 19 | Consigna 2 |
| 4 | 22 | Consigna 1 |
| 5 | 31 | Consigna 2 |
| 6 | 34 | Consigna 2 |
| 7 | 40, 42 | Consignas 2 y 3 |
| 8 | 47 | Pregunta 7 |
| 9 | 48 | Pregunta 5 |
| 10 | 52 | Pregunta 8 |
| 11 | 53 | Pregunta 9 |

## Enunciado

Los números de vuelo llegan en orden creciente, el peor caso para un árbol de búsqueda común. Se guardan en un árbol **AVL**. Además se cuentan las demoras importantes del día.

## Parte práctica (35 min, 7 puntos)

1. **(6 min, 1,5 p)** `contar_mayores`: recorre el arreglo de demoras y devuelve cuántas superan el límite.
2. **(21 min, 4 p)** AVL: completa `rotar_izquierda` (modela `rotar_derecha`) y `balancear`, que distingue los cuatro casos. La inserción ya está escrita.
3. **(8 min, 1,5 p)** `pasos`: devuelve cuántos nodos se visitan hasta encontrar un vuelo, o `-1` si no está. Escríbela recursiva: sigue un solo camino.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. Con `#define PUERTAS 4 + 1`, ¿cuánto vale `PUERTAS * 2`? Indica cómo evitarlo.
5. ¿Qué imprime `int x = 0; if (x > 0) if (x > 10) puts("A"); else puts("B"); puts("C");`? ¿Cómo se corrige para que el `else` pertenezca al primer `if`?
6. ¿Cuántas veces imprime `*` el ciclo `for (int i = 10; i > 0; i -= 3) putchar('*');`?
7. Un archivo tiene registros de 40 bytes. ¿En qué byte empieza el registro de la posición 7 (contando desde 0) y qué función mueve allí la posición actual del archivo?
8. ¿Qué garantiza `pthread_mutex_lock` alrededor de una actualización de una variable compartida?
9. Menciona una ventaja de escribir `avion_despegar(&a)` respecto de modificar `a.estado` desde cualquier parte.

## Salida esperada

```text
Demoras de más de 15 min: 3
Raíz: 400, altura: 4
Vuelo 400: 1
Vuelo 450: 3
Vuelo 999: -1
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Recorrido completo y condición correcta | 1,5 |
| 2 | Rotación, cuatro casos y alturas actualizadas | 4 |
| 3 | Caso base y recursión por un solo camino | 1,5 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
