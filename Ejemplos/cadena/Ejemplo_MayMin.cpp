//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <ctype.h>

int main() {
    char texto[100];

    // Leer una cadena del usuario
    printf("Ingrese una frase: ");
    fgets(texto, sizeof(texto), stdin);
    printf("Texto original: %s", texto);

    // Convertir a mayúsculas
    for (int idx = 0; texto[idx] != '\0'; idx++) {
        texto[idx] = toupper(texto[idx]);
    }
    printf("Texto en mayusculas: %s", texto);

    // Convertir a minúsculas
    for (int idx = 0; texto[idx] != '\0'; idx++) {
        texto[idx] = tolower(texto[idx]);
    }
    printf("Texto en minúsculas: %s", texto);

    return 0;
}
