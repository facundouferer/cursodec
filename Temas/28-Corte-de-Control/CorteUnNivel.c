/* Corte de control de un nivel: consumo de agua por barrio.
   Los datos vienen ordenados por barrio; informa subtotales, total y el mayor grupo. */
#include <stdio.h>

struct lectura {
    int barrio;
    int litros;
};

int main(void) {
    struct lectura lecturas[] = {
        {1, 120}, {1, 80}, {2, 300}, {4, 90}, {4, 110}, {4, 60},
    };
    int n = (int)(sizeof lecturas / sizeof lecturas[0]);
    int total = 0;
    int mayor_barrio = 0;
    int mayor_consumo = -1;
    int i = 0;

    while (i < n) {
        int actual = lecturas[i].barrio;
        int subtotal = 0;

        /* i < n va primero para no leer fuera del arreglo en el último grupo */
        while (i < n && lecturas[i].barrio == actual) {
            subtotal += lecturas[i].litros;
            i++;
        }

        printf("Barrio %d: %d litros\n", actual, subtotal);
        total += subtotal;
        if (subtotal > mayor_consumo) {
            mayor_consumo = subtotal;
            mayor_barrio = actual;
        }
    }

    printf("Total: %d litros\n", total);
    printf("Mayor consumo: barrio %d (%d litros)\n", mayor_barrio, mayor_consumo);
    return 0;
}
