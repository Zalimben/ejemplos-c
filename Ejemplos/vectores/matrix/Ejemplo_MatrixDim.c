#include <stdio.h>
#include <stdlib.h>

int main() {
    int FILAS, COLUMNAS;

    // Solicitar al usuario que ingrese el número de filas y columnas
    printf("Ingrese el numero de filas: ");
    scanf("%d", &FILAS);

    printf("Ingrese el numero de columnas: ");
    scanf("%d", &COLUMNAS);

    // Declarar una matriz de tamaño FILAS x COLUMNAS
    void ***matriz = (void ***)malloc(FILAS * sizeof(void **));
    for (int i = 0; i < FILAS; i++) {
        matriz[i] = (void **)malloc(COLUMNAS * sizeof(void *));
    }

    // Llenar la matriz con algunos valores (en este caso, solo contadores)
    int contador = 1;
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            matriz[i][j] = malloc(sizeof(int)); // Asignación de memoria para cada elemento
            *((int *)matriz[i][j]) = contador;
            contador++;
        }
    }

    // Imprimir la matriz
    printf("Matriz %dx%d:\n", FILAS, COLUMNAS);
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%d ", *((int *)matriz[i][j])); // Acceso al valor a través del tipo de dato adecuado
        }
        printf("\n");
    }

    // Liberar la memoria asignada para cada elemento de la matriz
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            free(matriz[i][j]);
        }
        free(matriz[i]);
    }
    free(matriz);

    return 0;
}
