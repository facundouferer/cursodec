/* Unión sin repetidos con "clave alta": una lista agotada vale INT_MAX,
   así un solo ciclo procesa también los restos. Ninguna clave real puede ser INT_MAX. */
#include <limits.h>
#include <stdio.h>

int clave(const int v[], int n, int i) {
    return i < n ? v[i] : INT_MAX;
}

int main(void) {
    int turno_manana[] = {12, 15, 20, 31};
    int turno_tarde[] = {15, 18, 31, 40, 52};
    int n = (int)(sizeof turno_manana / sizeof turno_manana[0]);
    int m = (int)(sizeof turno_tarde / sizeof turno_tarde[0]);
    int i = 0;
    int j = 0;

    while (i < n || j < m) {
        int a = clave(turno_manana, n, i);
        int b = clave(turno_tarde, m, j);

        if (a < b) {
            printf("%d: solo mañana\n", a);
            i++;
        } else if (a > b) {
            printf("%d: solo tarde\n", b);
            j++;
        } else {
            printf("%d: ambos turnos\n", a);
            i++;
            j++;
        }
    }
    return 0;
}
