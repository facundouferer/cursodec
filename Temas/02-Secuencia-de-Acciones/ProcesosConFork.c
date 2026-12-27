// Crea un segundo proceso: desde fork() hay dos secuencias de acciones.
// Usa la API POSIX (fork, getpid, waitpid): no es C estándar.
// Funciona en Linux y macOS; en Windows nativo no compila.

#define _POSIX_C_SOURCE 200809L // pide las declaraciones POSIX al compilar con -std=c23

#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(void) {
    pid_t pid = fork(); // devuelve 0 en el hijo y el PID del hijo en el padre

    if (pid < 0) {
        perror("fork");
        return 1;
    }
    if (pid == 0) {
        printf("Soy el proceso hijo, mi PID es %ld\n", (long)getpid());
    } else {
        // El padre espera para que el hijo termine antes que él.
        if (waitpid(pid, nullptr, 0) < 0) {
            perror("waitpid");
            return 1;
        }
        printf("Soy el proceso padre, mi PID es %ld y mi hijo es %ld\n",
               (long)getpid(), (long)pid);
    }
    return 0;
}
