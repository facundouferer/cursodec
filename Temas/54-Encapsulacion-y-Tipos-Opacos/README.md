# Lección 54 — Encapsulación y tipos opacos

[Ver la lección](https://facundouferer.ar/cursos/c/encapsulacion-y-abstraccion-en-c)

El `.h` declara el tipo sin mostrar sus campos y solo las funciones del `.c` los modifican.

- [Abstraccion](Abstraccion/main.c) ([auto.h](Abstraccion/auto.h), [auto.c](Abstraccion/auto.c)): un auto que se usa por lo que hace.
- [Encapsulamiento](Encapsulamiento/main.c) ([cuenta.h](Encapsulamiento/cuenta.h), [cuenta.c](Encapsulamiento/cuenta.c)): una cuenta que protege su saldo.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Abstraccion/*.c -o abstraccion
cc -std=c23 -Wall -Wextra -Wpedantic Encapsulamiento/*.c -o encapsulamiento
```
