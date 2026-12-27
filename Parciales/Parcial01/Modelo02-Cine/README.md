# Parcial 1 — Modelo 2: Sala de cine

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

La boletería de un cine vende butacas contiguas. La sala es una matriz de caracteres: `.` libre, `X` ocupada. Completa en `base.c` las tres funciones marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [9. If-Else](https://facundouferer.ar/cursos/c/sentencia-if-else) | 1 |
| [10. Operador ternario](https://facundouferer.ar/cursos/c/operador-ternario) | 4 |
| [11. Switch y Bloques](https://facundouferer.ar/cursos/c/sentencia-switch-y-bloques-de-codigo) | 5 |
| [12. While](https://facundouferer.ar/cursos/c/sentencia-while) | 1 |
| [13. For](https://facundouferer.ar/cursos/c/sentencia-for) | 1 |
| [15. Programación Esquemática](https://facundouferer.ar/cursos/c/programacion-esquematica-y-sentencias-anidadas) | 2 |
| [18. Variables y Parámetros](https://facundouferer.ar/cursos/c/variables-parametros-y-pasaje) | 6 |
| [21. Arreglos](https://facundouferer.ar/cursos/c/arreglos-unidimensionales-y-multidimensionales) | 2 |
| [23. Matrices y Tablas Estadísticas](https://facundouferer.ar/cursos/c/matrices-y-tablas-estadisticas) | 3 |

## Parte práctica (35 min, 7 puntos)

### 1. Buscar lugares contiguos (15 min, 3 puntos)

Completa `buscar_bloque` con **un solo recorrido** de la fila y un contador de butacas libres seguidas.

### 2. Vender (12 min, 2,5 puntos)

Completa `vender`: recorre las filas, usa `buscar_bloque`, marca las butacas e informa. Las filas y butacas se muestran numeradas desde 1.

### 3. Columna más ocupada (8 min, 1,5 puntos)

Completa `columna_mas_ocupada`, recorriendo la matriz por columnas.

## Parte breve (12 min, 3 puntos)

### 4. Operador ternario (4 min, 1 punto)

```c
int edad = 12;
int precio = edad < 13 ? 2000 : edad >= 65 ? 2500 : 4000;
printf("%d\n", precio);
```

¿Qué muestra? Reescríbelo con `if` y `else`.

### 5. switch (4 min, 1 punto)

```c
int promo = 2, descuento = 0;
switch (promo) {
    case 1: descuento += 5;
    case 2: descuento += 10;
    case 3: descuento += 20; break;
    default: descuento = 1;
}
printf("%d\n", descuento);
```

¿Qué muestra? Indica dónde hay **caída** de un caso al siguiente y qué cambio haría que muestre 10.

### 6. Alcance y duración (4 min, 1 punto)

```c
int total = 0;

void sumar(int total) {
    static int veces = 0;
    veces++;
    total += 10;
    printf("%d %d; ", veces, total);
}

int main(void) {
    sumar(total);
    sumar(total);
    printf("%d\n", total);
    return 0;
}
```

¿Qué muestra? Justifica el último número.

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Pedido de 3: fila 2, butacas 5 a 7
Pedido de 2: fila 2, butacas 2 a 3
Pedido de 6: fila 5, butacas 1 a 6
Pedido de 7: sin lugar
Pedido de 5: fila 4, butacas 2 a 6
Fila 1: XX.XX.X.  libres: 3
Fila 2: XXXXXXXX  libres: 0
Fila 3: ..XX.X..  libres: 5
Fila 4: XXXXXXXX  libres: 0
Fila 5: XXXXXX..  libres: 2
Columna más ocupada: 4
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
