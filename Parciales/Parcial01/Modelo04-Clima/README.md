# Parcial 1 — Modelo 4: Estación meteorológica

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Una estación registró la temperatura máxima de 11 días y se identifica con un código numérico. Completa en `base.c` las cuatro funciones marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [2. Secuencia de Acciones](https://facundouferer.ar/cursos/c/procesos-y-estados) | 5 |
| [3. Estrategias de Resolución de Problemas](https://facundouferer.ar/cursos/c/estrategias-de-resolucion-de-problemas) | 6 |
| [13. For](https://facundouferer.ar/cursos/c/sentencia-for) | 3 |
| [17. Modularización y Funciones](https://facundouferer.ar/cursos/c/modularizacion-subprogramas-y-funciones) | 7 |
| [19. Recursividad](https://facundouferer.ar/cursos/c/recursividad) | 1, 2 |
| [20. Estructuras Secuenciales](https://facundouferer.ar/cursos/c/manejo-de-estructuras-secuenciales-de-datos) | 8 |
| [22. Operaciones con Arreglos](https://facundouferer.ar/cursos/c/operaciones-con-arreglos) | 3, 4 |
| [27. Ordenación de Arreglos](https://facundouferer.ar/cursos/c/ordenacion-de-arreglos) | 4 |

## Parte práctica (35 min, 7 puntos)

### 1. Dígito verificador (7 min, 1,5 puntos)

Completa `sumar_pares`: suma de los dígitos pares de un número, **sin ciclos**.

### 2. Dígito máximo (8 min, 1,5 puntos)

Completa `digito_maximo` **sin ciclos**.

### 3. Racha más larga (8 min, 2 puntos)

Completa `racha_mas_larga` en un solo recorrido.

### 4. Mediana (12 min, 2 puntos)

Completa `mediana`: copia el arreglo, ordena la copia por **selección** y devuelve el elemento central.

## Parte breve (12 min, 3 puntos)

### 5. Estado y traza (3 min, 0,75 puntos)

Con `a = 5` y `b = 9` se ejecutan `a = b;` y después `b = a;`. ¿Cuánto valen al final? Escribe las sentencias que sí los intercambian.

### 6. Prueba de escritorio (3 min, 0,75 puntos)

```text
leer n
pasos ← 0
mientras n > 1
    si n es par
        n ← n / 2
    si no
        n ← n - 1
    pasos ← pasos + 1
mostrar pasos
```

Haz la prueba de escritorio para `n = 10` e indica la salida. ¿Qué muestra para `n = 1`?

### 7. Funciones en varios archivos (3 min, 0,75 puntos)

`sumar_pares` se quiere usar desde `main.c` y definir en `estadistica.c`. ¿Qué va en `estadistica.h` y para qué sirve `#ifndef ESTADISTICA_H`?

### 8. Estructuras secuenciales (3 min, 0,75 puntos)

Un arreglo de capacidad 100 tiene 11 datos cargados. ¿Qué índices son válidos como datos? ¿Llegar al dato de índice 10 requiere recorrer los 10 anteriores?

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Estación 87342: pares 14, dígito máximo 8
Promedio: 25.09
Racha sobre el promedio: 4 días
Mediana: 26
Primer dato original: 21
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
