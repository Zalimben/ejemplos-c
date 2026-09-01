//
// Created by ZalimbenD on 13/4/2024.
//
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int* vector;
    int tamano;

    // Solicitar al usuario el tamaño del vector
    printf("Ingrese el tamaño del vector: ");
    scanf("%d", &tamano);

    // Dimensionar dinámicamente el vector
    vector = (int*)malloc(tamano * sizeof(int));

    if (vector == NULL)
    {
        printf("No se pudo asignar memoria para el vector.\n");
        return 1; // Terminar el programa con error
    }

    // Acceder y modificar los elementos del vector
    vector[0] = 10;
    vector[1] = 20;
    // Imprimir el vector ingresado
    printf("El vector ingresado es:\n");
    for (int i = 0; i < tamano; i++)
    {
        printf("%d ", vector[i]);
    }
    printf("\n");

    // Liberar la memoria asignada al vector
    free(vector);

    return 0; // Terminar el programa con éxito
}
