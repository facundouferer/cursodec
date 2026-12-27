// Simula los estados por los que pasa un proceso, uno después de otro.
// La secuencia de acciones es fija: el orden de las sentencias es el orden de ejecución.
// sleep() es de POSIX (Linux y macOS), no de C estándar.

#include <stdio.h>
#include <unistd.h>

int main(void) {
    char tecla = ' ';

    printf("Iniciando el programa...\n");
    printf("Estado: NUEVO - creando el proceso\n");
    sleep(1);
    printf("Estado: LISTO - esperando que se le asigne la CPU\n");
    sleep(1);
    printf("Estado: EJECUCIÓN - el proceso está corriendo\n");
    sleep(2);
    printf("Estado: ESPERA - el proceso espera una entrada del usuario\n");
    printf("Escriba cualquier carácter y presione Enter para continuar: ");
    // El espacio antes de %c descarta los espacios y saltos de línea pendientes.
    if (scanf(" %c", &tecla) != 1) {
        printf("\nNo se pudo leer la entrada.\n");
        return 1;
    }
    printf("Estado: TERMINADO - el proceso finalizó\n");
    return 0;
}
