# Solución — Parcial 1, modelo 4: Estación meteorológica

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `sumar_pares`: caso base `n == 0`; caso recursivo, se trata el último dígito (`n % 10`) y se sigue con `n / 10`. Tantas llamadas como dígitos.
- `digito_maximo`: caso base `n < 10`. Se guarda el resultado del resto para no llamar dos veces.
- `racha_mas_larga`: el contador se reinicia cuando no se supera el umbral. O(n).
- `mediana`: selección sobre una copia, O(n²); memoria O(n).

## Parte breve

**5.** Los dos valen 9. Intercambio: `int auxiliar = a; a = b; b = auxiliar;`.

**6.** `n`: 10 → 5 → 4 → 2 → 1; muestra `4`. Con `n = 1` no entra al ciclo y muestra `0`.

**7.** El prototipo `int sumar_pares(int n);`. La guarda evita que el contenido se incluya dos veces en la misma unidad de compilación.

**8.** Los índices 0 a 10. No: el arreglo tiene acceso directo.
