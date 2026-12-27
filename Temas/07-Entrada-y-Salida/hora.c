// Muestra la hora actual: la pide al sistema y le da formato de texto.

#include <stdio.h>
#include <time.h>

int main(void) {
    time_t ahora = time(nullptr);
    if (ahora == (time_t)-1) {
        printf("No se pudo obtener la hora.\n");
        return 1;
    }

    // localtime devuelve la dirección de los datos; los punteros se ven en la lección 31.
    struct tm *partes = localtime(&ahora);
    char texto[sizeof "HH:MM:SS"];
    if (partes == nullptr || strftime(texto, sizeof texto, "%H:%M:%S", partes) == 0) {
        printf("No se pudo dar formato a la hora.\n");
        return 1;
    }

    printf("La hora actual es: %s\n", texto);
    return 0;
}
