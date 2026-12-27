// Menú de libros y autores: cada libro guarda dentro una copia de su autor (struct anidado).
#include <stdio.h>

#define CANT_LIBROS 100
#define CANT_AUTORES 100
#define MAX_TEXTO 100

struct Autor {
    char nombre[MAX_TEXTO];
    char nacionalidad[MAX_TEXTO];
    int cant_libros_publicados;
};

struct Libro {
    char titulo[MAX_TEXTO];
    char editorial[MAX_TEXTO];
    char genero[MAX_TEXTO];
    long long isbn; // un ISBN de 13 cifras no entra en un int
    int anio_publicacion;
    struct Autor autor;
};

bool leer_texto(char destino[]) {
    // 99 = MAX_TEXTO - 1
    return scanf(" %99[^\n]", destino) == 1;
}

// Devuelve -1 si la entrada no es un entero no negativo.
int leer_entero(void) {
    int valor = 0;
    if (scanf("%d", &valor) != 1 || valor < 0) {
        return -1;
    }
    return valor;
}

void mostrar_autor(struct Autor autor) {
    printf("Nombre: %s\n", autor.nombre);
    printf("Nacionalidad: %s\n", autor.nacionalidad);
    printf("Libros publicados: %d\n", autor.cant_libros_publicados);
}

void listar_libros(const struct Libro libros[], int cantidad) {
    printf("--------------------\n");
    printf("LISTADO DE LIBROS:\n");
    for (int i = 0; i < cantidad; i++) {
        printf("Título: %s\n", libros[i].titulo);
        printf("Editorial: %s\n", libros[i].editorial);
        printf("Género: %s\n", libros[i].genero);
        printf("ISBN: %lld\n", libros[i].isbn);
        printf("Año de publicación: %d\n", libros[i].anio_publicacion);
        printf("Autor: %s\n", libros[i].autor.nombre);
        printf("Nacionalidad: %s\n", libros[i].autor.nacionalidad);
        printf("Libros publicados: %d\n", libros[i].autor.cant_libros_publicados);
        printf("--------------------\n");
    }
}

// Los ID de autor que ve el usuario van de 1 a la cantidad cargada.
void listar_autores(const struct Autor autores[], int cantidad) {
    printf("LISTADO DE AUTORES:\n");
    for (int i = 0; i < cantidad; i++) {
        printf("%d) ", i + 1);
        mostrar_autor(autores[i]);
    }
}

bool cargar_libro(struct Libro libros[], const struct Autor autores[], int cant_autores, int i) {
    printf("Ingrese el título del libro %d: ", i + 1);
    if (!leer_texto(libros[i].titulo)) {
        return false;
    }
    printf("Ingrese la editorial del libro %d: ", i + 1);
    if (!leer_texto(libros[i].editorial)) {
        return false;
    }
    printf("Ingrese el género del libro %d: ", i + 1);
    if (!leer_texto(libros[i].genero)) {
        return false;
    }
    printf("ISBN del libro %d: ", i + 1);
    if (scanf("%lld", &libros[i].isbn) != 1 || libros[i].isbn < 0) {
        return false;
    }
    printf("Ingrese el año de publicación del libro %d: ", i + 1);
    libros[i].anio_publicacion = leer_entero();
    if (libros[i].anio_publicacion < 0) {
        return false;
    }
    printf("Ingrese el ID del autor para el libro %d: ", i + 1);
    int id = leer_entero();
    if (id < 1 || id > cant_autores) {
        printf("No existe un autor con ese ID.\n");
        return false;
    }
    libros[i].autor = autores[id - 1];
    printf("--------------------\n");
    return true;
}

bool cargar_autor(struct Autor autores[], int i) {
    printf("Ingrese el nombre del autor %d: ", i + 1);
    if (!leer_texto(autores[i].nombre)) {
        return false;
    }
    printf("Ingrese la nacionalidad del autor %d: ", i + 1);
    if (!leer_texto(autores[i].nacionalidad)) {
        return false;
    }
    printf("Ingrese la cantidad de libros publicados por el autor %d: ", i + 1);
    autores[i].cant_libros_publicados = leer_entero();
    printf("--------------------\n");
    return autores[i].cant_libros_publicados >= 0;
}

/**
 * CRUD (Create, Read, Update, Delete) para autores
 */

// Requiere 1 <= id <= cantidad de autores cargados.
struct Autor buscar_autor(const struct Autor autores[], int id) {
    return autores[id - 1];
}

int main(void) {
    struct Autor autores[CANT_AUTORES] = {0};
    struct Libro libros[CANT_LIBROS] = {0};
    int cant_autores = 0;
    int cant_libros = 0;
    int opcion = 0;

    do {
        printf("\n=== MENÚ DE LIBROS ===\n");
        printf("1. Cargar autores\n");
        printf("2. Cargar libros\n");
        printf("3. Listar libros\n");
        printf("4. Listar autores\n");
        printf("5. Buscar autor por ID\n");
        printf("9. Salir\n");
        printf("Seleccione una opción: ");
        opcion = leer_entero();
        if (opcion < 0) {
            printf("Entrada inválida.\n");
            return 1;
        }

        switch (opcion) {
        case 1:
            if (cant_autores == CANT_AUTORES) {
                printf("No hay lugar para más autores.\n");
            } else if (cargar_autor(autores, cant_autores)) {
                cant_autores++;
            } else {
                printf("Entrada inválida.\n");
                return 1;
            }
            break;
        case 2:
            if (cant_autores == 0) {
                printf("Primero cargue un autor.\n");
            } else if (cant_libros == CANT_LIBROS) {
                printf("No hay lugar para más libros.\n");
            } else if (cargar_libro(libros, autores, cant_autores, cant_libros)) {
                cant_libros++;
            } else {
                printf("Entrada inválida.\n");
                return 1;
            }
            break;
        case 3:
            listar_libros(libros, cant_libros);
            break;
        case 4:
            listar_autores(autores, cant_autores);
            break;
        case 5: {
            printf("Ingrese el ID del autor a buscar: ");
            int id = leer_entero();
            if (id < 0) {
                printf("Entrada inválida.\n");
                return 1;
            }
            if (id < 1 || id > cant_autores) {
                printf("No existe un autor con ese ID.\n");
            } else {
                mostrar_autor(buscar_autor(autores, id));
            }
            break;
        }
        case 9:
            printf("Saliendo...\n");
            break;
        default:
            printf("Opción inválida, intente nuevamente.\n");
            break;
        }
    } while (opcion != 9);

    return 0;
}
