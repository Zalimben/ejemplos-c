//
// Created by szalimben on 10/3/26.
//
// 1. Escribir un programa que pida al usuario dos números e imprima si son iguales o no.
//
// leer nro1
// leer nro2
//  si nro1 == nro2
//      iguales
//  sino
//      no son iguales
//
#include <stdio.h>

int main()
{
    int nro1 = 0;
    int nro2 = 0;

    // Entrada
    printf("Ingrese el nro1:");
    scanf("%d", &nro1);
    printf("Ingrese el nro2:");
    scanf("%d", &nro2);

    printf("No1: %d\n", nro1);
    printf("No2: %d\n", nro2);

    // Proceso && Salida
    if (nro1 == nro2)
    {
        printf("Son iguales\n");
    }
    else
    {
        printf("No son iguales\n");
    }

    if (nro1 != nro2)
    {
        printf("No son iguales\n");
    }
    else
    {
        printf("Son iguales\n");
    }

    return 0;
}
