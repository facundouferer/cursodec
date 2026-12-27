// Menú que se repite hasta elegir salir.
// Idea: do-while muestra el menú al menos una vez y switch atiende la opción.
#include <stdio.h>

#define SALUDAR 1
#define DESPEDIRSE 2
#define SALIR 3

int main(void) {
    int opcion = 0;

    do {
        printf("\n--- Menú ---\n");
        printf("1. Saludar\n");
        printf("2. Despedirse\n");
        printf("3. Salir\n");
        printf("Seleccione una opción: ");
        if (scanf("%d", &opcion) != 1) {
            printf("Entrada inválida\n");
            return 1;
        }

        switch (opcion) {
            case SALUDAR:
                printf("¡Hola!\n");
                break;
            case DESPEDIRSE:
                printf("¡Adiós!\n");
                break;
            case SALIR:
                printf("Saliendo del programa...\n");
                break;
            default:
                printf("Opción no válida. Intente nuevamente.\n");
                break;
        }
    } while (opcion != SALIR);

    return 0;
}
