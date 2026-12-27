// Suma un arreglo en paralelo: cada hilo suma su propio tramo y main junta los
// resultados parciales. Como nada compartido se modifica, no hace falta
// sincronizar.
#include <pthread.h>
#include <stdio.h>

constexpr size_t CANTIDAD = 1000;
constexpr size_t HILOS = 4;

typedef struct {
    const int *datos;
    size_t desde;
    size_t hasta;
    long suma;  // cada hilo escribe solo la suya
} Tramo;

static void *sumar_tramo(void *arg) {
    Tramo *tramo = arg;
    tramo->suma = 0;
    for (size_t i = tramo->desde; i < tramo->hasta; i++) {
        tramo->suma += tramo->datos[i];
    }
    return NULL;
}

int main(void) {
    static int numeros[CANTIDAD];
    for (size_t i = 0; i < CANTIDAD; i++) {
        numeros[i] = (int)i + 1;
    }

    pthread_t hilos[HILOS];
    Tramo tramos[HILOS];
    size_t paso = CANTIDAD / HILOS;
    for (size_t h = 0; h < HILOS; h++) {
        size_t hasta = h == HILOS - 1 ? CANTIDAD : (h + 1) * paso;
        tramos[h] = (Tramo){numeros, h * paso, hasta, 0};
        if (pthread_create(&hilos[h], NULL, sumar_tramo, &tramos[h]) != 0) {
            for (size_t k = 0; k < h; k++) {
                pthread_join(hilos[k], NULL);
            }
            return 1;
        }
    }

    long total = 0;
    for (size_t h = 0; h < HILOS; h++) {
        pthread_join(hilos[h], NULL);
        total += tramos[h].suma;  // seguro: el hilo ya terminó
    }
    printf("total = %ld\n", total);
    return 0;
}
