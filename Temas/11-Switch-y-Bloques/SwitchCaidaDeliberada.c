// Muestra los beneficios de un plan, elegido con una letra.
// Idea: varias etiquetas comparten código y [[fallthrough]] acumula los casos.
#include <stdio.h>

int main(void) {
    char plan;

    printf("Plan: (c)ompleto, (i)ntermedio o (b)ásico: ");
    if (scanf(" %c", &plan) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    switch (plan) {
        case 'c':
        case 'C':
            printf("- Soporte prioritario\n");
            [[fallthrough]];
        case 'i':
        case 'I':
            printf("- Copias de seguridad\n");
            [[fallthrough]];
        case 'b':
        case 'B':
            printf("- Correo\n");
            break;
        default:
            printf("Plan desconocido: %c\n", plan);
            break;
    }

    return 0;
}
