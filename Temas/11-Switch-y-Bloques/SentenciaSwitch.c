// Informa la opción elegida.
// Idea: switch salta al case cuyo valor coincide; default cubre el resto.
#include <stdio.h>

int main(void) {
    int opcion;

    printf("Seleccione una opción (1-3): ");
    if (scanf("%d", &opcion) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    switch (opcion) {
        case 1:
            printf("Opción 1 seleccionada.\n");
            break;
        case 2:
            printf("Opción 2 seleccionada.\n");
            break;
        case 3:
            printf("Opción 3 seleccionada.\n");
            break;
        default:
            printf("Opción inválida.\n");
            break;
    }

    return 0;
}
