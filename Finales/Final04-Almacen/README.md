# Final 4 — Actualización del stock de un almacén

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 1 | Pregunta 4 |
| 2 | 16 | Pregunta 5 |
| 3 | 17 | Consignas 1 y 2 |
| 4 | 20, 29 | Consigna 1, pregunta 6 |
| 5 | 31 | Consigna 1 |
| 6 | 34 | Consigna 2 |
| 7 | 36 | Pregunta 6 |
| 8 | 44, 45, 46 | Consignas 1 y 2 |
| 9 | 48 | Pregunta 7 |
| 10 | 50 | Pregunta 8 |
| 11 | 54 | Pregunta 9 |

## Enunciado

Hay un archivo maestro binario de productos ordenado por código y un arreglo de novedades desordenado. Se genera un maestro nuevo aplicando las novedades: `A` alta, `B` baja, `M` suma la cantidad (puede ser negativa). Puede haber varias novedades para un mismo código y se aplican en el orden en que llegan.

## Parte práctica (35 min, 7 puntos)

1. **(26 min, 5 p)** `actualizar`: apareo del maestro (lectura anticipada con `leer`) con las novedades, que `ordenar` ya dejó ordenadas. En cada vuelta toma la menor clave, indica si el producto `existe` en el maestro, llama a `aplicar` (ya escrita) y escribe el producto si al final existe.
2. **(9 min, 2 p)** `cargar`: dentro del ciclo de lectura, agrega cada registro a un arreglo dinámico que crece con `realloc`.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. ¿Qué función se ejecuta primero en un programa en C y qué indica que devuelva `0`?
5. Con la entrada `hola  mundo cruel` (dos espacios), ¿cuánto vale `palabras` si se suma 1 cada vez que empieza una palabra (un carácter que no es un espacio, estando fuera de una palabra)?
6. ¿Qué operación es O(1) en un arreglo y O(n) en una lista enlazada? ¿Y cuál al revés?
7. El programa termina con `segmentation fault`. ¿Qué dos órdenes de GDB o LLDB permiten ver dónde ocurrió y el valor de una variable?
8. ¿Qué devuelve `ckd_add(&r, INT_MAX, 1)` de `<stdckdint.h>`?
9. Con un tipo opaco `Producto`, ¿cómo se garantiza que el stock nunca sea negativo?

## Salida esperada

```text
Inválida: A 50
Inválida: M 60
Productos: 5
  10: 57
  30: 12
  40: 12
  50: 4
  70: 3
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Tres casos del apareo, resto de ambas secuencias, inválidas | 5 |
| 2 | `realloc` seguro y cantidad actualizada | 2 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
