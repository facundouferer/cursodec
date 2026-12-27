// Lee un entero con una segunda oportunidad y después un carácter.
// Si scanf falla, la entrada inválida queda en el búfer: hay que descartarla.

#include <stdio.h>

int main(void) {
    int ruedas = 0;
    char inicial = ' ';
    int c;

    printf("Cantidad de ruedas: ");
    if (scanf("%d", &ruedas) != 1) {
        while ((c = getchar()) != '\n' && c != EOF) {
            // descartar el resto de la línea (while se ve en la lección 12)
        }
        printf("No es un número. Intente otra vez: ");
        if (scanf("%d", &ruedas) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }

    printf("Inicial de la marca: ");
    // El espacio antes de %c descarta el '\n' que dejó el Enter.
    if (scanf(" %c", &inicial) != 1) {
        printf("No se pudo leer la inicial.\n");
        return 1;
    }

    printf("Ruedas: %d, inicial: %c\n", ruedas, inicial);
    return 0;
}
