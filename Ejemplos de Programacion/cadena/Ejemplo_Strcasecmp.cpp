//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[] = "Hola";
    char cadena2[] = "hola";

    if (strcasecmp(cadena1, cadena2) == 0) {
        printf("Las cadenas son iguales (Ignorando mayusculas y minúsculas) \n");
    } else {
        printf("Las cadenas son diferentes.\n");
    }

    if (strcmp(cadena1, cadena2) == 0) {
        printf("Las cadenas son iguales.\n");
    } else {
        printf("Las cadenas son diferentes.\n");
    }

    return 0;
}
