# Parcial 2 — Modelo 4: Paquetes de un depósito

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Un depósito indexa los pesos de sus paquetes en un árbol binario de búsqueda y los ordena con merge sort. Completa en `base.c` las tres funciones marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [30. Ordenamiento Eficiente](https://facundouferer.ar/cursos/c/ordenamiento-eficiente) | 3, 6 |
| [31. Punteros y direcciones de memoria](https://facundouferer.ar/cursos/c/punteros-y-direcciones) | 1 |
| [33. Duración de almacenamiento y ciclo de vida](https://facundouferer.ar/cursos/c/duracion-y-ciclo-de-vida) | 5 |
| [40. Árboles Binarios](https://facundouferer.ar/cursos/c/arboles-binarios) | 1, 2 |
| [42. Árboles Balanceados (AVL)](https://facundouferer.ar/cursos/c/arboles-balanceados-avl) | 4 |

## Parte práctica (35 min, 7 puntos)

### 1. Insertar (13 min, 3 puntos)

Completa `insertar`. Un peso repetido no se inserta y la función devuelve `true`.

### 2. Contar en un rango (11 min, 2 puntos)

Completa `contar_rango` sin recorrer ramas que no pueden tener valores del rango.

### 3. Mezclar (11 min, 2 puntos)

Completa `mezclar`, el paso central de merge sort: deja la mezcla en `aux` (la copia de vuelta a `v` ya está). Ante dos valores iguales toma primero el de la izquierda.

## Parte breve (12 min, 3 puntos)

### 4. AVL (4 min, 1,25 puntos)

En un AVL vacío se insertan 30, 10 y 20. ¿Qué nodo se desbalancea, con qué factor, qué rotaciones se aplican y cómo queda el árbol? ¿Cómo quedaría en preorden después de insertar además 40 y 50?

### 5. Duración de almacenamiento (4 min, 0,75 puntos)

```c
int *crear_contador(void) {
    int contador = 0;
    return &contador;
}
```

¿Qué está mal? ¿Qué cambia si `contador` se declara `static`?

### 6. Costo de ordenar (4 min, 1 punto)

¿Cuál es el peor caso de quicksort con el último elemento como pivote y cuál es su costo? ¿Qué ventaja y qué costo tiene merge sort frente a él?

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Altura: 4
Entre 30 y 60: 4
Entre 61 y 100: 3
Entre 0 y 10: 0
Ordenados: 20 30 30 40 50 60 65 70 80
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
