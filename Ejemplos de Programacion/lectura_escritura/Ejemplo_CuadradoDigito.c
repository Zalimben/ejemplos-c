/*
 * Ejercicio 2: Cálculo del cuadrado de un dígito
 * Este programa lee un carácter (esperando un dígito del 0 al 9),
 * lo convierte a su valor numérico restando 48 (código ASCII de '0'),
 * calcula el cuadrado de ese valor y lo imprime.
 */

#include <stdio.h>

int main()
{
    char a;  // Carácter leído desde la entrada estándar
    int c;   // Resultado del cuadrado del dígito convertido

    a = getchar();  // Leer un carácter del usuario

    // Convertir el carácter a dígito numérico y calcular su cuadrado
    c = (a - 48) * (a - 48);

    printf("%d", c);  // Imprimir el resultado

    return 0;
}
