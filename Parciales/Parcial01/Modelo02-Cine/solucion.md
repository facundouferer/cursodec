# Solución — Parcial 1, modelo 2: Sala de cine

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `buscar_bloque`: el contador se reinicia al encontrar una ocupada; cuando llega a lo pedido, el inicio es `c - cantidad + 1`. O(C), sin ciclos anidados.
- `vender`: prueba fila por fila y corta con `return` en la primera que sirve. O(F·C).
- `columna_mas_ocupada`: ciclo externo por columna, interno por fila; guarda la posición del máximo. O(F·C).

## Parte breve

**4.** Muestra `2000`. Equivalente: `if (edad < 13) { precio = 2000; } else if (edad >= 65) { precio = 2500; } else { precio = 4000; }`.

**5.** Muestra `30`: entra en `case 2` y, sin `break`, la ejecución cae en `case 3`. Con `break;` al final de `case 2` muestra `10`.

**6.** Muestra `1 10; 2 10; 0`. `veces` es `static` y conserva su valor. El parámetro `total` es una copia que oculta a la global, por eso la global sigue en 0.
