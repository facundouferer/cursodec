// Muestra el inicio, la ejecución y el fin de un proceso como una secuencia de acciones.
// sleep() es de POSIX (Linux y macOS), no de C estándar.

#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("Iniciando programa...\n");
    printf("Proceso iniciado...\n");
    sleep(2); // simula dos segundos de trabajo
    printf("Proceso ejecutándose...\n");
    sleep(2);
    printf("Proceso finalizado.\n");
    printf("Programa terminado.\n");
    return 0;
}
