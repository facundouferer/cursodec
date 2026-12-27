# Lección 52 — Concurrencia: threads y atomics

[Ver la lección](https://facundouferer.ar/cursos/c/concurrencia-threads-y-atomics)

Hilos, condiciones de carrera y sincronización. Se usa POSIX `pthread` porque `<threads.h>` es opcional y macOS no lo ofrece.

- [ContadorMutex.c](ContadorMutex.c): sección crítica protegida con un mutex.
- [ContadorAtomico.c](ContadorAtomico.c): conteo de pares en dos mitades con un contador atómico.
- [SumaPorTramos.c](SumaPorTramos.c): suma en paralelo sin datos compartidos que se modifiquen.
- [ProductorConsumidor.c](ProductorConsumidor.c): cola circular con variables de condición.

```sh
cc -std=c23 -Wall -Wextra -Wpedantic -pthread ContadorMutex.c -o contador
```

Para observar la carrera de datos con ThreadSanitizer:

```sh
cc -std=c23 -g -pthread -fsanitize=thread -DMOSTRAR_CARRERA ContadorMutex.c -o carrera
```
