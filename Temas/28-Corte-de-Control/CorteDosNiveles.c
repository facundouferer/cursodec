/* Corte de control de dos niveles: horas por proyecto y por empleado.
   Los datos vienen ordenados por proyecto y, dentro de él, por empleado. */
#include <stdio.h>

struct registro {
    int proyecto;
    int empleado;
    int horas;
};

int main(void) {
    struct registro registros[] = {
        {100, 7, 4}, {100, 7, 6}, {100, 9, 3},
        {200, 9, 8},
        {300, 5, 2}, {300, 7, 5},
    };
    int n = (int)(sizeof registros / sizeof registros[0]);
    int total = 0;
    int i = 0;

    while (i < n) {
        int proyecto = registros[i].proyecto;
        int total_proyecto = 0;
        printf("Proyecto %d\n", proyecto);

        while (i < n && registros[i].proyecto == proyecto) {
            int empleado = registros[i].empleado;
            int total_empleado = 0;

            /* la clave mayor también se controla: el empleado 9 cierra un proyecto y abre otro */
            while (i < n && registros[i].proyecto == proyecto &&
                   registros[i].empleado == empleado) {
                total_empleado += registros[i].horas;
                i++;
            }

            printf("  Empleado %d: %d h\n", empleado, total_empleado);
            total_proyecto += total_empleado;
        }

        printf("  Subtotal: %d h\n", total_proyecto);
        total += total_proyecto;
    }

    printf("Total: %d h\n", total);
    return 0;
}
