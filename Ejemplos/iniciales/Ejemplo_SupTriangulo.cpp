/*
* Hola Mundo en Lenguaje C
*/

#include <stdio.h>

#include <stdio.h>

int main() {
    float ancho, largo, superficie;

    printf("Ingrese el ancho del rectangulo: ");
    scanf("%f", &ancho);

    printf("Ingrese el largo del rectangulo: ");
    scanf("%f", &largo);

    superficie = ancho * largo;

    printf("La superficie del rectangulo es: %.2f\n", superficie);

    return 0;
}
