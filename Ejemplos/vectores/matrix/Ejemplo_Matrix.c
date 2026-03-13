#include <stdio.h>

int main() {
    // Declaración de una matriz de tamaño 3x3
    int matriz[3][3];

    // Llenar la matriz con algunos valores
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matriz[i][j] = i + j;
        }
    }

    // Imprimir la matriz
    printf("Matriz:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}
