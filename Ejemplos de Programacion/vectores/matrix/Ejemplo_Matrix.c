#include <stdio.h>

int main() {
    // Declaración de una matriz de tamaño 3x3
    int filas = 3;
    int columnas = 3;
    int matriz[filas][columnas];

    // Llenar la matriz con algunos valores
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            matriz[i][j] = i + j;
        }
    }

    // Imprimir la matriz
    printf("Matriz:\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}
