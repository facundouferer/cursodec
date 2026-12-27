# Parcial 1 — Modelo 5: Torneo de fútbol

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Cuatro equipos jugaron todos contra todos. `goles[i][j]` es la cantidad de goles de `i` en su partido contra `j`. Completa en `base.c` las tres funciones marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [8. Operadores](https://facundouferer.ar/cursos/c/operadores) | 4 |
| [9. If-Else](https://facundouferer.ar/cursos/c/sentencia-if-else) | 7 |
| [14. Do-While](https://facundouferer.ar/cursos/c/sentencia-do-while) | 5 |
| [21. Arreglos](https://facundouferer.ar/cursos/c/arreglos-unidimensionales-y-multidimensionales) | 6 |
| [23. Matrices y Tablas Estadísticas](https://facundouferer.ar/cursos/c/matrices-y-tablas-estadisticas) | 1 |
| [24. Cadenas](https://facundouferer.ar/cursos/c/cadenas-de-caracteres-y-operaciones) | 3 |
| [25. Estructuras (struct)](https://facundouferer.ar/cursos/c/concepto-de-estructuras) | 1, 2 |
| [26. Búsqueda de Datos en Arreglos](https://facundouferer.ar/cursos/c/busqueda-en-arreglos) | 3 |
| [27. Ordenación de Arreglos](https://facundouferer.ar/cursos/c/ordenacion-de-arreglos) | 2 |

## Parte práctica (35 min, 7 puntos)

### 1. Calcular la tabla (14 min, 3 puntos)

Completa `calcular_tabla`: 3 puntos por victoria, 1 por empate, y la diferencia de gol.

### 2. Ordenar la tabla (14 min, 2,5 puntos)

Completa `ordenar_tabla` con **burbuja** y corte temprano (bandera `hubo_intercambio`): más puntos primero; a igual puntaje, mayor diferencia.

### 3. Buscar un equipo (7 min, 1,5 puntos)

Completa `buscar_equipo` con búsqueda lineal por nombre.

## Parte breve (12 min, 3 puntos)

### 4. Operadores (3 min, 0,75 puntos)

```c
int x = 0, y = 5;
bool r = x != 0 && y / x > 1;
int z = y++ + 7 % 3 * 2;
printf("%d %d %d\n", r, y, z);
```

¿Qué muestra? ¿Por qué no hay una división por cero?

### 5. break y continue (3 min, 0,75 puntos)

```c
for (int i = 1; i <= 10; i++) {
    if (i % 2 == 0) continue;
    if (i > 6) break;
    printf("%d ", i);
}
```

¿Qué muestra?

### 6. Límites (3 min, 0,75 puntos)

En `int v[5];` un ciclo usa `i <= sizeof v / sizeof v[0]` como condición. ¿Cuántas vueltas da y qué problema tiene?

### 7. else colgante (3 min, 0,75 puntos)

```c
int a = 3, b = -1;
if (a > 0)
    if (b > 0)
        puts("uno");
else
    puts("dos");
```

¿Qué muestra y a qué `if` pertenece el `else`?

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
1. Teros       5 pts  dif +3
2. Carpinchos  4 pts  dif +1
3. Pumas       4 pts  dif +0
4. Zorros      3 pts  dif -4
Zorros: puesto 4
Pumas: puesto 3
Loros: no participa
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
