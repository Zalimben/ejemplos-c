//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <cstring>

int main() {
    // Espacio para 50 caracteres
    char nombre[50];
    printf("Ingrese su nombre: ");
    // Se usa %49s para evitar desbordamiento de buffer
    scanf("%s", nombre);

    return 0;
}

