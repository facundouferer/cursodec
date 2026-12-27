# Solución — Parcial 2, modelo 1: Stock de un almacén

Los números de la parte breve son los de las consignas del [enunciado](README.md).

## Parte práctica

- `aplicar`: valida antes de modificar; una novedad inválida no cambia nada. O(1).
- `actualizar`: en cada vuelta toma el menor código; si está en el maestro parte de ese registro y, si no, de uno inexistente. Consume sus novedades y escribe solo si `existe`. La clave alta evita ciclos aparte para los restos. O(m + n).

## Parte breve

**3.** La clave 31 está en el registro 2: `fseek(f, 2 * 32, SEEK_SET)`, es decir, 64. La búsqueda binaria compara 25 (posición 1) y después 31 (posición 2).

**4.** Desborde por uno: escribe `v[4]`. Se detecta con `-fsanitize=address` (informa `heap-buffer-overflow`). La condición correcta es `i < 4`.

**5.** Falla la segunda: devuelve 0. Caso límite: `assert(mayor(3, 3) == 3);` (también falla) o con negativos.
