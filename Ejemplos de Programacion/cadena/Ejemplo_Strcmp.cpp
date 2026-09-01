//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <string.h>

int main() {
    char clave[] = "secreto";
    char entrada[20];

    printf("Ingrese la clave: ");
    scanf("%19s", entrada);

    if (strcmp(clave, entrada) == 0) {
        printf("Clave correcta!\n");
    } else {
        printf("Clave incorrecta.\n");
    }

    return 0;
}
