// Convierte una expresión infija a postfija con una pila de operadores y la evalúa
// con una pila de números. Acepta números de un dígito, + - * / y paréntesis.
#include <ctype.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>

enum { LARGO = 64 };

int precedencia(char operador) {
    return operador == '*' || operador == '/' ? 2 : 1;
}

bool es_operador(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

// false si está mal escrita. infija debe tener menos de LARGO caracteres.
bool a_postfija(const char *infija, char salida[LARGO]) {
    char pila[LARGO];
    size_t tope = 0;
    size_t k = 0;
    bool espera_operando = true;  // obliga a alternar números y operadores

    for (size_t i = 0; infija[i] != '\0'; i++) {
        char c = infija[i];
        if (c == ' ') {
            continue;
        }
        if (isdigit((unsigned char)c) && espera_operando) {
            salida[k++] = c;
            espera_operando = false;
        } else if (c == '(' && espera_operando) {
            pila[tope++] = c;
        } else if (c == ')' && !espera_operando) {
            while (tope > 0 && pila[tope - 1] != '(') {
                salida[k++] = pila[--tope];
            }
            if (tope == 0) {
                return false;
            }
            tope--;
        } else if (es_operador(c) && !espera_operando) {
            // >= respeta la asociatividad: 8 - 3 - 2 es (8 - 3) - 2.
            while (tope > 0 && pila[tope - 1] != '(' &&
                   precedencia(pila[tope - 1]) >= precedencia(c)) {
                salida[k++] = pila[--tope];
            }
            pila[tope++] = c;
            espera_operando = true;
        } else {
            return false;
        }
    }
    while (tope > 0) {
        if (pila[tope - 1] == '(') {
            return false;
        }
        salida[k++] = pila[--tope];
    }
    salida[k] = '\0';
    return !espera_operando;
}

// false si divide por cero, desborda un int o faltan o sobran operandos.
bool evaluar(const char *postfija, int *resultado) {
    int pila[LARGO];
    size_t tope = 0;

    for (size_t i = 0; postfija[i] != '\0'; i++) {
        char c = postfija[i];
        if (isdigit((unsigned char)c)) {
            pila[tope++] = c - '0';
            continue;
        }
        if (tope < 2) {
            return false;
        }
        long long b = pila[--tope];  // primero sale el operando derecho
        long long a = pila[--tope];
        if (c == '/' && b == 0) {
            return false;
        }
        long long r = c == '+' ? a + b : c == '-' ? a - b : c == '*' ? a * b : a / b;
        if (r < INT_MIN || r > INT_MAX) {
            return false;
        }
        pila[tope++] = (int)r;
    }
    if (tope != 1) {
        return false;
    }
    *resultado = pila[0];
    return true;
}

int main(void) {
    char infija[LARGO];
    char postfija[LARGO];
    int resultado;

    printf("Expresión (por ejemplo, 8 - (2 + 1) * 2): ");
    if (fgets(infija, sizeof infija, stdin) == NULL) {
        fprintf(stderr, "No se pudo leer la expresión\n");
        return 1;
    }
    if (strchr(infija, '\n') == NULL && !feof(stdin)) {
        fprintf(stderr, "La expresión es demasiado larga\n");
        return 1;
    }
    infija[strcspn(infija, "\n")] = '\0';

    if (!a_postfija(infija, postfija)) {
        fprintf(stderr, "Expresión mal escrita\n");
        return 1;
    }
    printf("Postfija: %s\n", postfija);
    if (!evaluar(postfija, &resultado)) {
        fprintf(stderr, "No se puede evaluar (división por cero o desborde)\n");
        return 1;
    }
    printf("Resultado: %d\n", resultado);
    return 0;
}
