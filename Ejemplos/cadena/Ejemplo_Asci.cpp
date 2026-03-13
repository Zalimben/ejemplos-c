//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>

int main() {
    char caracter;
    char caracter2;

    // Pedir un carácter al usuario
    printf("Ingrese primer caracter: ");
    scanf("%c", &caracter);
    printf("Ingrese segundo caracter: ");
    scanf(" %c", &caracter2);

    // Imprimir el código ASCII
    printf("El codigo ASCII de '%c' es: %d\n", caracter, caracter);
    printf("El codigo ASCII de '%c' es: %d\n", caracter2, caracter2);

    return 0;
}
