// Archivo binario portable: se fija el ancho (uint32_t) y el orden de los bytes
// (el menos significativo primero) en lugar de volcar la memoria de la máquina.
#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

enum { BYTES_U32 = 4, BITS_BYTE = 8 };

bool escribir_u32_le(FILE *archivo, uint32_t valor) {
    unsigned char bytes[BYTES_U32];
    for (size_t i = 0; i < BYTES_U32; i++) {
        bytes[i] = (unsigned char)((valor >> (BITS_BYTE * i)) & 0xFF);
    }
    return fwrite(bytes, 1, sizeof bytes, archivo) == sizeof bytes;
}

bool leer_u32_le(FILE *archivo, uint32_t *valor) {
    unsigned char bytes[BYTES_U32];
    if (fread(bytes, 1, sizeof bytes, archivo) != sizeof bytes) {
        return false;
    }
    uint32_t resultado = 0;
    for (size_t i = 0; i < BYTES_U32; i++) {
        resultado |= (uint32_t)bytes[i] << (BITS_BYTE * i);
    }
    *valor = resultado;
    return true;
}

int main(void) {
    const char *ruta = "numero.bin";
    FILE *archivo = fopen(ruta, "w+b");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }

    uint32_t leido = 0;
    unsigned char primero = 0;
    bool ok = escribir_u32_le(archivo, 0x01020304)
              && fseek(archivo, 0, SEEK_SET) == 0
              && fread(&primero, 1, 1, archivo) == 1
              && fseek(archivo, 0, SEEK_SET) == 0
              && leer_u32_le(archivo, &leido);

    if (fclose(archivo) == EOF || !ok) {
        fprintf(stderr, "%s: error de archivo\n", ruta);
        return EXIT_FAILURE;
    }
    printf("Primer byte en el archivo: %02x\n", (unsigned int)primero);
    printf("Valor leído: 0x%08" PRIx32 "\n", leido);
    return EXIT_SUCCESS;
}
