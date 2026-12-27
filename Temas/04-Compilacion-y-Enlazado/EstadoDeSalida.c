// Termina a propósito con estado de salida 2 para consultarlo en la terminal.
// Ejecute el programa y luego: echo $?   (en PowerShell: $LASTEXITCODE)

#include <stdio.h>

int main(void) {
    const int ESTADO_CON_PROBLEMA = 2; // cualquier valor distinto de 0 indica un problema

    printf("Proceso terminado\n");
    return ESTADO_CON_PROBLEMA;
}
