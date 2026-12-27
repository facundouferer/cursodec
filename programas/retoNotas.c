/**
 * Reto: Contador de Notas de Examen
El objetivo es procesar las notas de un grupo de alumnos para obtener estadísticas básicas.
1. Validación de Inicio
El programa debe pedir un PIN de seguridad (ejemplo: 99) para comenzar. Si el usuario se equivoca, debe insistir hasta que el PIN sea el correcto.
2. Carga de Notas
Una vez dentro, el programa preguntará: "¿Desea ingresar una nota? (1=Sí / 0=No)".
Mientras el usuario elija 1, se pedirá una nota (del 1 al 10).
Si la nota es menor a 4, el programa debe mostrar el mensaje "Reprobado". De lo contrario, mostrará "Aprobado".
El programa debe contar cuántas notas se ingresaron en total y sumarlas.
3. Cierre y Promedio
Cuando el usuario decida no ingresar más notas (presionando 0):
El programa debe mostrar el Promedio Final (Suma de notas / Cantidad de notas).
Para finalizar, el programa debe imprimir una fila de 10 puntos (.) seguidos como un separador decorativo.
 */

#include <stdio.h>

int main(void) {
    const int PIN_CORRECTO = 99;
    int pin = 0;

    printf("Ingrese el PIN de seguridad para comenzar: ");
    if (scanf("%d", &pin) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    while (pin != PIN_CORRECTO) {
        printf("PIN incorrecto. Intente nuevamente: ");
        if (scanf("%d", &pin) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
    }
    printf("PIN correcto. Bienvenido al programa de notas.\n");

    int cantidad_notas = 0;
    int suma_notas = 0;
    int opcion = 0;
    do {
        printf("¿Desea ingresar una nota? (1=Sí / 0=No): ");
        if (scanf("%d", &opcion) != 1) {
            printf("Entrada inválida.\n");
            return 1;
        }
        if (opcion == 1) {
            int nota = 0;
            printf("Ingrese la nota (1-10): ");
            if (scanf("%d", &nota) != 1) {
                printf("Entrada inválida.\n");
                return 1;
            }
            if (nota < 1 || nota > 10) {
                printf("La nota debe estar entre 1 y 10.\n");
            } else {
                printf("%s\n", nota < 4 ? "Reprobado" : "Aprobado");
                suma_notas += nota;
                cantidad_notas++;
            }
        } else if (opcion != 0) {
            printf("Opción no válida.\n");
        }
    } while (opcion != 0);

    if (cantidad_notas > 0) {
        printf("Promedio: %.2f\n", (double)suma_notas / cantidad_notas);
    } else {
        printf("No se ingresaron notas.\n");
    }

    for (int i = 0; i < 10; i++) {
        printf(".");
    }
    printf("\n");
    return 0;
}
