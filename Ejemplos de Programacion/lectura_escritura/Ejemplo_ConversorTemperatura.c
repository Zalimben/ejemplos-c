/*
 * Conversor de Temperatura
 * Este programa convierte una temperatura de grados Fahrenheit a grados Celsius.
 * Utiliza la fórmula: C = 5/9 * (F - 32)
 */

#include <stdio.h>

int main()
{
    int fahrenheit;  // Temperatura en grados Fahrenheit
    double celsius;  // Temperaturas en grados Celsius (c es correcto, c1 tiene error de división entera)

    fahrenheit = 4;  // Valor de ejemplo: 4 grados Fahrenheit

    // Fórmula correcta: multiplicación antes de división para evitar división entera
    celsius = 5 * (fahrenheit - 32) / 9;

    // Imprimir resultados
    printf("%lf \n", celsius);
}
