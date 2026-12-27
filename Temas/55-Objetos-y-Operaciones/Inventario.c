// Inventario en un arreglo dinámico que crece con realloc. Cada operación
// informa el resultado por el retorno y entrega datos por parámetros de salida.
// La búsqueda por código es secuencial.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

constexpr size_t LARGO_CODIGO = 16;
constexpr size_t CAPACIDAD_INICIAL = 2;

enum InvResultado {
    INV_OK,
    INV_ARGUMENTO_INVALIDO,
    INV_SIN_MEMORIA,
    INV_NO_ENCONTRADO
};

struct Producto {
    char codigo[LARGO_CODIGO];
    int stock;
};

struct Inventario {
    struct Producto *productos;  // el inventario es dueño de este arreglo
    size_t cantidad;
    size_t capacidad;
};

static const char *inv_mensaje(enum InvResultado r) {
    switch (r) {
    case INV_OK:
        return "ok";
    case INV_ARGUMENTO_INVALIDO:
        return "argumento inválido";
    case INV_SIN_MEMORIA:
        return "sin memoria";
    case INV_NO_ENCONTRADO:
        return "no encontrado";
    }
    return "resultado desconocido";
}

static void inventario_iniciar(struct Inventario *inv) {
    *inv = (struct Inventario){};
}

static void inventario_liberar(struct Inventario *inv) {
    free(inv->productos);
    inventario_iniciar(inv);
}

static struct Producto *inventario_buscar(const struct Inventario *inv, const char *codigo) {
    for (size_t i = 0; i < inv->cantidad; i++) {
        if (strcmp(inv->productos[i].codigo, codigo) == 0) {
            return &inv->productos[i];
        }
    }
    return NULL;
}

static enum InvResultado inventario_agregar(struct Inventario *inv, const char *codigo, int stock) {
    if (codigo == NULL || strlen(codigo) >= LARGO_CODIGO || stock < 0) {
        return INV_ARGUMENTO_INVALIDO;
    }
    if (inv->cantidad == inv->capacidad) {
        size_t nueva = inv->capacidad == 0 ? CAPACIDAD_INICIAL : inv->capacidad * 2;
        struct Producto *mas = realloc(inv->productos, nueva * sizeof *mas);
        if (mas == NULL) {
            return INV_SIN_MEMORIA;  // el arreglo anterior sigue intacto
        }
        inv->productos = mas;
        inv->capacidad = nueva;
    }
    struct Producto *p = &inv->productos[inv->cantidad];
    strcpy(p->codigo, codigo);  // cabe: el largo ya se comprobó
    p->stock = stock;
    inv->cantidad++;
    return INV_OK;
}

static enum InvResultado inventario_stock(const struct Inventario *inv, const char *codigo,
                                          int *stock) {
    const struct Producto *p = inventario_buscar(inv, codigo);
    if (p == NULL) {
        return INV_NO_ENCONTRADO;
    }
    *stock = p->stock;
    return INV_OK;
}

static enum InvResultado inventario_quitar(struct Inventario *inv, const char *codigo,
                                           int unidades) {
    struct Producto *p = inventario_buscar(inv, codigo);
    if (p == NULL) {
        return INV_NO_ENCONTRADO;
    }
    if (unidades <= 0 || unidades > p->stock) {
        return INV_ARGUMENTO_INVALIDO;
    }
    p->stock -= unidades;
    return INV_OK;
}

int main(void) {
    struct Inventario inv;
    inventario_iniciar(&inv);

    const char *codigos[] = {"A-100", "B-200", "codigo-demasiado-largo", "C-300"};
    size_t total = sizeof codigos / sizeof codigos[0];
    for (size_t i = 0; i < total; i++) {
        enum InvResultado r = inventario_agregar(&inv, codigos[i], 10 * (int)(i + 1));
        if (r != INV_OK) {
            printf("No se agregó %s: %s\n", codigos[i], inv_mensaje(r));
        }
    }

    printf("Quitar 100 de A-100: %s\n", inv_mensaje(inventario_quitar(&inv, "A-100", 100)));
    printf("Quitar 15 de C-300: %s\n", inv_mensaje(inventario_quitar(&inv, "C-300", 15)));

    int stock = 0;
    if (inventario_stock(&inv, "C-300", &stock) == INV_OK) {
        printf("Stock de C-300: %d\n", stock);
    }
    printf("Z-999: %s\n", inv_mensaje(inventario_stock(&inv, "Z-999", &stock)));

    inventario_liberar(&inv);
    return 0;
}
