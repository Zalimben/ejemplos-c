//
// Created by szalimben on 10/3/26.
//
/*
Escribir un programa que pida al usuario un año y retorne a qué genración corresponde.
Considerando la siguiente categorización:
Generación Perdida ← Hasta 1900
Generación Grandiosa ← 1901 - 1927
Generación Silenciosa ← 1928 - 1945
Baby Boomer ← 1946 - 1964
Generación X ← 1965 - 1980
Milenial ← 1981 - 1996
Generación Z ← 1997 - 2012
Generación Alfa ← 2013 en adelante

*/

#include <cstdlib>
#include <stdio.h>

int main()
{
    int anho;

    printf("Ingresa un valor: ");
    scanf("%d", &anho);

    if (anho <= 1900)
    {
        printf("Gen. Perdida");
    }
    else if (anho > 1900 && anho <= 1927)
    {
        printf("Gen. Grandiosa");
    }
    else if (anho > 1927 && anho <= 1945)
    {
        printf("Gen. Silenciosa");
    }
    else if (anho > 1945 && anho <= 1964)
    {
        printf("Gen. Baby Boomer");
    }
    else if (anho > 1964 && anho <= 1980)
    {
        printf("Gen. X");
    }
    else if (anho > 1980 && anho <= 1996)
    {
        printf("Gen. Milenial");
    }
    else if (anho > 1996 && anho <= 2012)
    {
        printf("Gen. Z");
    }
    else
    {
        printf("Gen. Alfa");
    }

    return 0;
}
