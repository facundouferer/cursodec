// Corte de control sobre un archivo de texto ordenado por vendedor: subtotal por
// vendedor y total general, con lectura anticipada.
#include <stdio.h>
#include <stdlib.h>

struct venta {
    int vendedor;
    int importe;
};

// Separar la lectura permite cambiar el formato sin tocar el algoritmo.
bool leer_venta(FILE *archivo, struct venta *v) {
    return fscanf(archivo, "%d %d", &v->vendedor, &v->importe) == 2;
}

int main(void) {
    const char *ruta = "ventas.txt";
    FILE *archivo = fopen(ruta, "w+");
    if (archivo == NULL) {
        perror(ruta);
        return EXIT_FAILURE;
    }
    if (fputs("1 500\n1 200\n2 700\n3 100\n3 650\n", archivo) == EOF
        || fseek(archivo, 0, SEEK_SET) != 0) {
        fprintf(stderr, "%s: error al escribir\n", ruta);
        fclose(archivo);
        return EXIT_FAILURE;
    }

    int total = 0;
    struct venta v;
    bool hay = leer_venta(archivo, &v);
    while (hay) {
        int actual = v.vendedor;
        int subtotal = 0;
        while (hay && v.vendedor == actual) {
            subtotal += v.importe;
            hay = leer_venta(archivo, &v);
        }
        printf("Vendedor %d: $%d\n", actual, subtotal);
        total += subtotal;
    }

    int estado = EXIT_SUCCESS;
    if (ferror(archivo) || !feof(archivo)) {
        fprintf(stderr, "%s: error de lectura o formato inválido\n", ruta);
        estado = EXIT_FAILURE;
    } else {
        printf("Total: $%d\n", total);
    }
    fclose(archivo);
    return estado;
}
