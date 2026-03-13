#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c;
    float x1, x2;
    printf("Introducir el primer coeficiente de 2do grado>>");
    scanf("%f", &a);
    printf("Introducir el segundo coeficiente de 2do grado>>");
    scanf("%f", &b);
    printf("Introducir el tercer coeficiente de 2do grado>>");
    scanf("%f", &c);
    x1 = (-b + sqrt(b * b - 4 * a * c)) / 2 * a;
    x2 = (b + sqrt(b * b - 4 * a * c)) / 2 * a;
    printf("%f %f", x1, x2);
}
