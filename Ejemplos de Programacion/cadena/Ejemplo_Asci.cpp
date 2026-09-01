//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <math.h>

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

    // Diferencia entre caracteres
    int diferencia = abs(caracter - caracter2);
    printf("La diferencia entre los códigos ASCII de '%f' y '%c' es: %d\n", caracter, caracter2, diferencia);

    printf("La suma es: %f", 0.0001 + 0.0003);

    return 0;
}
