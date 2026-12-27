// En C no hay clases: una struct guarda los datos de una persona y las
// funciones con prefijo persona_ forman su comportamiento.
#include <stdio.h>
#include <string.h>

constexpr size_t LARGO_NOMBRE = 30;

// C no tiene private ni public: que nombre y edad solo se toquen mediante las
// funciones es una convención. dni se puede usar de forma directa.
struct Persona {
    char nombre[LARGO_NOMBRE];
    int edad;
    int dni;
};

// Rechaza el nombre si no entra completo.
static bool persona_cambiar_nombre(struct Persona *p, const char *nombre) {
    if (strlen(nombre) >= sizeof p->nombre) {
        return false;
    }
    strcpy(p->nombre, nombre);
    return true;
}

// Cumple el papel de un constructor.
static bool persona_iniciar(struct Persona *p, const char *nombre, int edad, int dni) {
    p->edad = edad;
    p->dni = dni;
    return persona_cambiar_nombre(p, nombre);
}

static const char *persona_ver_nombre(const struct Persona *p) {
    return p->nombre;
}

static void persona_saludar(const struct Persona *p) {
    printf("Hola, soy %s y tengo %d años.\n", p->nombre, p->edad);
}

static void persona_presentarse(const struct Persona *p) {
    printf("Me llamo %s.\n", persona_ver_nombre(p));
}

int main(void) {
    struct Persona persona;
    if (!persona_iniciar(&persona, "Juan", 20, 34918123)) {
        return 1;
    }
    persona_saludar(&persona);
    if (!persona_cambiar_nombre(&persona, "Carlos")) {
        return 1;
    }
    persona_presentarse(&persona);

    persona.dni = 12345678;  // nada lo impide: el campo está a la vista
    printf("DNI: %d\n", persona.dni);
    return 0;
}
