# Solución — Parcial 2, modelo 3: Calculadora postfija

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `apilar`: al duplicar la capacidad, `realloc` se llama pocas veces y apilar cuesta O(1) en promedio. El temporal evita perder el bloque original.
- `desapilar`: O(1); informa la pila vacía sin acceder al arreglo.
- `evaluar`: se desapila `b` y después `a`; el primero es el operando derecho. Al final debe quedar un único valor. O(n).

## Parte breve

**4.** Muestra `1 15 16 2`. `*p++ = 1` escribe `v[1]` y avanza `p` a `v[2]`; `q - p` es 4 - 2.

**5.** Muestra `8 4`: `CUBO(1 + 1)` se expande a `1 + 1 * 1 + 1 * 1 + 1`. Alternativa: `static inline int cubo(int x) { return x * x * x; }`.

**6.** Solo (a): con un tipo incompleto se pueden declarar punteros, pero no variables, acceso a campos ni `sizeof`.
