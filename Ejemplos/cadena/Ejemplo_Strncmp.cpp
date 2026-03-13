//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[] = "Programación";
    char cadena2[] = "Programador";

    if (strncmp(cadena1, cadena2, 7) == 0) {
        printf("Las primeras 7 letras son iguales.\n");
    } else {
        printf("Las primeras 7 letras son diferentes.\n");
    }

    return 0;
}
