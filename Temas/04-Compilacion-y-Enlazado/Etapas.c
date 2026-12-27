// Programa mínimo para recorrer las cuatro etapas con una macro visible.
// Preprocesado: gcc -std=c23 -E Etapas.c          Compilación: gcc -std=c23 -S Etapas.c
// Ensamblado:   gcc -std=c23 -c Etapas.c          Enlazado:    gcc Etapas.o -o etapas

#include <stdio.h> // el preprocesador copia aquí el contenido de la cabecera

#define SALUDO "Hola, C" // el preprocesador reemplaza SALUDO antes de compilar

int main(void) {
    printf(SALUDO "\n"); // dos cadenas seguidas se unen en una
    return 0;
}
