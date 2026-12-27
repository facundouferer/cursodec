// Dos hilos incrementan un mismo contador. Un mutex convierte el incremento en
// una sección crítica y el resultado es siempre el esperado.
// Con -DMOSTRAR_CARRERA se quita el mutex: es una carrera de datos
// (comportamiento indefinido), solo para observarla con -fsanitize=thread.
#include <pthread.h>
#include <stdio.h>

constexpr long VUELTAS = 1'000'000;

static long contador = 0;  // compartido por los dos hilos
#ifndef MOSTRAR_CARRERA
static pthread_mutex_t candado = PTHREAD_MUTEX_INITIALIZER;
#endif

static void *incrementar(void *arg) {
    (void)arg;
    for (long i = 0; i < VUELTAS; i++) {
#ifndef MOSTRAR_CARRERA
        pthread_mutex_lock(&candado);
#endif
        contador++;  // leer, sumar y escribir: no es un solo paso
#ifndef MOSTRAR_CARRERA
        pthread_mutex_unlock(&candado);
#endif
    }
    return NULL;
}

int main(void) {
    pthread_t a;
    pthread_t b;
    if (pthread_create(&a, NULL, incrementar, NULL) != 0) {
        return 1;
    }
    if (pthread_create(&b, NULL, incrementar, NULL) != 0) {
        pthread_join(a, NULL);
        return 1;
    }
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    printf("contador = %ld\n", contador);
    return 0;
}
