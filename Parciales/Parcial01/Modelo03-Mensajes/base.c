// Mensajes: contar palabras con una bandera, cifrar con desplazamiento
// y reconocer palíndromos.
#include <stdio.h>
#include <string.h>

#define LARGO 64
#define LETRAS 26

int contar_palabras(const char texto[]);
void cifrar(char texto[], int clave);
bool es_palindromo(const char texto[]);

// Dada en la base: pasa a minúscula una letra mayúscula.
static char minuscula(char c) {
    return (c >= 'A' && c <= 'Z') ? (char)(c - 'A' + 'a') : c;
}

// Cantidad de palabras separadas por uno o más espacios.
int contar_palabras(const char texto[]) {
    // TODO: usar la bandera en_palabra.
    (void)texto;
    return 0;
}

// Desplaza cada letra "clave" lugares, dando la vuelta de la z a la a.
// Conserva mayúsculas y no cambia los demás caracteres. 0 <= clave < 26.
void cifrar(char texto[], int clave) {
    // TODO
    (void)texto;
    (void)clave;
}

// Indica si se lee igual en ambos sentidos, sin contar espacios ni mayúsculas.
bool es_palindromo(const char texto[]) {
    // TODO: dos índices que avanzan desde los extremos, sin copiar el texto.
    (void)texto;
    (void)minuscula;
    return false;
}

int main(void) {
    const char mensajes[][LARGO] = {
        "Anita lava la tina",
        "  El examen   empieza hoy  ",
        "Neuquen",
        "Zorro azul, 2 veces",
    };
    const int clave = 3;

    for (size_t i = 0; i < sizeof mensajes / sizeof mensajes[0]; i++) {
        char secreto[LARGO];
        strcpy(secreto, mensajes[i]);
        cifrar(secreto, clave);
        printf("[%s]\n", mensajes[i]);
        printf("  palabras: %d\n", contar_palabras(mensajes[i]));
        printf("  cifrado: [%s]\n", secreto);
        cifrar(secreto, LETRAS - clave);
        printf("  descifrado igual al original: %s\n",
               strcmp(secreto, mensajes[i]) == 0 ? "sí" : "no");
        printf("  palíndromo: %s\n", es_palindromo(mensajes[i]) ? "sí" : "no");
    }
    return 0;
}
