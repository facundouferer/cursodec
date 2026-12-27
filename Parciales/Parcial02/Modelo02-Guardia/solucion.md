# Solución — Parcial 2, modelo 2: Guardia médica

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `encolar`: el nodo nuevo se engancha detrás de `final`; si la cola estaba vacía también es el `frente`. O(1).
- `desencolar`: guarda el dato, avanza `frente`, pone `final` en `NULL` si quedó vacía y libera. O(1). `destruir_cola` lo repite: O(n).
- `quitar_primero`: desengancha `(*ultimo)->siguiente` y lo libera; si era el único, `*ultimo` queda en `NULL`. O(1).

## Parte breve

**4.** No. Es una condición de carrera y, en C, una carrera de datos (comportamiento indefinido). Se corrige con un mutex alrededor del incremento o declarando `atomic_int`.

**5.** Muestra `4 2.5 4`: los elementos sin inicializador de `v` valen 0, así que `x` es `0 + 4`; `auto` deduce `double`. La constante es `nullptr`.

**6.** Clases, control de acceso `private` y despacho virtual.

**7.** Doble liberación: `p` y `q` apuntan al mismo bloque. No alcanza: `q` conserva la dirección. El bloque debe tener un solo dueño que lo libere una vez.
