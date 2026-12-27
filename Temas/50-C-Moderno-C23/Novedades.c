// Recorre las novedades de C23 sobre tipos y constantes: constexpr, typeof,
// auto, nullptr, = {}, enum con tipo fijo y static_assert. Calcula el
// promedio de un arreglo de notas.
#include <stdio.h>

constexpr size_t CANTIDAD = 5;

// El tipo subyacente fija el tamaño del enum, útil al guardarlo en un archivo.
enum Estado : unsigned char { DESAPROBADO, APROBADO };

static_assert(sizeof(enum Estado) == 1);

int main(void) {
#if __STDC_VERSION__ >= 202311L
    puts("Compilado como C23");
#else
    puts("Compilado con un estándar anterior a C23");
#endif

    int notas[CANTIDAD] = {};  // todo en cero
    int *mayor = nullptr;      // todavía no se vio ninguna nota

    for (size_t i = 0; i < CANTIDAD; i++) {
        notas[i] = (int)i + 5;
        if (mayor == nullptr || notas[i] > *mayor) {
            mayor = &notas[i];
        }
    }

    typeof(notas[0]) suma = 0;
    for (size_t i = 0; i < CANTIDAD; i++) {
        suma += notas[i];
    }
    auto promedio = (double)suma / CANTIDAD;  // auto deduce double
    enum Estado estado = promedio >= 6.0 ? APROBADO : DESAPROBADO;
    bool aprobo = estado == APROBADO;

    printf("Promedio: %.2f, nota mayor: %d\n", promedio, *mayor);
    printf("Estado: %s (ocupa %zu byte)\n", aprobo ? "aprobado" : "desaprobado", sizeof estado);
    printf("Separador de dígitos: %d, binario 0b1010: %d\n", 1'000'000, 0b1010);
    return 0;
}
