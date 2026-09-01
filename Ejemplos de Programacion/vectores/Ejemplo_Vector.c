#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_SIZE 100

int generarAleatorio(int min, int max) {
    return rand() % (max - min + 1) + min;
}

void imprimirVector (int arg[], int length) {
    for (int n=0; n<length; ++n) {
        printf("%d ", arg[n]);
    }
    printf("\n");
}

int main() {
    int vector[MAX_SIZE];
    int n;

    // Solicitar al usuario el tamaño del vector
    printf("Ingrese el tamaño del vector (menor o igual a %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Verificar que el tamaño ingresado sea válido
    if (n <= 0 || n > MAX_SIZE) {
        printf("Tamaño de vector inválido. Debe ser mayor a 0 y menor o igual a %d.\n", MAX_SIZE);
        return 1; // Terminar el programa con error
    }

    // Inicializar el generador de números aleatorios
    srand(time(NULL));

    // Generar elementos aleatorios del vector entre 0 y 100
    printf("Generando elementos aleatorios del vector:\n");
    for (int i = 0; i < n; i++) {
        vector[i] = generarAleatorio(0, 100); // Números aleatorios entre 0 y 100
        printf("Elemento %d: %d\n", i + 1, vector[i]);
    }

    // Imprimir el vector generado
    imprimirVector (vector, n);


    return 0; // Terminar el programa con éxito
}
