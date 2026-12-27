# Solución — Parcial 2, modelo 5: Figuras de un plano

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- Áreas: la conversión de `Figura *` al tipo concreto es válida porque `base` es el primer campo y el objeto es de ese tipo.
- `insertar_por_area`: un `Nodo **enlace` recorre los enlaces y evita un caso especial para la cabeza. O(n).
- `area_total`: O(n), sin conocer tipos concretos.
- `quitar_menores`: como la lista está ordenada, basta quitar desde la cabeza. Guarda el nodo antes de mover la cabeza. O(k).

## Parte breve

**5.** `cuenta_depositar(&fija, 10)`: pasa un `const Cuenta *` donde se pide `Cuenta *` y descarta `const`. GCC y Clang lo avisan; no es una llamada válida aunque sin `-Werror` generen el ejecutable. El prefijo agrupa las operaciones del tipo y evita choques de nombres.

**6.** Lee los campos con un tipo equivocado: comportamiento indefinido (aquí devolvería un valor sin sentido). El compilador no lo detecta porque ambos son `Figura *`. Alternativa: unión con etiqueta y `switch`.

**7.** Fuga: se pierde la figura anterior. Debe destruirse antes de asignar: `(*f)->ops->destruir(*f);`. Se usa `Figura **` para modificar el puntero de quien llama.
