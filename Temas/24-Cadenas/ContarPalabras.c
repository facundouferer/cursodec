/* Cuenta las palabras de una frase recorriéndola hasta '\0'.
   Cada paso de "fuera" a "dentro" de una palabra suma una. */
#include <stdio.h>

size_t contar_palabras(const char s[]) {
    size_t palabras = 0;
    bool dentro = false;

    for (size_t i = 0; s[i] != '\0'; i++) {
        bool separador = s[i] == ' ' || s[i] == '\t' || s[i] == '\n';
        if (separador) {
            dentro = false;
        } else if (!dentro) {
            dentro = true;
            palabras++;
        }
    }
    return palabras;
}

int main(void) {
    char frase[] = "  Aprender   algoritmos con  C  ";

    printf("Palabras: %zu\n", contar_palabras(frase));
    return 0;
}
