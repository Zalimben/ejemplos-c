//
// Created by szalimben on 3/5/25.
//
#include <stdio.h>

int main()
{
    int numero;
    char c;

    // Solicitar al usuario un número y validar que sea un número entero válido
    while (true)
    {
        printf("Ingrese un numero entero: ");
        // Verificamos si la entrada es un número entero válido
        if (scanf("%d", &numero) == 1)
        {
            break; // Si scanf() devuelve 1, la entrada es válida y salimos del bucle
        }
        else
        {
            printf("Entrada invalida. Por favor ingrese un numero valido.\n");

            // Limpiar el buffer de entrada
            while ((c = getchar()) != '\n' && c != EOF);
        }
    }

    // Mostrar el número válido ingresado
    printf("Numero valido ingresado: %d\n", numero);

    return 0;
}
