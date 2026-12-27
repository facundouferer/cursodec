# Parcial 1 — Modelo 3: Mensajes cifrados

**Duración:** 60 minutos (35 de práctica, 12 de parte breve y 13 de revisión). **Puntaje:** 10. Todas las consignas son obligatorias.

Un juego escolar intercambia mensajes cifrados. Completa en `base.c` las tres funciones marcadas con `// TODO`. No se usan bibliotecas adicionales.

## Contenidos evaluados

| Lección | Consigna |
|---|---|
| [6. Tipos de Datos](https://facundouferer.ar/cursos/c/tipos-de-datos) | 4 |
| [7. Entrada y Salida](https://facundouferer.ar/cursos/c/entrada-y-salida) | 5 |
| [8. Operadores](https://facundouferer.ar/cursos/c/operadores) | 2 |
| [9. If-Else](https://facundouferer.ar/cursos/c/sentencia-if-else) | 3 |
| [12. While](https://facundouferer.ar/cursos/c/sentencia-while) | 1 |
| [14. Do-While](https://facundouferer.ar/cursos/c/sentencia-do-while) | 6 |
| [16. Secuencias de Caracteres](https://facundouferer.ar/cursos/c/secuencias-de-caracteres) | 1, 7 |
| [24. Cadenas](https://facundouferer.ar/cursos/c/cadenas-de-caracteres-y-operaciones) | 2, 3 |

## Parte práctica (35 min, 7 puntos)

### 1. Contar palabras (9 min, 2 puntos)

Completa `contar_palabras` recorriendo el texto carácter por carácter con la bandera `en_palabra`. Puede haber espacios repetidos, al principio o al final.

### 2. Cifrar (12 min, 2,5 puntos)

Completa `cifrar` (desplazamiento de letras). Usa `%` para volver de la `z` a la `a`. Descifrar es cifrar con `26 - clave`.

### 3. Palíndromo (14 min, 2,5 puntos)

Completa `es_palindromo` con dos índices, uno desde cada extremo, salteando espacios. Puedes usar `minuscula`.

## Parte breve (12 min, 3 puntos)

### 4. Tipos y conversiones (3 min, 0,75 puntos)

```c
int a = 7, b = 2;
double x = a / b;
double y = (double)a / b;
unsigned char c = 250;
c = c + 10;
printf("%.1f %.1f %d\n", x, y, c);
```

¿Qué muestra? Explica cada uno de los tres valores.

### 5. Entrada validada (3 min, 0,75 puntos)

La entrada es `12 abc`.

```c
int a = 0, b = 0;
int leidos = scanf("%d %d", &a, &b);
printf("%d %d %d\n", leidos, a, b);
```

¿Qué muestra? ¿Qué condición debe cumplir `leidos` para usar `a` y `b`?

### 6. do-while (3 min, 0,75 puntos)

```c
int n = 0, digitos = 0;
do {
    digitos++;
    n /= 10;
} while (n != 0);
printf("%d\n", digitos);
```

¿Qué muestra? ¿Qué mostraría con `while (n != 0) { ... }` y por qué?

### 7. Lectura carácter a carácter (3 min, 0,75 puntos)

La entrada es la línea `el niño` (terminal en UTF-8).

```c
int letras = 0, blancos = 0;
int c = getchar();
while (c != '\n' && c != EOF) {
    if (c == ' ') {
        blancos++;
    } else {
        letras++;
    }
    c = getchar();
}
printf("%d %d\n", letras, blancos);
```

¿Qué muestra y por qué? ¿Para qué se declara `c` como `int` y no como `char`?

## Salida esperada

Con todas las funciones completas, el programa muestra exactamente:

```text
[Anita lava la tina]
  palabras: 4
  cifrado: [Dqlwd odyd od wlqd]
  descifrado igual al original: sí
  palíndromo: sí
[  El examen   empieza hoy  ]
  palabras: 4
  cifrado: [  Ho hadphq   hpslhcd krb  ]
  descifrado igual al original: sí
  palíndromo: no
[Neuquen]
  palabras: 1
  cifrado: [Qhxtxhq]
  descifrado igual al original: sí
  palíndromo: sí
[Zorro azul, 2 veces]
  palabras: 4
  cifrado: [Cruur dcxo, 2 yhfhv]
  descifrado igual al original: sí
  palíndromo: no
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
