// Filtro: recorre un archivo con lectura anticipada y copia en otro los pedidos
// que superan un importe mínimo. En memoria hay un solo registro por vez.
#include <stdio.h>
#include <stdlib.h>

struct pedido {
    int cliente;
    int importe;
};

enum { IMPORTE_MINIMO = 1000 };

bool leer_pedido(FILE *archivo, struct pedido *p) {
    return fread(p, sizeof *p, 1, archivo) == 1;
}

bool crear(const char *ruta, const struct pedido pedidos[], size_t n) {
    FILE *archivo = fopen(ruta, "wb");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }
    bool ok = fwrite(pedidos, sizeof pedidos[0], n, archivo) == n;
    return fclose(archivo) == 0 && ok;
}

// Devuelve cuántos pedidos copió, o -1 si hubo un error.
int filtrar(const char *origen, const char *destino, int minimo) {
    FILE *entrada = fopen(origen, "rb");
    if (entrada == NULL) {
        perror(origen);
        return -1;
    }
    FILE *salida = fopen(destino, "wb");
    if (salida == NULL) {
        perror(destino);
        fclose(entrada);
        return -1;
    }

    int copiados = 0;
    bool ok = true;
    struct pedido p;
    bool hay = leer_pedido(entrada, &p);
    while (hay && ok) {
        if (p.importe >= minimo) {
            ok = fwrite(&p, sizeof p, 1, salida) == 1;
            if (ok) {
                printf("Cliente %d: $%d\n", p.cliente, p.importe);
                copiados++;
            }
        }
        hay = leer_pedido(entrada, &p);
    }

    // Sin esta comprobación, una lectura interrumpida parecería un archivo corto.
    if (ferror(entrada)) {
        ok = false;
    }
    fclose(entrada);
    if (fclose(salida) == EOF) {
        ok = false;
    }
    return ok ? copiados : -1;
}

int main(void) {
    const struct pedido pedidos[] = {{1, 1500}, {2, 800}, {3, 2300}, {4, 1000}, {5, 450}};
    if (!crear("pedidos.dat", pedidos, sizeof pedidos / sizeof pedidos[0])) {
        return EXIT_FAILURE;
    }
    int copiados = filtrar("pedidos.dat", "grandes.dat", IMPORTE_MINIMO);
    if (copiados < 0) {
        fprintf(stderr, "No se pudo filtrar\n");
        return EXIT_FAILURE;
    }
    printf("Pedidos copiados: %d\n", copiados);
    return EXIT_SUCCESS;
}
