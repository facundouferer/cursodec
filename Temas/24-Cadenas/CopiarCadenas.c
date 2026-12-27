/* Copia una cadena respetando la capacidad del destino.
   snprintf nunca escribe de más y permite detectar el truncamiento. */
#include <stdio.h>

int main(void) {
    char origen[] = "Hola";
    char destino[20];

    int escritos = snprintf(destino, sizeof destino, "%s", origen);
    if (escritos < 0 || (size_t)escritos >= sizeof destino) {
        printf("El texto no entra completo en el destino.\n");
        return 1;
    }

    printf("Destino: %s\n", destino);
    return 0;
}
