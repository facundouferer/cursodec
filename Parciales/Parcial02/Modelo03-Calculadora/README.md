# Parcial 2 — Modelo 3: Calculadora postfija

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Una calculadora evalúa expresiones en notación postfija con una pila propia. La lectura de números con `strtod` ya está resuelta. Completa en `base.c` las partes marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [32. Punteros, arreglos y estructuras](https://facundouferer.ar/cursos/c/punteros-arreglos-y-estructuras) | 4 |
| [34. Memoria dinámica: malloc, calloc, realloc y free](https://facundouferer.ar/cursos/c/memoria-dinamica) | 1 |
| [38. Pilas](https://facundouferer.ar/cursos/c/estructuras-dinamicas-pilas) | 1, 2 |
| [41. Expresiones y Notación Postfija](https://facundouferer.ar/cursos/c/expresiones-y-notacion-postfija) | 3 |
| [43. Biblioteca estándar y manejo de errores](https://facundouferer.ar/cursos/c/biblioteca-estandar-y-errores) | 3 |
| [51. Preprocesador y programación genérica](https://facundouferer.ar/cursos/c/preprocesador-y-programacion-generica) | 5 |
| [54. Encapsulación y tipos opacos](https://facundouferer.ar/cursos/c/encapsulacion-y-abstraccion-en-c) | 6 |

## Parte práctica (35 min, 7 puntos)

### 1. Apilar (14 min, 3 puntos)

Completa `apilar` sobre un **arreglo dinámico** que crece con `realloc` sin perder el bloque si falla.

### 2. Desapilar (5 min, 1 punto)

Completa `desapilar`.

### 3. Evaluar (16 min, 3 puntos)

Completa en `evaluar` el tratamiento de los operadores y la comprobación final. Cuida el orden de los operandos en `-` y `/`.

## Parte breve (12 min, 3 puntos)

### 4. Aritmética de punteros (4 min, 1 punto)

```c
int v[] = {4, 8, 15, 16, 23};
int *p = v + 1, *q = v + 4;
*p++ = 1;
printf("%d %d %d %td\n", v[1], *p, p[1], q - p);
```

¿Qué muestra?

### 5. Preprocesador (4 min, 1 punto)

```c
#define CUBO(x) x * x * x
printf("%d %d\n", CUBO(2), CUBO(1 + 1));
```

¿Qué muestra? Escribe una alternativa correcta sin macros.

### 6. Tipo opaco (4 min, 1 punto)

`pila.h` contiene solamente `typedef struct Pila Pila;` y prototipos; la estructura se define en `pila.c`. En `main.c`, ¿cuáles compilan?: (a) `Pila *p;` (b) `Pila q;` (c) `p->cantidad` (d) `sizeof(Pila)`

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
3 4 + 5 *          = 35
20 5 2 - /         = 6.66667
1 2 3 4 5 + + + +  = 15
-3 8 *             = -24
7 +                = error
4 0 /              = error
2 3                = error
5 x +              = error
```

## Criterios de evaluación

- Parte práctica: cada función usa el algoritmo pedido y funciona también con los casos límite de su comentario (50 % del puntaje de la consigna por el algoritmo, 30 % por los casos límite y 20 % por la salida y la claridad).
- No se acepta escribir a mano los resultados ni cambiar los datos de prueba, los tipos o los prototipos.
- El programa compila sin advertencias; si no compila, la parte práctica vale como máximo la mitad.
- Parte breve: respuesta correcta y justificada en una o dos líneas; sin justificación vale la mitad.

## Compilación

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic base.c -o parcial
./parcial
```

Código de partida: [base.c](base.c). Solución: [solucion.c](solucion.c) y [solucion.md](solucion.md).
