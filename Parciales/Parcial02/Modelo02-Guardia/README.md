# Parcial 2 — Modelo 2: Guardia médica

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Los pacientes esperan en una cola y los consultorios atienden en ronda. Completa en `base.c` las funciones marcadas con `// TODO`. Toda la memoria reservada debe liberarse.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [34. Memoria dinámica: malloc, calloc, realloc y free](https://facundouferer.ar/cursos/c/memoria-dinamica) | 1 |
| [35. Propiedad de la memoria y errores frecuentes](https://facundouferer.ar/cursos/c/propiedad-y-errores-de-memoria) | 2, 7 |
| [37. Listas Circulares y Dobles](https://facundouferer.ar/cursos/c/listas-circulares-y-dobles) | 3 |
| [39. Colas](https://facundouferer.ar/cursos/c/estructuras-dinamicas-colas) | 1, 2 |
| [50. C moderno: novedades de C23](https://facundouferer.ar/cursos/c/c23-moderno) | 5 |
| [52. Concurrencia: threads y atomics](https://facundouferer.ar/cursos/c/concurrencia-threads-y-atomics) | 4 |
| [53. Diseño de software en C: ideas de la POO](https://facundouferer.ar/cursos/c/introduccion-a-poo-en-c) | 6 |

## Parte práctica (35 min, 7 puntos)

### 1. Encolar (11 min, 2 puntos)

Completa `encolar` (O(1), con punteros a frente y final, actualizando `cantidad`).

### 2. Desencolar y destruir (13 min, 3 puntos)

Completa `desencolar` y `destruir_cola`. Atención al caso en que la cola queda vacía.

### 3. Cerrar un consultorio (11 min, 2 puntos)

La ronda es una **lista circular** con puntero al último; `agregar_consultorio` ya está hecha. Completa `quitar_primero`.

## Parte breve (12 min, 3 puntos)

### 4. Concurrencia (3 min, 0,75 puntos)

Dos hilos ejecutan 1000 veces `contador++` sobre un `int` global, sin protección. ¿Puede asegurarse que termina en 2000? ¿Cómo se llama el problema? Indica una corrección.

### 5. C23 (3 min, 0,75 puntos)

```c
constexpr int TURNOS = 4;
int v[TURNOS] = {7};
typeof(v[0]) x = v[1] + TURNOS;
auto y = 2.5;
printf("%d %.1f %zu\n", x, y, sizeof v / sizeof v[0]);
```

¿Qué muestra? ¿Qué constante de C23 reemplaza a `NULL` con un tipo propio?

### 6. Diseño (3 min, 0,75 puntos)

De esta lista, ¿cuáles no tiene C de forma nativa?: estructuras, punteros a función, clases, control de acceso `private`, despacho virtual.

### 7. Propiedad (3 min, 0,75 puntos)

```c
char *p = malloc(8);
char *q = p;
free(p);
free(q);
```

¿Qué error hay? ¿Alcanza con escribir `p = NULL;` después del primer `free`?

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Turno 101 -> consultorio 1
Turno 102 -> consultorio 2
Turno 103 -> consultorio 3
Turno 104 -> consultorio 1
Turno 105 -> consultorio 2
Cierra el consultorio 3
Turno 106 -> consultorio 1
Turno 107 -> consultorio 2
Urgencia posterior atendida: 200
En espera al cerrar la guardia: 2
Cola vacía: sí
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
