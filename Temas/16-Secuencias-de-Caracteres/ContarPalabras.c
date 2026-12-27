// Cuenta las palabras de una línea y cuántas terminan en s.
// Idea: una bandera detecta comienzos; el carácter anterior detecta finales.
#include <stdio.h>

int main(void) {
    int palabras = 0;
    int terminanEnS = 0;
    bool enPalabra = false;
    int anterior = ' ';

    printf("Texto: ");
    int c = getchar();
    while (c != '\n' && c != EOF) {
        if (c == ' ' || c == '\t') {
            if (anterior == 's') {
                terminanEnS++;
            }
            enPalabra = false;
        } else if (!enPalabra) {
            palabras++;
            enPalabra = true;
        }
        anterior = c;
        c = getchar();
    }
    // La última palabra puede no tener un espacio detrás.
    if (anterior == 's') {
        terminanEnS++;
    }

    printf("Palabras: %d, terminan en s: %d\n", palabras, terminanEnS);

    return 0;
}
