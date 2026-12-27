# Final 9 — Editor de líneas con deshacer

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 7 | Pregunta 4 |
| 2 | 16 | Consigna 3 |
| 3 | 17 | Consignas 1 a 3 |
| 4 | 24 | Consigna 3 |
| 5 | 31, 32 | Consignas 1 y 3 |
| 6 | 34, 35 | Consigna 1, pregunta 5 |
| 7 | 37, 38 | Consignas 1 y 2 |
| 8 | 43 | Pregunta 6 |
| 9 | 49 | Pregunta 7 |
| 10 | 51 | Pregunta 8 |
| 11 | 55 | Pregunta 9 |

## Enunciado

El texto es una lista **doblemente enlazada circular con nodo centinela**: el centinela no guarda texto y evita los casos especiales. Al borrar una línea no se libera: se desengancha y se apila, conservando sus punteros, para poder deshacer en orden inverso.

## Parte práctica (35 min, 7 puntos)

1. **(13 min, 2,5 p)** `insertar_antes`: reserva un nodo y lo engancha antes de `ref`. Insertar antes del centinela agrega al final.
2. **(13 min, 2,5 p)** `borrar` (desengancha el nodo y lo apila; devuelve `false` si la pila está llena) y `deshacer` (desapila y vuelve a enganchar; devuelve `false` si no hay nada).
3. **(9 min, 2 p)** `contar_palabras`: recorre la cadena con un puntero y una bandera. Las palabras se separan con uno o más espacios.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. `scanf("%d", &n)` devuelve `0`. ¿Qué pasó con la entrada y qué hay que hacer antes de volver a leer?
5. `for (Nodo *p = lista; p != NULL; p = p->siguiente) { free(p); }` ¿Cuál es el error y cómo se corrige?
6. ¿Por qué se escribe `isspace((unsigned char)c)` y no `isspace(c)`?
7. Nombra tres casos límite para probar `contar_palabras`.
8. Con `#define MAX(a, b) ((a) > (b) ? (a) : (b))`, ¿cuánto vale `i` después de `int i = 5; int m = MAX(i++, 3);`?
9. ¿Cuándo conviene recibir `const Editor *e` en lugar de `Editor e`?

## Salida esperada

```text
Original:
  ordenar primero
    buscar   después  
  mostrar el resultado
  fin
Palabras: 8
Tras borrar dos:
  mostrar el resultado
  fin
Palabras: 4
Tras deshacer:
  ordenar primero
    buscar   después  
  mostrar el resultado
  fin
Palabras: 8
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | Cuatro enlaces correctos y `malloc` comprobado | 2,5 |
| 2 | Reenlace correcto y control de la pila | 2,5 |
| 3 | Cuenta bien con espacios repetidos, al inicio y al final | 2 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
