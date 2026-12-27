// Calculadora de cuatro operaciones elegidas por menú.
// Idea: un case por operación, con las opciones nombradas mediante #define.
#include <stdio.h>

#define SUMA 1
#define RESTA 2
#define MULTIPLICACION 3
#define DIVISION 4

int main(void) {
    int opcion;
    double numeroUno;
    double numeroDos;

    printf("1. Suma\n");
    printf("2. Resta\n");
    printf("3. Multiplicación\n");
    printf("4. División\n");

    printf("Seleccione una opción (1-4): ");
    if (scanf("%d", &opcion) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    printf("Ingrese el primer número: ");
    if (scanf("%lf", &numeroUno) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    printf("Ingrese el segundo número: ");
    if (scanf("%lf", &numeroDos) != 1) {
        printf("Entrada inválida\n");
        return 1;
    }

    switch (opcion) {
        case SUMA:
            printf("El resultado de la suma es: %.2f\n", numeroUno + numeroDos);
            break;
        case RESTA:
            printf("El resultado de la resta es: %.2f\n", numeroUno - numeroDos);
            break;
        case MULTIPLICACION:
            printf("El resultado de la multiplicación es: %.2f\n", numeroUno * numeroDos);
            break;
        case DIVISION:
            if (numeroDos != 0) {
                printf("El resultado de la división es: %.2f\n", numeroUno / numeroDos);
            } else {
                printf("No se puede dividir entre cero.\n");
            }
            break;
        default:
            printf("Opción inválida.\n");
            break;
    }

    return 0;
}
