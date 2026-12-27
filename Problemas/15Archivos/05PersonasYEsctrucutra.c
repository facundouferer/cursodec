// Guarda personas (struct) en un archivo de texto, una por línea, y las vuelve a leer.
#include <stdio.h>

#define MAX_NOMBRE 50

struct Persona {
    char nombre[MAX_NOMBRE];
    int edad;
};

bool guardar(const char *ruta) {
    FILE *archivo = fopen(ruta, "a");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }

    struct Persona persona = {0};
    char respuesta = 'n';
    bool ok = true;
    do {
        printf("Ingrese el nombre de la persona (una sola palabra): ");
        // 49 = MAX_NOMBRE - 1
        if (scanf("%49s", persona.nombre) != 1) {
            ok = false;
            break;
        }
        printf("Ingrese la edad de la persona: ");
        if (scanf("%d", &persona.edad) != 1 || persona.edad < 0) {
            printf("Edad inválida.\n");
            ok = false;
            break;
        }
        if (fprintf(archivo, "%s %d\n", persona.nombre, persona.edad) < 0) {
            ok = false;
            break;
        }
        printf("¿Desea ingresar otra persona? (s/n): ");
        if (scanf(" %c", &respuesta) != 1) {
            break;
        }
    } while (respuesta == 's' || respuesta == 'S');

    if (fclose(archivo) == EOF) {
        ok = false;
    }
    return ok;
}

bool mostrar(const char *ruta) {
    FILE *archivo = fopen(ruta, "r");
    if (archivo == NULL) {
        perror(ruta);
        return false;
    }

    printf("\nDatos del archivo %s:\n", ruta);
    struct Persona persona = {0};
    int campos;
    while ((campos = fscanf(archivo, "%49s %d", persona.nombre, &persona.edad)) == 2) {
        printf("Nombre: %s, Edad: %d\n", persona.nombre, persona.edad);
    }

    // El archivo está bien formado solo si la lectura terminó justo en el final.
    bool ok = campos == EOF && !ferror(archivo);
    if (!ok) {
        fprintf(stderr, "%s: error de lectura o formato inválido\n", ruta);
    }
    fclose(archivo);
    return ok;
}

int main(void) {
    const char *ruta = "personas.txt";
    char opcion = ' ';

    printf("¿Qué desea hacer? (g: guardar personas, l: leer archivo): ");
    if (scanf(" %c", &opcion) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (opcion == 'g') {
        if (!guardar(ruta)) {
            return 1;
        }
        printf("Datos guardados en %s\n", ruta);
    } else if (opcion == 'l') {
        if (!mostrar(ruta)) {
            return 1;
        }
    } else {
        printf("Opción inválida.\n");
        return 1;
    }
    return 0;
}
