# Final 3 — Solución

Código completo: [solucion.c](solucion.c).

## Funciones

- `apilar`: duplicar la capacidad da un costo amortizado O(1); el puntero auxiliar conserva los datos si `realloc` falla.
- `operar` y `evaluar`: cada número se apila; cada operador saca el derecho y luego el izquierdo. O(n).
- `convertir`: antes de apilar un operador salen los de precedencia mayor o igual (asociatividad izquierda). O(n).

## Parte breve

4. `1`: la aritmética sin signo es modular, `u` pasa a valer `UINT_MAX`.
5. `1`: solo convirtió el primer número.
6. `12`: la variable `static` conserva su valor entre llamadas.
7. Por ejemplo `"2 +"` (faltan operandos), `"2 3"` (sobran valores) o `"2 3 %"` (símbolo desconocido).
8. No: es una carrera de datos (comportamiento indefinido). Se protege con un mutex o se usa `atomic_int`.
9. Que la función no modifica el objeto; se evita copiar la estructura completa.
