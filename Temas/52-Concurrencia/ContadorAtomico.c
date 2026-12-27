// Dos hilos cuentan los números pares de un arreglo, cada uno en una mitad.
// El contador compartido es atómico: no necesita mutex.
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>

constexpr size_t CANTIDAD = 100;

static int numeros[CANTIDAD];
static atomic_int pares = 0;

typedef struct {
    size_t desde;
    size_t hasta;
} Mitad;

static void *contar_pares(void *arg) {
    const Mitad *mitad = arg;
    for (size_t i = mitad->desde; i < mitad->hasta; i++) {
        if (numeros[i] % 2 == 0) {
            atomic_fetch_add(&pares, 1);
        }
    }
    return NULL;
}

int main(void) {
    for (size_t i = 0; i < CANTIDAD; i++) {
        numeros[i] = (int)i + 1;
    }

    Mitad primera = {0, CANTIDAD / 2};
    Mitad segunda = {CANTIDAD / 2, CANTIDAD};
    pthread_t a;
    pthread_t b;
    if (pthread_create(&a, NULL, contar_pares, &primera) != 0) {
        return 1;
    }
    if (pthread_create(&b, NULL, contar_pares, &segunda) != 0) {
        pthread_join(a, NULL);
        return 1;
    }
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    printf("pares = %d\n", atomic_load(&pares));
    return 0;
}
