# Final 3 — Calculadora de expresiones postfijas

**Duración:** 60 minutos (35 de práctica y 12 de parte breve: 47 de trabajo, más 13 de lectura y revisión). **Puntaje:** 10 puntos.

## Contenidos evaluados

| Módulo | Lecciones | Consigna |
|---|---|---|
| 1 | 6, 7 | Preguntas 4 y 5 |
| 2 | 11, 12 | Consignas 2 y 3 |
| 3 | 17, 18 | Consigna 1, pregunta 6 |
| 4 | 24 | Consigna 3 |
| 5 | 31 | Consigna 1 |
| 6 | 34 | Consigna 1 |
| 7 | 38, 41 | Consignas 1 a 3 |
| 8 | 43 | Consigna 2 |
| 9 | 49 | Pregunta 7 |
| 10 | 52 | Pregunta 8 |
| 11 | 55 | Pregunta 9 |

## Enunciado

Las expresiones usan números enteros no negativos y los operadores `+ - * /`. En postfija los elementos se separan con un espacio. Una pila de enteros sobre un arreglo dinámico sirve para los dos algoritmos.

## Parte práctica (35 min, 7 puntos)

1. **(12 min, 2 p)** `apilar`: si la pila está llena, duplica la capacidad con `realloc` sin perder el bloque anterior si falla.
2. **(13 min, 3 p)** `operar`: aplica un operador de la evaluación postfija: desapila dos valores, calcula y apila el resultado. Devuelve `false` si faltan operandos, el símbolo es desconocido o se divide por cero. La lectura de números y el control final ya están en `evaluar`.
3. **(10 min, 2 p)** `convertir` (infija sin paréntesis, números de un dígito): escribe el desapilado por precedencia que ocurre antes de apilar un operador. El resto ya está escrito.

## Parte breve (12 min, 3 puntos; 6 preguntas obligatorias de 0,5 cada una)

4. ¿Qué imprime `unsigned int u = 0; u--; printf("%d\n", u > 1000);`? Explica.
5. ¿Qué devuelve `scanf("%d %d", &a, &b)` si se escribe `8 ocho`?
6. ¿Qué imprime este programa?

```c
int siguiente(void) {
    static int n = 10;
    return n++;
}
int main(void) {
    siguiente();
    siguiente();
    printf("%d\n", siguiente());
    return 0;
}
```

7. Indica dos casos de prueba de error distintos para `evaluar`, además de dividir por cero.
8. Dos hilos ejecutan 1000 veces `contador++` sobre la misma variable sin protección. ¿Se puede asegurar que el resultado es 2000? Nombra una solución.
9. En `void mostrar(const Pila *p)`, ¿qué promete `const` y qué se evita copiar al pasar un puntero?

## Salida esperada

```text
[3 4 + 5 *] = 35
[100 7 - 3 /] = 31
[8 0 /] error
[2 +] error
2+3*4 -> 2 3 4 * + = 14
8-6/2-1 -> 8 6 2 / - 1 - = 4
9*2+7 -> 9 2 * 7 + = 25
```

## Criterios

| Consigna | Se evalúa | Puntos |
|---|---|---|
| 1 | `realloc` con puntero auxiliar, capacidad actualizada | 2 |
| 2 | Orden correcto de operandos y errores | 3 |
| 3 | Respeta precedencia y asociatividad izquierda | 2 |
| 4 a 9 | Respuesta correcta y justificada cuando se pide; 0,5 cada una | 3 |

## Compilación

Parte del código de [base.c](base.c) y completa las funciones marcadas con `// TODO`.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic base.c -o final
./final
```

Después de rendir: [solucion.c](solucion.c) y [solucion.md](solucion.md).
