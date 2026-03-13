//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <cstring>

int main() {
    char frase[100];

    printf("Ingrese una frase: ");
    // Lee una línea completa
    int tamFrase = sizeof(frase);
    fgets(frase, tamFrase, stdin);
    printf("El tamaño reservado de la frase es: %d\n", tamFrase);
    printf("El tamaño reservado de la frase es: %zu\n", strlen(frase));

    printf("Frase ingresada: %s", frase);

    return 0;
}


