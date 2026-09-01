/*
 * Ejercicio 3.1: Intercambio de dos números
 * Este programa lee dos números enteros desde la entrada estándar,
 * los intercambia utilizando una variable auxiliar,
 * y luego imprime los valores intercambiados.
 */

#include <stdio.h>

int main()
{
    int a, b;  // Variables para almacenar los dos números enteros
    scanf("%d%d", &a, &b);  // Leer dos enteros desde la entrada

    int aux;  // Variable auxiliar para el intercambio
    aux = b;  // Guardar el valor de b en aux
    b = a;    // Asignar el valor de a a b
    a = aux;  // Asignar el valor guardado en aux a a

    printf("%d %d", a, b);  // Imprimir los valores intercambiados
    return 0;
}
