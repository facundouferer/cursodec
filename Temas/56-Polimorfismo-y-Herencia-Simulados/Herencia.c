// Simula herencia: un Perro incrusta un Animal como primer campo, así
// reutiliza sus datos y operaciones. Para C, el Perro "tiene" un Animal.
#include <stdio.h>
#include <string.h>

constexpr size_t LARGO_RAZA = 30;

struct Animal {
    const char *especie;
};

struct Perro {
    struct Animal animal;  // primer campo: la "base"
    char raza[LARGO_RAZA];
};

static void animal_comer(const struct Animal *a) {
    printf("Este animal (%s) está comiendo.\n", a->especie);
}

static void perro_ladrar(void) {
    puts("Guau guau!");
}

static const char *perro_raza(const struct Perro *p) {
    return p->raza;
}

// Rechaza la raza si no entra completa.
static bool perro_cambiar_raza(struct Perro *p, const char *raza) {
    if (strlen(raza) >= sizeof p->raza) {
        return false;
    }
    strcpy(p->raza, raza);
    return true;
}

int main(void) {
    struct Perro mi_perro = {.animal = {"perro"}};
    if (!perro_cambiar_raza(&mi_perro, "Beagle")) {
        return 1;
    }

    animal_comer(&mi_perro.animal);  // "heredado": no necesita conversión
    perro_ladrar();                  // propio del perro
    printf("Raza: %s\n", perro_raza(&mi_perro));
    return 0;
}
