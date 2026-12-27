// Menú de operaciones: cada opción es una función que lee sus datos y muestra el resultado.
// Las funciones de operación devuelven false si la entrada no es válida.
#include <stdio.h>

// 21! ya no entra en un long long.
const int MAXIMO_FACTORIAL = 20;

void mostrar_menu(void);
void descartar_linea(void);
bool quiere_seguir(const char mensaje[]);
bool resta(void);
bool division(void);
bool potencia(void);
bool factorial(void);
bool tabla_de_multiplicar(void);
bool suma(void);
bool multiplicacion(void);
bool realizar_operacion(void);

int main(void) {
    do {
        mostrar_menu();
        if (!realizar_operacion()) {
            printf("Entrada inválida.\n");
            return 1;
        }
    } while (quiere_seguir("¿Seguir? si(s) no(n): "));

    printf("Chau\n");
    return 0;
}

void mostrar_menu(void) {
    printf("Seleccione una operación:\n");
    printf("Ingreso de 2 números:\n");
    printf("\t1. Resta\n");
    printf("\t2. División\n");
    printf("\t3. Potencia\n");
    printf("Ingreso de 1 número:\n");
    printf("\t4. Factorial\n");
    printf("\t5. Tabla de multiplicación del 1 al 10\n");
    printf("Ingreso de n números:\n");
    printf("\t6. Suma\n");
    printf("\t7. Multiplicación\n");
    printf("Ingrese el número de la operación que desea realizar: ");
}

// Consume lo que quedó en la línea después de un scanf.
void descartar_linea(void) {
    int c = getchar();
    while (c != '\n' && c != EOF) {
        c = getchar();
    }
}

bool quiere_seguir(const char mensaje[]) {
    char respuesta = 'n';
    printf("%s", mensaje);
    if (scanf(" %c", &respuesta) != 1) {
        return false;
    }
    descartar_linea();
    return respuesta == 's' || respuesta == 'S';
}

bool resta(void) {
    double a = 0.0;
    double b = 0.0;
    printf("Ingrese el primer número: ");
    if (scanf("%lf", &a) != 1) {
        return false;
    }
    printf("Ingrese el segundo número: ");
    if (scanf("%lf", &b) != 1) {
        return false;
    }
    printf("Resultado: %.2f\n", a - b);
    return true;
}

bool division(void) {
    double a = 0.0;
    double b = 0.0;
    printf("Ingrese el numerador: ");
    if (scanf("%lf", &a) != 1) {
        return false;
    }
    printf("Ingrese el denominador: ");
    if (scanf("%lf", &b) != 1) {
        return false;
    }
    if (b != 0.0) {
        printf("Resultado: %.2f\n", a / b);
    } else {
        printf("Error: división por cero\n");
    }
    return true;
}

bool potencia(void) {
    double base = 0.0;
    int exponente = 0;
    printf("Ingrese la base: ");
    if (scanf("%lf", &base) != 1) {
        return false;
    }
    printf("Ingrese el exponente (entero no negativo): ");
    if (scanf("%d", &exponente) != 1 || exponente < 0) {
        return false;
    }
    double resultado = 1.0;
    for (int i = 0; i < exponente; i++) {
        resultado *= base;
    }
    printf("Resultado: %.2f\n", resultado);
    return true;
}

bool factorial(void) {
    int n = 0;
    printf("Ingrese un número entero entre 0 y %d: ", MAXIMO_FACTORIAL);
    if (scanf("%d", &n) != 1 || n < 0 || n > MAXIMO_FACTORIAL) {
        return false;
    }
    long long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    printf("Resultado: %lld\n", resultado);
    return true;
}

bool tabla_de_multiplicar(void) {
    int n = 0;
    printf("Ingrese un número: ");
    if (scanf("%d", &n) != 1) {
        return false;
    }
    printf("Tabla de multiplicar del %d:\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %lld\n", n, i, (long long)n * i);
    }
    return true;
}

bool suma(void) {
    double total = 0.0;
    do {
        double numero = 0.0;
        printf("Ingrese el número: ");
        if (scanf("%lf", &numero) != 1) {
            return false;
        }
        total += numero;
    } while (quiere_seguir("¿Desea seguir? si(s) no(n): "));
    printf("Resultado: %.2f\n", total);
    return true;
}

bool multiplicacion(void) {
    double producto = 1.0;
    do {
        double numero = 0.0;
        printf("Ingrese el número: ");
        if (scanf("%lf", &numero) != 1) {
            return false;
        }
        producto *= numero;
    } while (quiere_seguir("¿Desea seguir? si(s) no(n): "));
    printf("Resultado: %.2f\n", producto);
    return true;
}

bool realizar_operacion(void) {
    int operacion = 0;
    if (scanf("%d", &operacion) != 1) {
        return false;
    }
    switch (operacion) {
    case 1:
        return resta();
    case 2:
        return division();
    case 3:
        return potencia();
    case 4:
        return factorial();
    case 5:
        return tabla_de_multiplicar();
    case 6:
        return suma();
    case 7:
        return multiplicacion();
    default:
        printf("Opción incorrecta\n");
        return true;
    }
}
