# Solución — Parcial 1, modelo 3: Mensajes cifrados

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `contar_palabras`: cuenta los comienzos de palabra (pasar de fuera a dentro). O(n), memoria O(1).
- `cifrar`: convierte la letra en un número de 0 a 25, suma la clave, aplica `% 26` y vuelve a letra. O(n).
- `es_palindromo`: compara los extremos y avanza hacia el centro; los espacios solo mueven un índice. O(n), memoria O(1).

## Parte breve

**4.** Muestra `3.0 3.5 4`. `a / b` es división entera (3) y después se convierte; con la conversión explícita se divide en `double`; 260 no entra en `unsigned char` de 8 bits y se reduce módulo 256, da 4.

**5.** Muestra `1 12 0`: solo se pudo leer el primer número y `b` no cambia. Se deben usar solo si `leidos == 2`.

**6.** Muestra `1`: el cuerpo se ejecuta al menos una vez, y 0 tiene un dígito. Con `while` mostraría `0`, porque la condición se evalúa antes y es falsa.

**7.** Muestra `7 1`: la `ñ` ocupa dos caracteres de C en UTF-8, así que se cuentan `e`, `l`, `n`, `i`, los dos de la `ñ` y `o`. `c` es `int` para poder distinguir `EOF` de cualquier carácter.
