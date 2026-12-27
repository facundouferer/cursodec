# Final 5 — Calificaciones de una comisión

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 3 | Pregunta 4 |
| 2 | 13, 15 | Consigna 1, pregunta 5 |
| 3 | 19 | Consignas 2 y 3 |
| 4 | 21, 23 | Consigna 1 |
| 5 | 31, 32, 33 | Preguntas 6 y 7 |
| 6 | 34 | Consigna 2 |
| 7 | 40 | Consignas 2 y 3 |
| 8 | 44 | Consigna 3 |
| 9 | 48 | Pregunta 7 |
| 10 | 51 | Pregunta 8 |
| 11 | 56 | Pregunta 9 |

## Enunciado

Cada estudiante tiene un legajo y tres notas (una fila de una matriz). Con el promedio de cada fila se arma un árbol binario de búsqueda ordenado por legajo.

## Parte práctica (35 min, 7 puntos)

1. **(9 min, 2 p)** `promedios`: en un solo recorrido de la matriz calcula el promedio de cada fila y acumula el total de cada columna. La búsqueda del mayor total ya está escrita.
2. **(13 min, 2,5 p)** `insertar` en el árbol, de forma recursiva. Recibe la dirección de la raíz y devuelve `false` si no hay memoria.
3. **(13 min, 2,5 p)** `altura` (árbol vacío: 0) y `guardar_aprobados`: recorrido inorden que escribe `legajo promedio` (dos decimales) de quienes tienen promedio mayor o igual a 6.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. Un algoritmo clasifica una nota de 0 a 10 como "desaprobado" (menor que 6) o "aprobado". Da cuatro casos de prueba que incluyan los bordes.
5. ¿Qué imprime `for (int i = 1; i <= 3; i++) { for (int j = i; j <= 3; j++) { printf("%d%d ", i, j); } }`?
6. Con `int v[] = {5, 8, 13, 21}; int *p = v + 1;`, ¿cuánto valen `*p`, `p[2]` y `*v + 2`?
7. ¿Qué error tiene `int *crear(void) { int x = 5; return &x; }` y con qué herramienta o aviso se detecta?
8. Escribe una selección `_Generic` que devuelva `"entero"` para `int` y `"real"` para `double`.
9. ¿Qué permite incluir `Figura base;` como **primer** campo de `struct Circulo`?

## Salida esperada

```text
Examen con mayor total: 3
Altura del árbol: 3
Aprobados por legajo:
  2500 6.33
  5200 8.00
  7400 9.33
  9000 7.00
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Índices correctos y división real | 2 |
| 2 | Caso base, enlace a través del puntero doble, `malloc` comprobado | 2,5 |
| 3 | Recursión correcta, recorrido inorden | 2,5 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
