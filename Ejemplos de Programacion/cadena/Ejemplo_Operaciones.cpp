//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>

int main() {
    char caracterUno = 'A';
    char caracterDos = 'B';

    int suma = caracterUno + caracterDos;
    printf("La suma de %d, %d es %d\n", caracterUno, caracterDos, suma);

    int resta = caracterUno - caracterDos;
    printf("La resta es: %d\n", resta);

    float div = caracterUno / caracterDos;
    printf("La division es: %f\n", div);

    int mult = caracterUno * caracterDos;
    printf("La mult es: %d\n", mult);

}