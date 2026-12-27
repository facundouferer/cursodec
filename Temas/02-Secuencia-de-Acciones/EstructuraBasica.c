// Calcula el área de un círculo y muestra las partes de un programa en C.
// Entrada: el radio. Proceso: PI * radio * radio. Salida: el área.
// Las funciones se estudian en la lección 17; aquí solo se reconoce dónde van.

// 1. Directivas del preprocesador
#include <stdio.h>

// 2. Declaración de funciones (prototipos)
double calcularAreaCirculo(double radio);

// 3. Función principal (punto de entrada del programa)
int main(void) {
    // 4. Definición de variables
    double radio = 0.0;
    double area = 0.0;

    // 5. Lógica del programa
    printf("Ingrese el radio del círculo: ");
    if (scanf("%lf", &radio) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    area = calcularAreaCirculo(radio);
    printf("El área del círculo con radio %.2f es: %.2f\n", radio, area);

    // 6. Fin del programa (estado de salida)
    return 0;
}

// 7. Definición de funciones auxiliares
double calcularAreaCirculo(double radio) {
    const double PI = 3.14159265358979323846; // M_PI no es parte de C estándar

    return PI * radio * radio;
}
