// Verifica que (), [] y {} estén balanceados: cada apertura se apila
// y cada cierre debe coincidir con el tope.
#include <stdio.h>
#include <string.h>

enum { LARGO = 128 };

char apertura_de(char cierre) {
    switch (cierre) {
        case ')': return '(';
        case ']': return '[';
        default: return '{';
    }
}

// texto debe tener menos de LARGO caracteres, así la pila nunca desborda.
bool esta_balanceado(const char *texto) {
    char pila[LARGO];
    size_t tope = 0;

    for (size_t i = 0; texto[i] != '\0'; i++) {
        char c = texto[i];
        if (c == '(' || c == '[' || c == '{') {
            pila[tope++] = c;
        } else if (c == ')' || c == ']' || c == '}') {
            if (tope == 0 || pila[--tope] != apertura_de(c)) {
                return false;
            }
        }
    }
    return tope == 0;  // no deben sobrar aperturas
}

int main(void) {
    char linea[LARGO];

    printf("Ingrese una expresión: ");
    if (fgets(linea, sizeof linea, stdin) == NULL) {
        fprintf(stderr, "No se pudo leer la expresión\n");
        return 1;
    }
    if (strchr(linea, '\n') == NULL && !feof(stdin)) {
        fprintf(stderr, "La expresión es demasiado larga\n");
        return 1;
    }
    linea[strcspn(linea, "\n")] = '\0';

    printf("\"%s\": %s\n", linea, esta_balanceado(linea) ? "balanceada" : "no balanceada");
    return 0;
}
