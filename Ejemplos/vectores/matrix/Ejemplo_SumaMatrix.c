#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void imprimirMatriz(int matriz[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

void cargarMatriz(int matriz[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            matriz[i][j] = rand() % 10; // Números aleatorios entre 0 y 9
        }
    }
}

int main() {
    int matrizA[3][3], matrizB[3][3], matrizC[3][3];

    // Inicializar generador de números aleatorios
    srand(time(NULL));

    // Cargar Matriz A con números aleatorios
    printf("Generando Matriz A (3x3) con números aleatorios:\n");
    cargarMatriz(matrizA);

    // Cargar Matriz B con números aleatorios
    printf("Generando Matriz B (3x3) con números aleatorios:\n");
    cargarMatriz(matrizB);

    // Imprimir Matriz A
    printf("Matriz A:\n");
    imprimirMatriz(matrizA);

    // Imprimir Matriz B
    printf("Matriz B:\n");
    imprimirMatriz(matrizB);

    // Suma de matrices
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            matrizC[i][j] = matrizA[i][j] + matrizB[i][j];
        }
    }

    // Imprimir Matriz C
    printf("Matriz C (A + B):\n");
    imprimirMatriz(matrizC);

    return 0;
}
