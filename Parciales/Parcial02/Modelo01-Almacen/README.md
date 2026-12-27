# Parcial 2 — Modelo 1: Stock de un almacén

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Un almacén actualiza cada noche el archivo maestro de stock con las novedades del día. Los dos archivos están ordenados por código. `base.c` usa archivos temporales, así que no quedan datos en disco. Completa las partes marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [29. Apareo y Mezcla](https://facundouferer.ar/cursos/c/apareo-y-mezcla) | 2 |
| [31. Punteros y direcciones de memoria](https://facundouferer.ar/cursos/c/punteros-y-direcciones) | 1 |
| [44. Archivos](https://facundouferer.ar/cursos/c/archivos) | 2 |
| [45. Procesamiento Secuencial de Archivos](https://facundouferer.ar/cursos/c/procesamiento-secuencial-de-archivos) | 2 |
| [46. Actualización de Archivos Maestros](https://facundouferer.ar/cursos/c/actualizacion-de-archivos-maestros) | 1, 2 |
| [47. Archivos Indexados](https://facundouferer.ar/cursos/c/archivos-indexados) | 3 |
| [48. Depuración, advertencias y sanitizers](https://facundouferer.ar/cursos/c/depuracion-y-sanitizers) | 4 |
| [49. Pruebas, estilo y portabilidad](https://facundouferer.ar/cursos/c/pruebas-estilo-y-portabilidad) | 5 |

## Parte práctica (35 min, 7 puntos)

### 1. Aplicar una novedad (14 min, 3 puntos)

Completa `aplicar` con las reglas descritas en su comentario. Modifica el producto y la bandera `existe` a través de los punteros.

### 2. Actualizar el maestro (21 min, 4 puntos)

Completa el ciclo de `actualizar`: **apareo** por código con `CLAVE_ALTA`, variable `existe`, todas las novedades de un código antes de escribirlo, mensaje `Novedad inválida: tipo código` y conteo de inválidas. Revisa el resultado de `fprintf`.

## Parte breve (12 min, 3 puntos)

### 3. Acceso directo (4 min, 1 punto)

Un archivo binario guarda registros de 32 bytes. El índice en memoria, ordenado por clave, es `{(12, 3), (25, 0), (31, 2), (48, 1)}` (clave, posición del registro). ¿Con qué desplazamiento se llama a `fseek` para leer la clave 31? ¿Qué claves del índice compara, en orden, una búsqueda binaria con `medio = inicio + (fin - inicio) / 2`?

### 4. Depuración (4 min, 1 punto)

```c
int *v = malloc(4 * sizeof *v);
if (v == NULL) return 1;
for (size_t i = 0; i <= 4; i++) v[i] = 0;
free(v);
```

¿Qué error tiene, con qué opción de compilación se detecta en ejecución y cómo se corrige?

### 5. Pruebas (4 min, 1 punto)

`int mayor(int a, int b) { return a > b ? a : 0; }` debe devolver el mayor. ¿Cuál de estas pruebas falla? Agrega una sobre un caso límite.

```c
assert(mayor(5, 2) == 5);
assert(mayor(2, 5) == 5);
```

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Novedad inválida: M 20
Novedad inválida: M 40
Maestro nuevo:
5 4
10 2
20 8
50 7
60 7
Inválidas: 2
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
