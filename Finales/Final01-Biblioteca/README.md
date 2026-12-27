# Final 1 — Préstamos de una biblioteca

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 4, 8 | Preguntas 4 y 5 |
| 2 | 11 | Pregunta 6 |
| 3 | 19 | Consigna 3 |
| 4 | 25, 26 | Consigna 1 |
| 5 | 31 | Consigna 2 |
| 6 | 34 | Consigna 2 |
| 7 | 36 | Consignas 2 y 3 |
| 8 | 44 | Consigna 3 |
| 9 | 48 | Pregunta 7 |
| 10 | 50 | Pregunta 8 |
| 11 | 53 | Pregunta 9 |

## Enunciado

Una biblioteca tiene un catálogo ordenado por código y una serie de pedidos de préstamo. Cada préstamo válido se guarda en una lista enlazada **ordenada por día de devolución** (a igual día, se respeta el orden de llegada).

## Parte práctica (35 min, 7 puntos)

1. **(9 min, 2 p)** `buscar_libro`: búsqueda binaria en el catálogo. Devuelve el índice o `-1`.
2. **(15 min, 3 p)** `insertar_prestamo`: reserva el nodo y lo inserta en orden. Devuelve `false` si no hay memoria.
3. **(11 min, 2 p)** `total_dias` (recursiva: suma de los días de devolución) y `guardar_vencidos`: escribe en el archivo los préstamos con día menor que `hoy`, uno por línea con el formato `codigo dia`, y devuelve cuántos escribió (`-1` si falla).

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. ¿Qué imprime `printf("%d %d %d", 17 / 5, -17 % 5, 7 > 3 && 2 > 4);`?
5. `main.c` llama a `area()`, que está declarada en `area.h` y definida en `area.c`. Si se compila solo `cc main.c`, ¿el error es de compilación o de enlazado? ¿Por qué?
6. ¿Qué imprime este fragmento?

```c
int x = 2, s = 0;
switch (x) {
    case 1: s += 1; break;
    case 2: s += 10;
    case 3: s += 100; break;
    default: s += 1000;
}
printf("%d\n", s);
```

7. `int v[5]; for (int i = 0; i <= 5; i++) { v[i] = i; }` ¿Cuál es el error y qué opción del compilador lo detecta al ejecutar?
8. En C23, ¿qué diferencia hay entre `constexpr int TAM = 10;` y `const int tam = leer();`?
9. ¿Qué gana un programa si las funciones que modifican la lista son las únicas que tocan `siguiente`? Una o dos líneas.

## Salida esperada

```text
Código 999: no está en el catálogo
Préstamos por vencimiento:
  día  7: Algoritmos
  día  7: Bases de datos
  día 10: Sistemas operativos
  día 14: Compiladores
  día 21: Redes
Suma de días: 59
Vencidos guardados: 3
  archivo: 101 7
  archivo: 205 7
  archivo: 530 10
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Límites correctos, medio sin desbordamiento, devuelve `-1` | 2 |
| 2 | Inserta al inicio, al medio y al final; comprueba `malloc` | 3 |
| 3 | Caso base correcto, `fopen` comprobado y `fclose` | 2 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
