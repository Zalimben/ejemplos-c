//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <cstring>

int main() {
    char saludo[50] = "Hola, ";
    char nombre[] = "Juan";

    // Concatena "Juan" a "Hola, "
    strcat(saludo, nombre);

    printf("%s\n", saludo);

    return 0;
}
