//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <ctype.h>

int main() {
    char caracter;
    printf("Ingrese un caracter: ");
    scanf("%c", &caracter);
    if (isdigit(caracter)) {
        printf("Es un número.\n");
    }

    if (isalpha(caracter)) {
        printf("Es una letra.\n");
    }

    if (isspace(caracter)) {
        printf("Es un espacio.\n");
    }
}