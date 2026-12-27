// Pruebas unitarias con assert sobre los casos límite: vacío, uno solo, el
// borde de aprobación y el máximo en cada extremo.
#undef NDEBUG // con NDEBUG los assert desaparecen y las pruebas no probarían nada
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#include "notas.h"

static void probar_contar_aprobadas(void) {
    const int borde[] = {5, 6, 7};
    assert(contar_aprobadas(borde, 0) == 0);
    assert(contar_aprobadas(borde, 1) == 0);
    assert(contar_aprobadas(borde, 3) == 2);
}

static void probar_nota_maxima(void) {
    const int al_principio[] = {9, 4, 2};
    const int al_final[] = {2, 4, 9};
    int maxima = -1;

    // La función se llama fuera del assert: ningún efecto depende de él.
    bool hay = nota_maxima(al_principio, 0, &maxima);
    assert(!hay && maxima == -1);

    hay = nota_maxima(al_principio, 3, &maxima);
    assert(hay && maxima == 9);

    hay = nota_maxima(al_final, 3, &maxima);
    assert(hay && maxima == 9);

    hay = nota_maxima(al_final, 1, &maxima);
    assert(hay && maxima == 2);
}

int main(void) {
    probar_contar_aprobadas();
    probar_nota_maxima();
    printf("Todas las pruebas pasaron.\n");
    return EXIT_SUCCESS;
}
