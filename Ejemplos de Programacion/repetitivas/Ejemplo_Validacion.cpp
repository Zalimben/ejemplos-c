//
// Created by szalimben on 3/5/25.
//
#include <stdio.h>

int main() {
    int numero;

    // Solicitar al usuario un número y validar que esté en el rango 1-10
    do {
        printf("Ingrese un numero entre 1 y 10: ");
        scanf("%d", &numero);

        if (numero < 1 || numero > 10) {
            printf("Numero fuera de rango. Intente nuevamente.\n");
        }
    } while (numero < 1 || numero > 10); // Repetir hasta que sea válido

    // Confirmar número válido
    printf("Numero valido: %d\n", numero);

    return 0;
}
