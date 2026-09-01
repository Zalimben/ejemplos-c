//
// Created by szalimben on 5/5/26.
//
// Escribir un programa que permita la carga de una matriz 3x3. El programa debera trasponer
// la matriz y luego imprimir la matriz traspuesta.
//

#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

int main() {
    int matriz[FILAS][COLUMNAS];
    int traspuesta[FILAS][COLUMNAS];
    int i, j;

    // Cargar la matriz 3x3
    printf("Ingrese los elementos de la matriz 3x3:\n");
    for (i = 0; i < FILAS; i++) {
        for (j = 0; j < COLUMNAS; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\n");

    // Imprimir la matriz original
    printf("Matriz Original:\n");
    for (i = 0; i < FILAS; i++) {
        for (j = 0; j < COLUMNAS; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    // Trasponer la matriz
    // La traspuesta intercambia filas por columnas
    // traspuesta[j][i] = matriz[i][j]
    for (i = 0; i < FILAS; i++) {
        for (j = 0; j < COLUMNAS; j++) {
            traspuesta[j][i] = matriz[i][j];
        }
    }

    // Imprimir la matriz traspuesta
    printf("Matriz Traspuesta:\n");
    for (i = 0; i < FILAS; i++) {
        for (j = 0; j < COLUMNAS; j++) {
            printf("%4d ", traspuesta[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}
