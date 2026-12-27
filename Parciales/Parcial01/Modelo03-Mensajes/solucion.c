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
    int palabras = 0;
    bool en_palabra = false;
    for (size_t i = 0; texto[i] != '\0'; i++) {
        if (texto[i] == ' ') {
            en_palabra = false;
        } else if (!en_palabra) {
            en_palabra = true;
            palabras++;
        }
    }
    return palabras;
}

// Desplaza cada letra "clave" lugares, dando la vuelta de la z a la a.
// Conserva mayúsculas y no cambia los demás caracteres. 0 <= clave < 26.
void cifrar(char texto[], int clave) {
    for (size_t i = 0; texto[i] != '\0'; i++) {
        if (texto[i] >= 'a' && texto[i] <= 'z') {
            texto[i] = (char)('a' + (texto[i] - 'a' + clave) % LETRAS);
        } else if (texto[i] >= 'A' && texto[i] <= 'Z') {
            texto[i] = (char)('A' + (texto[i] - 'A' + clave) % LETRAS);
        }
    }
}

// Indica si se lee igual en ambos sentidos, sin contar espacios ni mayúsculas.
bool es_palindromo(const char texto[]) {
    size_t i = 0;
    size_t j = strlen(texto);
    while (i < j) {
        if (texto[i] == ' ') {
            i++;
        } else if (texto[j - 1] == ' ') {
            j--;
        } else if (minuscula(texto[i]) != minuscula(texto[j - 1])) {
            return false;
        } else {
            i++;
            j--;
        }
    }
    return true;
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
