/* Menú repetitivo con do-while y switch: suma, resta y tabla de multiplicar. */
#include <stdio.h>

int main(void) {
    int opcion;

    do {
        printf("\nMENÚ:\n");
        printf("1 - Suma\n");
        printf("2 - Resta\n");
        printf("3 - Tabla de multiplicación de un número\n");
        printf("0 - Salir\n");
        printf("Seleccione una opción: ");
        if (scanf("%d", &opcion) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }

        switch (opcion) {
            case 1:
            case 2: {
                int a, b;
                printf("Primer número: ");
                if (scanf("%d", &a) != 1) {
                    printf("Entrada inválida.\n");
                    return 1;
                }
                printf("Segundo número: ");
                if (scanf("%d", &b) != 1) {
                    printf("Entrada inválida.\n");
                    return 1;
                }
                if (opcion == 1) {
                    printf("El resultado de la suma es: %d\n", a + b);
                } else {
                    printf("El resultado de la resta es: %d\n", a - b);
                }
                break;
            }
            case 3: {
                int numero, limite;
                printf("Ingrese el número: ");
                if (scanf("%d", &numero) != 1) {
                    printf("Entrada inválida.\n");
                    return 1;
                }
                printf("Límite de la tabla: ");
                if (scanf("%d", &limite) != 1) {
                    printf("Entrada inválida.\n");
                    return 1;
                }
                printf("Tabla de multiplicación del %d hasta el %d:\n", numero, limite);
                for (int i = 1; i <= limite; i++) {
                    printf("%d x %d = %d\n", numero, i, numero * i);
                }
                break;
            }
            case 0:
                printf("Saliendo del programa...\n");
                break;
            default:
                printf("Opción no válida. Intente nuevamente.\n");
                break;
        }
    } while (opcion != 0);

    return 0;
}
