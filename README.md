# Curso de C: algoritmos y programación

Material de apoyo del [Curso de C — De Cero a Profesional](https://facundouferer.ar/cursos/c/). El objetivo es aprender **algoritmos** usando C. Cada carpeta de [`Temas/`](./Temas) lleva el mismo número que la lección en la web.

## Cómo usar este repositorio

1. Lee la lección en la web.
2. Abre la carpeta del tema, compila los ejemplos y modifícalos.
3. Practica con los problemas y, al final, con los modelos de examen.

## Contenido

- [Módulo 1: Introducción, compilación y fundamentos](#módulo-1-introducción-compilación-y-fundamentos) (lecciones 1 a 8)
- [Módulo 2: Control de flujo](#módulo-2-control-de-flujo) (lecciones 9 a 16)
- [Módulo 3: Funciones y programación modular](#módulo-3-funciones-y-programación-modular) (lecciones 17 a 19)
- [Módulo 4: Tipos derivados y datos estáticos](#módulo-4-tipos-derivados-y-datos-estáticos) (lecciones 20 a 30)
- [Módulo 5: Punteros y modelo de memoria](#módulo-5-punteros-y-modelo-de-memoria) (lecciones 31 a 33)
- [Módulo 6: Memoria dinámica](#módulo-6-memoria-dinámica) (lecciones 34 a 35)
- [Módulo 7: Estructuras de datos dinámicas](#módulo-7-estructuras-de-datos-dinámicas) (lecciones 36 a 42)
- [Módulo 8: Biblioteca estándar, E/S y persistencia](#módulo-8-biblioteca-estándar-es-y-persistencia) (lecciones 43 a 47)
- [Módulo 9: Calidad, depuración y buenas prácticas](#módulo-9-calidad-depuración-y-buenas-prácticas) (lecciones 48 a 49)
- [Módulo 10: C moderno y C23](#módulo-10-c-moderno-y-c23) (lecciones 50 a 52)
- [Módulo 11: Diseño de software en C](#módulo-11-diseño-de-software-en-c) (lecciones 53 a 56)
- [Problemas y desafíos](#problemas-y-desafíos)
- [Parciales](#parciales)
- [Finales](#finales)
- [Cómo compilar](#cómo-compilar)

### Módulo 1: Introducción, compilación y fundamentos

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 1 | [Introducción a C](./Temas/01-Introduccion-a-C) | Qué es un programa y estructura base con `int main(void)` | [Web](https://facundouferer.ar/cursos/c/introduccion-y-estructura) |
| 2 | [Secuencia de Acciones](./Temas/02-Secuencia-de-Acciones) | Algoritmo como secuencia, tablas de traza e intercambio de valores | [Web](https://facundouferer.ar/cursos/c/procesos-y-estados) |
| 3 | [Estrategias de Resolución de Problemas](./Temas/03-Estrategias-de-Resolucion-de-Problemas) | Del enunciado al pseudocódigo y la prueba de escritorio | [Web](https://facundouferer.ar/cursos/c/estrategias-de-resolucion-de-problemas) |
| 4 | [Compilación, enlazado y advertencias](./Temas/04-Compilacion-y-Enlazado) | Etapas desde el código fuente hasta el ejecutable | [Web](https://facundouferer.ar/cursos/c/compilacion-y-enlazado) |
| 5 | [Variables y Constantes](./Temas/05-Variables-y-Constantes) | Declaración, inicialización, `const` y `#define` | [Web](https://facundouferer.ar/cursos/c/variables-y-constantes) |
| 6 | [Tipos de Datos](./Temas/06-Tipos-de-Datos) | Enteros, punto flotante, `bool`, `sizeof` y conversiones | [Web](https://facundouferer.ar/cursos/c/tipos-de-datos) |
| 7 | [Entrada y Salida](./Temas/07-Entrada-y-Salida) | `printf`, `scanf` y validación de la entrada | [Web](https://facundouferer.ar/cursos/c/entrada-y-salida) |
| 8 | [Operadores](./Temas/08-Operadores) | Aritméticos, relacionales, lógicos, precedencia y cortocircuito | [Web](https://facundouferer.ar/cursos/c/operadores) |

### Módulo 2: Control de flujo

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 9 | [If-Else](./Temas/09-If-Else) | Decisiones con `if`, `else if` y condiciones anidadas | [Web](https://facundouferer.ar/cursos/c/sentencia-if-else) |
| 10 | [Operador ternario](./Temas/10-Operador-Ternario) | Elegir entre dos valores con `?:` | [Web](https://facundouferer.ar/cursos/c/operador-ternario) |
| 11 | [Switch y Bloques](./Temas/11-Switch-y-Bloques) | Selección múltiple y alcance por bloque | [Web](https://facundouferer.ar/cursos/c/sentencia-switch-y-bloques-de-codigo) |
| 12 | [While](./Temas/12-While) | Ciclos con contadores, acumuladores y centinelas | [Web](https://facundouferer.ar/cursos/c/sentencia-while) |
| 13 | [For](./Temas/13-For) | Repeticiones con inicialización, condición y actualización | [Web](https://facundouferer.ar/cursos/c/sentencia-for) |
| 14 | [Do-While](./Temas/14-Do-While) | Menús y validación con al menos una ejecución | [Web](https://facundouferer.ar/cursos/c/sentencia-do-while) |
| 15 | [Programación Esquemática](./Temas/15-Programacion-Esquematica) | Refinamiento sucesivo y estructuras anidadas | [Web](https://facundouferer.ar/cursos/c/programacion-esquematica-y-sentencias-anidadas) |
| 16 | [Secuencias de Caracteres](./Temas/16-Secuencias-de-Caracteres) | Procesar texto carácter por carácter con `getchar` | [Web](https://facundouferer.ar/cursos/c/secuencias-de-caracteres) |

### Módulo 3: Funciones y programación modular

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 17 | [Modularización y Funciones](./Temas/17-Modularizacion-y-Funciones) | Funciones, prototipos y archivos `.h` y `.c` | [Web](https://facundouferer.ar/cursos/c/modularizacion-subprogramas-y-funciones) |
| 18 | [Variables y Parámetros](./Temas/18-Variables-y-Parametros) | Pasaje por valor, alcance y duración | [Web](https://facundouferer.ar/cursos/c/variables-parametros-y-pasaje) |
| 19 | [Recursividad](./Temas/19-Recursividad) | Caso base, caso recursivo y pila de llamadas | [Web](https://facundouferer.ar/cursos/c/recursividad) |

### Módulo 4: Tipos derivados y datos estáticos

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 20 | [Estructuras Secuenciales](./Temas/20-Estructuras-Secuenciales) | Acceso secuencial y acceso directo | [Web](https://facundouferer.ar/cursos/c/manejo-de-estructuras-secuenciales-de-datos) |
| 21 | [Arreglos](./Temas/21-Arreglos) | Vectores y matrices indexados desde cero | [Web](https://facundouferer.ar/cursos/c/arreglos-unidimensionales-y-multidimensionales) |
| 22 | [Operaciones con Arreglos](./Temas/22-Operaciones-con-Arreglos) | Recorrer, buscar, insertar y eliminar | [Web](https://facundouferer.ar/cursos/c/operaciones-con-arreglos) |
| 23 | [Matrices y Tablas Estadísticas](./Temas/23-Matrices-y-Tablas-Estadisticas) | Totales, diagonales, transpuesta y conteo por categorías | [Web](https://facundouferer.ar/cursos/c/matrices-y-tablas-estadisticas) |
| 24 | [Cadenas](./Temas/24-Cadenas) | Texto terminado en nulo, `fgets`, `strcmp` y `snprintf` | [Web](https://facundouferer.ar/cursos/c/cadenas-de-caracteres-y-operaciones) |
| 25 | [Estructuras (struct)](./Temas/25-Estructuras) | Registros con `struct`, `enum`, `union` y `typedef` | [Web](https://facundouferer.ar/cursos/c/concepto-de-estructuras) |
| 26 | [Búsqueda de Datos en Arreglos](./Temas/26-Busqueda-en-Arreglos) | Búsqueda lineal O(n) y binaria O(log n) | [Web](https://facundouferer.ar/cursos/c/busqueda-en-arreglos) |
| 27 | [Ordenación de Arreglos](./Temas/27-Ordenacion-de-Arreglos) | Burbuja, selección e inserción | [Web](https://facundouferer.ar/cursos/c/ordenacion-de-arreglos) |
| 28 | [Corte de Control](./Temas/28-Corte-de-Control) | Subtotales y totales por grupos de una clave | [Web](https://facundouferer.ar/cursos/c/corte-de-control) |
| 29 | [Apareo y Mezcla](./Temas/29-Apareo-y-Mezcla) | Recorrer dos secuencias ordenadas a la vez | [Web](https://facundouferer.ar/cursos/c/apareo-y-mezcla) |
| 30 | [Ordenamiento Eficiente](./Temas/30-Ordenamiento-Eficiente) | Merge sort y quicksort, O(n log n) | [Web](https://facundouferer.ar/cursos/c/ordenamiento-eficiente) |

### Módulo 5: Punteros y modelo de memoria

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 31 | [Punteros y direcciones de memoria](./Temas/31-Punteros-y-Direcciones) | `&`, `*` y modificación de variables del llamador | [Web](https://facundouferer.ar/cursos/c/punteros-y-direcciones) |
| 32 | [Punteros, arreglos y estructuras](./Temas/32-Punteros-Arreglos-y-Estructuras) | Aritmética, `->`, punteros dobles y a función | [Web](https://facundouferer.ar/cursos/c/punteros-arreglos-y-estructuras) |
| 33 | [Duración de almacenamiento y ciclo de vida](./Temas/33-Duracion-y-Ciclo-de-Vida) | Automática, estática y dinámica; punteros colgantes | [Web](https://facundouferer.ar/cursos/c/duracion-y-ciclo-de-vida) |

### Módulo 6: Memoria dinámica

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 34 | [Memoria dinámica](./Temas/34-Memoria-Dinamica) | `malloc`, `calloc`, `realloc` y `free` | [Web](https://facundouferer.ar/cursos/c/memoria-dinamica) |
| 35 | [Propiedad de la memoria y errores frecuentes](./Temas/35-Propiedad-y-Errores-de-Memoria) | Quién reserva, quién libera y cómo detectar fugas | [Web](https://facundouferer.ar/cursos/c/propiedad-y-errores-de-memoria) |

### Módulo 7: Estructuras de datos dinámicas

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 36 | [Listas](./Temas/36-Listas) | Insertar, buscar, eliminar y liberar nodos | [Web](https://facundouferer.ar/cursos/c/estructuras-dinamicas-listas) |
| 37 | [Listas Circulares y Dobles](./Temas/37-Listas-Circulares-y-Dobles) | Turnos circulares y listas dobles con centinela | [Web](https://facundouferer.ar/cursos/c/listas-circulares-y-dobles) |
| 38 | [Pilas](./Temas/38-Pilas) | LIFO: apilar, desapilar y consultar el tope | [Web](https://facundouferer.ar/cursos/c/estructuras-dinamicas-pilas) |
| 39 | [Colas](./Temas/39-Colas) | FIFO con enlaces o arreglo circular | [Web](https://facundouferer.ar/cursos/c/estructuras-dinamicas-colas) |
| 40 | [Árboles Binarios](./Temas/40-Arboles-Binarios) | Árbol de búsqueda, inserción y recorridos | [Web](https://facundouferer.ar/cursos/c/arboles-binarios) |
| 41 | [Expresiones y Notación Postfija](./Temas/41-Expresiones-y-Notacion-Postfija) | Conversión y evaluación con pilas | [Web](https://facundouferer.ar/cursos/c/expresiones-y-notacion-postfija) |
| 42 | [Árboles Balanceados (AVL)](./Temas/42-Arboles-Balanceados-AVL) | Factor de balance y rotaciones | [Web](https://facundouferer.ar/cursos/c/arboles-balanceados-avl) |

### Módulo 8: Biblioteca estándar, E/S y persistencia

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 43 | [Biblioteca estándar y manejo de errores](./Temas/43-Biblioteca-Estandar-y-Errores) | `ctype.h`, `strtol`, `strtod` y `errno` | [Web](https://facundouferer.ar/cursos/c/biblioteca-estandar-y-errores) |
| 44 | [Archivos](./Temas/44-Archivos) | Texto y binarios: abrir, leer, escribir y cerrar | [Web](https://facundouferer.ar/cursos/c/archivos) |
| 45 | [Procesamiento Secuencial de Archivos](./Temas/45-Procesamiento-Secuencial-de-Archivos) | Lectura anticipada, filtros y mezcla de archivos | [Web](https://facundouferer.ar/cursos/c/procesamiento-secuencial-de-archivos) |
| 46 | [Actualización de Archivos Maestros](./Temas/46-Actualizacion-de-Archivos-Maestros) | Altas, bajas y modificaciones con novedades | [Web](https://facundouferer.ar/cursos/c/actualizacion-de-archivos-maestros) |
| 47 | [Archivos Indexados](./Temas/47-Archivos-Indexados) | Acceso directo mediante un índice | [Web](https://facundouferer.ar/cursos/c/archivos-indexados) |

### Módulo 9: Calidad, depuración y buenas prácticas

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 48 | [Depuración, advertencias y sanitizers](./Temas/48-Depuracion-y-Sanitizers) | Aislar fallos con GDB, LLDB, ASan y UBSan | [Web](https://facundouferer.ar/cursos/c/depuracion-y-sanitizers) |
| 49 | [Pruebas, estilo y portabilidad](./Temas/49-Pruebas-Estilo-y-Portabilidad) | Pruebas con `assert`, precondiciones e invariantes | [Web](https://facundouferer.ar/cursos/c/pruebas-estilo-y-portabilidad) |

### Módulo 10: C moderno y C23

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 50 | [C moderno: novedades de C23](./Temas/50-C-Moderno-C23) | `nullptr`, `constexpr`, `typeof` y atributos | [Web](https://facundouferer.ar/cursos/c/c23-moderno) |
| 51 | [Preprocesador y programación genérica](./Temas/51-Preprocesador-y-Programacion-Generica) | Macros seguras y `_Generic` | [Web](https://facundouferer.ar/cursos/c/preprocesador-y-programacion-generica) |
| 52 | [Concurrencia: threads y atomics](./Temas/52-Concurrencia) | Hilos, condiciones de carrera y mutex | [Web](https://facundouferer.ar/cursos/c/concurrencia-threads-y-atomics) |

### Módulo 11: Diseño de software en C

| N.º | Tema y ejemplos | Qué se practica | Lección |
|---:|---|---|---|
| 53 | [Diseño de software en C: ideas de la POO](./Temas/53-Diseno-de-Software-en-C) | Abstracción y modularidad con `struct` y funciones | [Web](https://facundouferer.ar/cursos/c/introduccion-a-poo-en-c) |
| 54 | [Encapsulación y tipos opacos](./Temas/54-Encapsulacion-y-Tipos-Opacos) | Interfaz pública y detalles ocultos | [Web](https://facundouferer.ar/cursos/c/encapsulacion-y-abstraccion-en-c) |
| 55 | [Objetos y operaciones: diseño basado en struct](./Temas/55-Objetos-y-Operaciones) | Puntero al `struct` como primer parámetro y composición | [Web](https://facundouferer.ar/cursos/c/objetos-metodos-y-diseno-basado-en-struct) |
| 56 | [Polimorfismo y herencia simulados en C](./Temas/56-Polimorfismo-y-Herencia-Simulados) | Tablas de punteros a función y estructura base | [Web](https://facundouferer.ar/cursos/c/polimorfismo-y-herencia-simulados-en-c) |

## Problemas y desafíos

| Práctica | Lecciones |
|---|---|
| [Entrada y salida](./Problemas/01EntradaYSalida) | 7 |
| [Control de flujo](./Problemas/02ControlDeFlujo) | 9 a 12 |
| [Iteraciones con `for`](./Problemas/03IteracionesFor) | 13 |
| [Iteraciones con `do-while`](./Problemas/04IteracionesDoWhile) | 14 |
| [Arreglos](./Problemas/05Arreglos) | 21 a 23 |
| [Cadenas de caracteres](./Problemas/06CadenaDeCaracteres) | 24 |
| [Ordenamiento](./Problemas/07Ordenamiento) | 27 |
| [Búsqueda](./Problemas/08Busqueda) | 26 |
| [Funciones y procedimientos](./Problemas/09FuncionesYProcedimientos) | 17 y 18 |
| [Estructuras](./Problemas/10Estructuras) | 25 |
| [Recursividad](./Problemas/11Recursividad) | 19 |
| [Listas](./Problemas/12Listas) | 36 |
| [Pilas](./Problemas/13Pilas) | 38 |
| [Colas](./Problemas/14Colas) | 39 |
| [Archivos](./Problemas/15Archivos) | 44 |
| [Desafíos](./Desafios) | Hasta la 28 |
| [Programas integradores](./programas) | Hasta la 28 |

## Parciales

Cada parcial evalúa la mitad del curso.

| Parcial | Contenido |
|---|---|
| [Parcial 1](./Parciales/Parcial01) | Lecciones 1 a 28: módulos 1 a 3 y datos estáticos |
| [Parcial 2](./Parciales/Parcial02) | Lecciones 29 a 56: mezcla y ordenamiento eficiente, y módulos 5 a 11 |
| [Exámenes anteriores](./Parciales/Anteriores) | Prácticas y modelos previos, con otra división de contenidos |

## Finales

[Diez modelos de final](./Finales) integradores, pensados para resolverse en una hora como máximo. Cada uno incluye enunciado, código de partida y solución.

## Cómo compilar

El curso usa C23 y todos los programas compilan sin advertencias. Necesitas GCC 14 o posterior, o Clang 18 o posterior:

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic programa.c -o programa
./programa
```

Si una carpeta contiene archivos `.h`, todos sus `.c` forman un único programa:

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic *.c -o programa
```

Para comprobar todos los ejemplos:

```bash
scripts/check.sh Temas Problemas
```

## Comunidad

Únete al [servidor de Discord](https://discord.gg/TsF5KmQJ).
