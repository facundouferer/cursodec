// Un proceso que pasa por un estado de espera.
// sleep() es de POSIX (Linux y macOS), no de C estándar.

#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("Proceso en ejecución...\n");
    printf("Voy a dormir por 5 segundos.\n");
    sleep(5); // el proceso queda en estado de espera
    printf("Proceso finalizado.\n");
    return 0;
}
