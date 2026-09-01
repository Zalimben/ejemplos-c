//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <string.h>

int main() {
    char origen[] = "Programación en C";
    char destino[50];

    // Copia el contenido de 'origen' en 'destino'
    strcpy(destino, origen);
    printf("Texto copiado: %s\n", destino);

    return 0;
}




