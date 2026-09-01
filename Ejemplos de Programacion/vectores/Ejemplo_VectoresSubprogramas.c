//
// Created by ZalimbenD on 13/4/2024.
//

#include <stdio.h>
#include <stdlib.h>

#define MAX_LONGITUD_CADENA 50

void imprimirVector(char arg[][MAX_LONGITUD_CADENA], int length)
{
    printf("***");
    for (int n = 0; n < length; n++)
    {
        printf("%s", arg[n]);
    }
    printf("\n");
}

int main()
{
    int tam, i;
    printf("Ingrese tamaño de vector: ");
    scanf("%d", &tam);
    char vectorPrincipal[tam][MAX_LONGITUD_CADENA];
    for (i = 0; i < tam; i++)
    {
        scanf("%s", vectorPrincipal[i]);
    }

    char vectorSecundario[20][MAX_LONGITUD_CADENA] = {"Esto es un vector"};

    imprimirVector(vectorPrincipal, tam);
    imprimirVector(vectorSecundario, 17);
}
