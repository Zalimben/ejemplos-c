#include <stdio.h>

#define MAX_SIZE 100

void imprimirVector (int arg[], int length) {
    for (int n=0; n<length; ++n) {
        printf("%d", arg[n]);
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

    // Solicitar al usuario los elementos del vector
    printf("Ingrese los elementos del vector:\n");
    for (int i = 0; i < n; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &vector[i]);
    }

    // Imprimir el vector ingresado
    imprimirVector (vector, n);


    return 0; // Terminar el programa con éxito
}
