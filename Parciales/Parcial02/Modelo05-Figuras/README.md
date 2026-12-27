# Parcial 2 — Modelo 5: Figuras de un plano

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Un programa de planos maneja rectángulos y círculos mediante una **tabla de operaciones** y los guarda en una lista ordenada por área. Los constructores ya están hechos. Completa en `base.c` las funciones marcadas con `// TODO`.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [32. Punteros, arreglos y estructuras](https://facundouferer.ar/cursos/c/punteros-arreglos-y-estructuras) | 2, 7 |
| [35. Propiedad de la memoria y errores frecuentes](https://facundouferer.ar/cursos/c/propiedad-y-errores-de-memoria) | 4, 7 |
| [36. Listas](https://facundouferer.ar/cursos/c/estructuras-dinamicas-listas) | 2, 4 |
| [55. Objetos y operaciones: diseño basado en struct](https://facundouferer.ar/cursos/c/objetos-metodos-y-diseno-basado-en-struct) | 3, 5 |
| [56. Polimorfismo y herencia simulados en C](https://facundouferer.ar/cursos/c/polimorfismo-y-herencia-simulados-en-c) | 1, 3, 6 |

## Parte práctica (35 min, 7 puntos)

### 1. Áreas (5 min, 1,5 puntos)

Completa `rectangulo_area` y `circulo_area`. La base es el primer campo de cada estructura.

### 2. Insertar en orden (14 min, 2,5 puntos)

Completa `insertar_por_area`; la lista puede estar vacía y el nodo puede ir al principio, en el medio o al final.

### 3. Área total (5 min, 1 punto)

Completa `area_total` usando el despacho por la tabla.

### 4. Quitar las menores (11 min, 2 puntos)

Completa `quitar_menores`.

## Parte breve (12 min, 3 puntos)

### 5. const y operaciones (4 min, 1 punto)

Dados `void cuenta_depositar(Cuenta *c, double m);`, `double cuenta_saldo(const Cuenta *c);` y la variable `const Cuenta fija = {0};`, ¿qué llamada no es válida y por qué? ¿Para qué sirve el prefijo `cuenta_`?

### 6. Herencia simulada (4 min, 1 punto)

¿Qué ocurre si a `circulo_area` se le pasa la dirección de la base de un `Rectangulo`? ¿El compilador lo detecta? Menciona una alternativa cuando el conjunto de tipos es cerrado.

### 7. Errores de memoria (4 min, 1 punto)

```c
void cambiar(Figura **f) {
    Figura *nueva = crear_circulo(2.0);
    if (nueva != NULL) {
        *f = nueva;
    }
}
```

¿Qué error de memoria produce y cómo se corrige? ¿Por qué el parámetro es `Figura **`?

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
Rectángulo: 2.00
Círculo: 3.14
Rectángulo: 6.00
Rectángulo: 20.00
Círculo: 28.27
Área total: 59.42
Quitadas: 2
Rectángulo: 6.00
Rectángulo: 20.00
Círculo: 28.27
Área total: 54.27
```

## Criterios de evaluación

- Parte práctica: cada función usa el algoritmo pedido y funciona también con los casos límite de su comentario (50 % del puntaje de la consigna por el algoritmo, 30 % por los casos límite y 20 % por la salida y la claridad).
- No se acepta escribir a mano los resultados ni cambiar los datos de prueba, los tipos o los prototipos.
- El programa compila sin advertencias; si no compila, la parte práctica vale como máximo la mitad.
- Parte breve: respuesta correcta y justificada en una o dos líneas; sin justificación vale la mitad.

## Compilación

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic base.c -o parcial
./parcial
```

Código de partida: [base.c](base.c). Solución: [solucion.c](solucion.c) y [solucion.md](solucion.md).
