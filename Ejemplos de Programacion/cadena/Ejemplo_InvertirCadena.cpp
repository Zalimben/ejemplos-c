//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hola";
    int longitudCadena = strlen(str);

    printf("Cadena original: %s\n", str);
    printf("Cadena invertida: ");

    for (int idx = longitudCadena - 1; idx >= 0; idx--) {
        printf("%c", str[idx]);
    }
    printf("\n");

    // Imprimir el valor original
    for (int idx = 0 ; idx < longitudCadena; idx++) {
        printf("%c", str[idx]);
    }

    printf("\n");

    return 0;
}
