/* Apareo de dos listas ordenadas y sin repetidos: alumnos y entregas de un trabajo.
   Distingue tres casos: solo en la primera, solo en la segunda y en ambas. */
#include <stdio.h>

void informar(const int alumnos[], int n, const int entregas[], int m) {
    int i = 0;
    int j = 0;

    while (i < n && j < m) {
        if (alumnos[i] < entregas[j]) {
            printf("%d no entregó\n", alumnos[i]);
            i++;
        } else if (alumnos[i] > entregas[j]) {
            printf("%d entregó sin estar en la lista\n", entregas[j]);
            j++;
        } else {
            printf("%d entregó\n", alumnos[i]);
            i++;
            j++;
        }
    }
    while (i < n) {
        printf("%d no entregó\n", alumnos[i]);
        i++;
    }
    while (j < m) {
        printf("%d entregó sin estar en la lista\n", entregas[j]);
        j++;
    }
}

int main(void) {
    int alumnos[] = {501, 502, 504, 507, 509};
    int entregas[] = {502, 503, 507, 510};
    int n = (int)(sizeof alumnos / sizeof alumnos[0]);
    int m = (int)(sizeof entregas / sizeof entregas[0]);

    informar(alumnos, n, entregas, m);
    return 0;
}
