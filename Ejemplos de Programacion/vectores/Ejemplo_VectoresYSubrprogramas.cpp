//
// Created by szalimben on 28/4/26.
//
//  Escribir un programa que genere un vector de 20 numeros enteros aleatorios entre 0 y 100.
// Obtener la suma de todos ellos y la media.

#include <cstdio>
#include <cstdlib>

#define TAM 20

int generarAleatorio(int min, int max) {
    return rand() % (max - min + 1) + min;
}

void imprimirVector (int arg[], int length) {
    for (int n=0; n<length; ++n) {
        printf("%d ", arg[n]);
    }
    printf("\n");
}

int main ()
{
    int vector [TAM];

    printf("Generando elementos aleatorios del vector:\n");
    for (int i = 0; i < TAM; i++) {
        vector[i] = generarAleatorio(0, 100); // Números aleatorios entre 0 y 100
        printf("Elemento %d: %d\n", i + 1, vector[i]);
    }

    imprimirVector (vector, TAM);

    return 0;

}
