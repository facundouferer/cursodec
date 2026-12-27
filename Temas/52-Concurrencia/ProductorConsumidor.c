// Un hilo produce números y otro los consume a través de una cola circular.
// Las variables de condición permiten dormir hasta que haya datos o lugar.
#include <pthread.h>
#include <stdio.h>

constexpr size_t CAPACIDAD = 4;
constexpr int PRODUCIDOS = 20;

static int cola[CAPACIDAD];
static size_t frente = 0;
static size_t cantidad = 0;
static pthread_mutex_t candado = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t hay_datos = PTHREAD_COND_INITIALIZER;
static pthread_cond_t hay_lugar = PTHREAD_COND_INITIALIZER;

static void encolar(int dato) {
    pthread_mutex_lock(&candado);
    while (cantidad == CAPACIDAD) {  // while: el hilo puede despertar antes de tiempo
        pthread_cond_wait(&hay_lugar, &candado);
    }
    cola[(frente + cantidad) % CAPACIDAD] = dato;
    cantidad++;
    pthread_cond_signal(&hay_datos);
    pthread_mutex_unlock(&candado);
}

static int desencolar(void) {
    pthread_mutex_lock(&candado);
    while (cantidad == 0) {
        pthread_cond_wait(&hay_datos, &candado);
    }
    int dato = cola[frente];
    frente = (frente + 1) % CAPACIDAD;
    cantidad--;
    pthread_cond_signal(&hay_lugar);
    pthread_mutex_unlock(&candado);
    return dato;
}

static void *consumir(void *arg) {
    long *suma = arg;
    for (int i = 0; i < PRODUCIDOS; i++) {
        *suma += desencolar();
    }
    return NULL;
}

int main(void) {
    long suma = 0;
    pthread_t consumidor;
    if (pthread_create(&consumidor, NULL, consumir, &suma) != 0) {
        return 1;
    }
    for (int i = 1; i <= PRODUCIDOS; i++) {
        encolar(i);
    }
    pthread_join(consumidor, NULL);
    printf("Suma consumida: %ld\n", suma);
    return 0;
}
