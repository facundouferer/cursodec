# Parcial 1 — Modelo 1: Biblioteca escolar

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

La biblioteca de una escuela necesita ordenar su catálogo, encontrar libros por código y resumir los préstamos del mes. Completa en `base.c` las tres funciones marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [1. Introducción a C](https://facundouferer.ar/cursos/c/introduccion-y-estructura) | 6 |
| [4. Compilación, enlazado y advertencias](https://facundouferer.ar/cursos/c/compilacion-y-enlazado) | 4 |
| [5. Variables y Constantes](https://facundouferer.ar/cursos/c/variables-y-constantes) | 5 |
| [21. Arreglos](https://facundouferer.ar/cursos/c/arreglos-unidimensionales-y-multidimensionales) | 1 |
| [25. Estructuras (struct)](https://facundouferer.ar/cursos/c/concepto-de-estructuras) | 3 |
| [26. Búsqueda de Datos en Arreglos](https://facundouferer.ar/cursos/c/busqueda-en-arreglos) | 2 |
| [27. Ordenación de Arreglos](https://facundouferer.ar/cursos/c/ordenacion-de-arreglos) | 1 |
| [28. Corte de Control](https://facundouferer.ar/cursos/c/corte-de-control) | 3 |

## Parte práctica (35 min, 7 puntos)

### 1. Ordenar el catálogo (12 min, 2 puntos)

Completa `ordenar_por_codigo` con el método de **inserción**. Se mueven los registros completos.

### 2. Buscar por código (10 min, 2,5 puntos)

Completa `buscar_libro` con **búsqueda binaria**: devuelve la posición del libro o `-1`.

### 3. Préstamos por género (13 min, 2,5 puntos)

Completa `informar_por_genero` con un **corte de control**, en un solo recorrido. Los datos ya vienen agrupados por género.

## Parte breve (12 min, 3 puntos)

### 4. Compilación y enlazado (4 min, 1 punto)

Un programa declara `int cuadrado(int x);`, lo llama desde `main` y nunca lo define.

1. ¿Falla al compilar o al enlazar?
2. ¿Qué pasa si ese archivo se compila solamente con `gcc -std=c23 -c principal.c`?

### 5. Constantes (4 min, 1 punto)

```c
#define TOPE 10 + 5
const int LIMITE = 10 + 5;
printf("%d %d\n", TOPE * 2, LIMITE * 2);
```

¿Qué muestra y por qué los dos valores son distintos?

### 6. Partes de un programa (4 min, 1 punto)

El siguiente programa tiene tres errores que impiden compilarlo. Señala cada uno y corrígelo.

```c
#include <stdio.h>

int main(void) {
    printf("Hola\n")
    /* saludo final
    printf("Chau\n");
    return 0;
```

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Catálogo:
112 Rayuela
164 Martín Fierro
225 Breve historia
347 El eternauta
508 Ficciones
633 Sapiens
780 Fundación
901 Cosmos
Consultas:
347: El eternauta (posición 3)
901: Cosmos (posición 7)
112: Rayuela (posición 0)
400: no existe
Préstamos por género:
Ciencia: préstamos 2, días 10
Historieta: préstamos 1, días 5
Novela: préstamos 4, días 33
Poesía: préstamos 2, días 10
Total: préstamos 9, días 58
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
