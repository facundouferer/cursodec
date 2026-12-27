# Solución — Parcial 2, modelo 4: Paquetes de un depósito

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `insertar`: baja por el árbol hasta el enlace vacío. O(h).
- `contar_rango`: si el nodo queda fuera del rango, un solo lado puede servir. O(h + k).
- `mezclar`: toma el menor de los dos tramos; O(n) por nivel y O(n log n) en total.

## Parte breve

**4.** Se desbalancea 30 con factor +2 (izquierda menos derecha): caso izquierda-derecha: rotación a la izquierda en 10 y luego a la derecha en 30. Queda 20 con hijos 10 y 30. Tras 40 y 50, el 30 queda con factor -2 (caso derecha-derecha) y rota a la izquierda: preorden `20 10 40 30 50`.

**5.** Devuelve la dirección de una variable automática que deja de existir: puntero colgante. Con `static` el objeto vive todo el programa y la dirección es válida, aunque todas las llamadas comparten el mismo contador.

**6.** Datos ya ordenados (o en orden inverso): O(n²). Merge sort garantiza O(n log n) y es estable, pero necesita memoria auxiliar O(n).
